#include <windows.h>
#include <dwmapi.h>
#include <psapi.h>
#include <tlhelp32.h>
#include <algorithm>
#include <cfloat>
#include <cmath>
#include <cstdarg>
#include <cstdio>
#include <cstdlib>
#include <string>
#include <imgui.h>

#include "config.h"
#include "esp.h"
#include "overlay.h"
#include "shm.h"
#include "stealth.h"

#ifndef DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2
#define DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2 ((DPI_AWARENESS_CONTEXT)-4)
#endif

namespace {

// --- input ----------------------------------------------------------------

bool pressedOnce(int vk) {
    static bool wasDown[256]{};
    if (vk < 0 || vk > 255) return false;
    const bool down = (GetAsyncKeyState(vk) & 0x8000) != 0;
    const bool fired = down && !wasDown[vk];
    wasDown[vk] = down;
    return fired;
}

// --- process discovery ----------------------------------------------------

DWORD findProcess(const wchar_t* exeName) {
    HANDLE snap = CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0);
    if (snap == INVALID_HANDLE_VALUE) return 0;
    PROCESSENTRY32W pe{};
    pe.dwSize = sizeof(PROCESSENTRY32W);
    DWORD pid = 0;
    if (Process32FirstW(snap, &pe)) {
        do {
            if (_wcsicmp(pe.szExeFile, exeName) == 0) { pid = pe.th32ProcessID; break; }
        } while (Process32NextW(snap, &pe));
    }
    CloseHandle(snap);
    return pid;
}

bool processAlive(const wchar_t* exeName) {
    return findProcess(exeName) != 0;
}

struct WindowQuery {
    DWORD pid;
    HWND  result;
};

BOOL CALLBACK enumGameWindow(HWND hwnd, LPARAM lp) {
    auto* q = reinterpret_cast<WindowQuery*>(lp);
    DWORD pid = 0;
    GetWindowThreadProcessId(hwnd, &pid);
    if (pid != q->pid) return TRUE;
    if (!IsWindowVisible(hwnd)) return TRUE;
    if (GetWindow(hwnd, GW_OWNER) != nullptr) return TRUE;
    if (GetWindowLongPtrW(hwnd, GWL_EXSTYLE) & WS_EX_TOOLWINDOW) return TRUE;

    RECT r{};
    if (!GetClientRect(hwnd, &r)) return TRUE;
    if (r.right - r.left < 320 || r.bottom - r.top < 240) return TRUE;

    q->result = hwnd;
    return FALSE;
}

HWND gameWindowOf(DWORD pid) {
    if (!pid) return nullptr;
    WindowQuery q{ pid, nullptr };
    EnumWindows(&enumGameWindow, reinterpret_cast<LPARAM>(&q));
    return q.result;
}

// --- DPI ------------------------------------------------------------------

// Per-monitor v2: the overlay is repositioned in physical pixels onto the
// game's client rect, and the panel scale follows the game window's monitor
// rather than the primary display's.
void enablePerMonitorDpi() {
    if (HMODULE user32 = GetModuleHandleW(L"user32.dll")) {
        using SetCtx = BOOL (WINAPI*)(DPI_AWARENESS_CONTEXT);
        auto setCtx = reinterpret_cast<SetCtx>(
            reinterpret_cast<void*>(GetProcAddress(user32, "SetProcessDpiAwarenessContext")));
        if (setCtx && setCtx(DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2)) return;
    }
    if (HMODULE shcore = LoadLibraryW(L"shcore.dll")) {
        using SetAware = HRESULT (WINAPI*)(int);
        auto setAware = reinterpret_cast<SetAware>(
            reinterpret_cast<void*>(GetProcAddress(shcore, "SetProcessDpiAwareness")));
        const bool ok = setAware && SUCCEEDED(setAware(2));
        FreeLibrary(shcore);
        if (ok) return;
    }
    SetProcessDPIAware();
}

float dpiScaleOf(HWND hwnd) {
    using GetDpi = UINT (WINAPI*)(HWND);
    static auto getDpi = reinterpret_cast<GetDpi>(
        reinterpret_cast<void*>(GetProcAddress(GetModuleHandleW(L"user32.dll"), "GetDpiForWindow")));
    UINT dpi = 96;
    if (getDpi && hwnd && IsWindow(hwnd)) {
        dpi = getDpi(hwnd);
    } else if (HDC dc = GetDC(nullptr)) {
        dpi = static_cast<UINT>(GetDeviceCaps(dc, LOGPIXELSX));
        ReleaseDC(nullptr, dc);
    }
    if (dpi < 72 || dpi > 480) dpi = 96;
    return static_cast<float>(dpi) / 96.0f;
}

// --- native probe ---------------------------------------------------------

struct NativeStatus {
    DWORD pid        = 0;
    HWND  hwnd       = nullptr;
    bool  rpm        = false;
    DWORD err        = 0;
    bool  eac        = false;
    bool  minimized  = false;
};

NativeStatus g_probe{};
ULONGLONG    g_probeAt = 0;

// 2 Hz cached: the waiting panel and the menu both read this, and the probe
// opens a process handle. Re-probing per frame would be pure waste.
NativeStatus probeNative() {
    NativeStatus st{};
    st.pid = findProcess(L"stalzoner.exe");
    st.eac = processAlive(L"EasyAntiCheat.exe") || processAlive(L"start_protected_game.exe");
    if (!st.pid) return st;

    st.hwnd = gameWindowOf(st.pid);
    if (st.hwnd) st.minimized = IsIconic(st.hwnd) != FALSE;

    // PROCESS_VM_READ alone is enough for the MZ probe and is what an external
    // reader needs; QUERY_INFORMATION covers the module base lookup.
    HANDLE proc = OpenProcess(PROCESS_VM_READ | PROCESS_QUERY_INFORMATION, FALSE, st.pid);
    if (!proc) {
        st.err = GetLastError();
        return st;
    }
    HMODULE mod = nullptr;
    DWORD needed = 0;
    if (K32EnumProcessModules(proc, &mod, sizeof(mod), &needed)) {
        unsigned char mz[2]{};
        SIZE_T got = 0;
        if (ReadProcessMemory(proc, mod, mz, sizeof(mz), &got) && got == 2 &&
            mz[0] == 'M' && mz[1] == 'Z') {
            st.rpm = true;
        } else {
            st.err = GetLastError();
        }
    } else {
        st.err = GetLastError();
    }
    CloseHandle(proc);
    return st;
}

NativeStatus probeCached() {
    const ULONGLONG now = GetTickCount64();
    if (g_probeAt == 0 || now - g_probeAt >= 500) {
        g_probe = probeNative();
        g_probeAt = now;
    }
    return g_probe;
}

// --- toast ----------------------------------------------------------------

struct Toast {
    char      text[64]{};
    ULONGLONG until = 0;
};

void toast(Toast& t, const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    std::vsnprintf(t.text, sizeof(t.text), fmt, ap);
    va_end(ap);
    t.until = GetTickCount64() + 1400;
}

void drawToast(ImDrawList* dl, const Toast& t, float uiScale) {
    const ULONGLONG now = GetTickCount64();
    if (t.text[0] == '\0' || now >= t.until) return;

    ImFont* font = ImGui::GetFont();
    const float fs = font->FontSize;
    const float fade = std::min(1.0f, static_cast<float>(t.until - now) / 400.0f);
    const ImVec2 sz = font->CalcTextSizeA(fs, FLT_MAX, 0.0f, t.text);
    const ImVec2 io = ImGui::GetIO().DisplaySize;
    const float pad = fs * 0.55f;
    const float x = io.x * 0.5f - (sz.x + pad * 2.0f) * 0.5f;
    const float y = 28.0f * uiScale;

    dl->AddRectFilled(ImVec2(x, y), ImVec2(x + sz.x + pad * 2.0f, y + sz.y + pad * 1.4f),
                      IM_COL32(10, 14, 16, static_cast<int>(220 * fade)), 5.0f * uiScale);
    dl->AddRect(ImVec2(x, y), ImVec2(x + sz.x + pad * 2.0f, y + sz.y + pad * 1.4f),
                IM_COL32(0, 220, 150, static_cast<int>(150 * fade)), 5.0f * uiScale);
    dl->AddText(font, fs, ImVec2(x + pad, y + pad * 0.7f),
                IM_COL32(220, 240, 232, static_cast<int>(255 * fade)), t.text);
}

// --- waiting panel --------------------------------------------------------

// Shared by the menu status block and the waiting panel: the line that says
// whether a real feed is arriving. No synthetic data path exists.
const char* frameStateText(bool connected, bool live) {
    if (!connected) return "no reader";
    return live ? "live" : "waiting for entity feed";
}

const char* readStateText(const NativeStatus& native) {
    if (!native.pid) return "idle";
    if (native.rpm) return "external RPM attached";
    return native.err == 5 ? "blocked by anti-cheat" : "unavailable";
}

void drawWaiting(ImDrawList* dl, const NativeStatus& native, const CaptureGuard& guard,
                 bool connected, float dpiScale, int w, int h) {
    ImFont* font = ImGui::GetFont();
    const float fs   = font->FontSize;
    const float pad  = fs * 0.85f;
    const float gap  = fs * 0.34f;
    const float line = fs + gap;
    const float x0   = fs * 1.1f;
    const float y0   = fs * 0.9f;

    char gameLine[96], readLine[96], frameLine[96], dispLine[64];
    if (native.pid) {
        std::snprintf(gameLine, sizeof(gameLine), "stalzoner.exe  pid %lu",
                      static_cast<unsigned long>(native.pid));
        std::snprintf(readLine, sizeof(readLine), "%s", readStateText(native));
    } else {
        std::snprintf(gameLine, sizeof(gameLine), "not running");
        std::snprintf(readLine, sizeof(readLine), "idle");
    }
    std::snprintf(frameLine, sizeof(frameLine), "%s", frameStateText(connected, false));
    std::snprintf(dispLine, sizeof(dispLine), "%dx%d @ %.0f%%", w, h, dpiScale * 100.0f);

    const char* title = guard.affinity() == AffinityState::ExcludedFromCapture
                            ? "ofx esp  -  capture-excluded"
                            : "ofx esp  -  overlay active";
    const char* hint = "F1 master   INSERT menu   END quit";

    struct Row { const char* label; const char* value; ImU32 col; };
    const Row rows[] = {
        { "game",  gameLine,  native.pid ? IM_COL32(225, 235, 240, 255) : IM_COL32(255, 190, 110, 255) },
        { "read",  readLine,  native.rpm ? IM_COL32(120, 230, 160, 255) : IM_COL32(255, 190, 110, 255) },
        { "frame", frameLine, IM_COL32(255, 190, 110, 255) },
        { "display", dispLine, IM_COL32(170, 180, 190, 230) },
    };

    const float labelW = font->CalcTextSizeA(fs, FLT_MAX, 0.0f, "display  ").x;
    float valueW = 0.0f;
    for (const Row& r : rows) {
        valueW = std::max(valueW, font->CalcTextSizeA(fs, FLT_MAX, 0.0f, r.value).x);
    }
    const float headW = font->CalcTextSizeA(fs, FLT_MAX, 0.0f, "ofx esp  -  capture-excluded").x;
    const float hintW = font->CalcTextSizeA(fs, FLT_MAX, 0.0f, hint).x;

    const float boxW = std::max({ labelW + valueW, headW, hintW }) + pad * 2.0f;
    const float boxH = fs * 1.35f + 4.0f * line + gap + pad * 2.0f;

    dl->AddRectFilled(ImVec2(x0, y0), ImVec2(x0 + boxW, y0 + boxH),
                      IM_COL32(11, 13, 16, 232), 7.0f);
    dl->AddRect(ImVec2(x0, y0), ImVec2(x0 + boxW, y0 + boxH),
                IM_COL32(0, 200, 140, 90), 7.0f);
    dl->AddRectFilled(ImVec2(x0, y0 + 6.0f), ImVec2(x0 + 3.0f, y0 + boxH - 6.0f),
                      IM_COL32(0, 220, 150, 230), 1.5f);

    float y = y0 + pad * 0.8f;
    dl->AddText(font, fs, ImVec2(x0 + pad, y), IM_COL32(0, 235, 165, 255), title);
    y += fs * 1.35f;

    for (const Row& r : rows) {
        dl->AddText(font, fs, ImVec2(x0 + pad, y), IM_COL32(130, 145, 155, 255), r.label);
        dl->AddText(font, fs, ImVec2(x0 + pad + labelW, y), r.col, r.value);
        y += line;
    }

    y += gap;
    dl->AddText(font, fs, ImVec2(x0 + pad, y), IM_COL32(160, 172, 182, 220), hint);
}

// --- menu -----------------------------------------------------------------

bool g_resetPanel = false;

// Fills `bounds` with the panel's client-space rect so the window's input
// region can be clamped to it (only the panel is interactive; everything else
// stays click-through). Returns false when the panel is collapsed.
bool drawMenu(Config& cfg, const CaptureGuard& guard, const shm::Frame& frame,
              bool haveData, bool live, bool readerConnected, const NativeStatus& native,
              float dpiScale, RECT& bounds) {
    const float s = cfg.uiScale;

    // F9 reset: the running ImGui window owns its position, so writing
    // cfg.menuX/menuY alone is overwritten by this frame's GetWindowPos().
    // Force the position through ImGui once.
    if (g_resetPanel) {
        ImGui::SetNextWindowPos(ImVec2(20.0f, 20.0f), ImGuiCond_Always);
        ImGui::SetNextWindowSize(ImVec2(360.0f, 0.0f), ImGuiCond_Always);
        g_resetPanel = false;
    } else {
        ImGui::SetNextWindowPos(ImVec2(cfg.menuX, cfg.menuY), ImGuiCond_FirstUseEver);
        ImGui::SetNextWindowSize(ImVec2(360.0f * s, 0.0f), ImGuiCond_FirstUseEver);
    }
    ImGui::SetNextWindowSizeConstraints(ImVec2(320.0f * s, 0.0f), ImVec2(FLT_MAX, FLT_MAX));

    if (!ImGui::Begin("ofx esp", nullptr,
                      ImGuiWindowFlags_AlwaysAutoResize |
                      ImGuiWindowFlags_NoCollapse |
                      ImGuiWindowFlags_NoNav)) {
        ImGui::End();
        return false;
    }

    const ImVec2 pos = ImGui::GetWindowPos();
    cfg.menuX = pos.x;
    cfg.menuY = pos.y;

    const float col = 150.0f * s;
    const float itemW = 190.0f * s;

    ImGui::Checkbox("Master", &cfg.enabled);
    ImGui::SameLine(col * 1.45f);
    ImGui::TextDisabled("%s", live ? "live" : "no feed");

    ImGui::SeparatorText("visuals");
    ImGui::Checkbox("Box", &cfg.box);
    ImGui::SameLine(col);
    ImGui::Checkbox("Corner", &cfg.cornerBox);
    ImGui::Checkbox("Health", &cfg.health);
    ImGui::SameLine(col);
    ImGui::Checkbox("Name", &cfg.name);
    ImGui::Checkbox("Distance", &cfg.distance);
    ImGui::SameLine(col);
    ImGui::Checkbox("Head dot", &cfg.headDot);
    ImGui::Checkbox("Snapline", &cfg.snapline);

    ImGui::SeparatorText("team");
    ImGui::Checkbox("Team check", &cfg.teamCheck);
    ImGui::SameLine(col);
    ImGui::Checkbox("Team colours", &cfg.teamColours);

    ImGui::SeparatorText("scale");
    ImGui::SetNextItemWidth(itemW);
    ImGui::SliderFloat("Max dist", &cfg.maxDistance, 10.0f, 1000.0f, "%.0f m");
    ImGui::SetNextItemWidth(itemW);
    ImGui::SliderFloat("Text", &cfg.textScale, 0.5f, 2.5f, "%.2fx");
    ImGui::SetNextItemWidth(itemW);
    ImGui::SliderFloat("UI", &cfg.uiScale, 0.75f, 2.0f, "%.2fx");

    ImGui::SeparatorText("anti-capture");
    ImGui::Checkbox("Exclude from capture", &cfg.antiCapture);
    ImGui::Checkbox("Hide on capture tool", &cfg.hideOnCapture);
    ImGui::Checkbox("Hide on blur", &cfg.hideOnBlur);

    ImGui::PushStyleColor(ImGuiCol_Text, ImVec4(0.55f, 0.61f, 0.65f, 1.0f));
    const std::wstring fg = guard.foregroundProcess().empty()
                                ? std::wstring(L"-") : guard.foregroundProcess();
    ImGui::Text("affinity    %ls", guard.affinityLabel());
    ImGui::TextWrapped("foreground  %ls", fg.c_str());
    ImGui::Text("compositor  %s", guard.dwmComposition() ? "dwm" : "off - no exclusion");
    ImGui::PopStyleColor();

    ImGui::SeparatorText("state");
    if (native.pid) {
        ImGui::Text("game        stalzoner.exe %lu%s", static_cast<unsigned long>(native.pid),
                    native.minimized ? " (minimized)" : "");
        ImGui::TextWrapped("read        %s", readStateText(native));
    } else {
        ImGui::TextUnformatted("game        not running");
        ImGui::TextUnformatted("read        idle");
    }
    ImGui::Text("frame       %s", frameStateText(readerConnected, live));
    ImGui::Text("targets     %u", haveData ? frame.count : 0u);
    ImGui::Text("display     %.0fx%.0f @ %.0f%%  (ui %.2fx)",
                ImGui::GetIO().DisplaySize.x, ImGui::GetIO().DisplaySize.y,
                dpiScale * 100.0f, s);
    ImGui::Text("fps         %.0f", ImGui::GetIO().Framerate);

    ImGui::SeparatorText("hotkeys");
    ImGui::PushStyleColor(ImGuiCol_Text, ImVec4(0.55f, 0.61f, 0.65f, 1.0f));
    ImGui::TextUnformatted("INSERT menu    END quit");
    ImGui::TextUnformatted("F1 master   F2 box   F3 name");
    ImGui::TextUnformatted("F4 spline   F5 team  F6 capture");
    ImGui::TextUnformatted("F7 ui scale F8 blur  F9 reset panel");
    ImGui::PopStyleColor();

    const ImVec2 wp = ImGui::GetWindowPos();
    const ImVec2 ws = ImGui::GetWindowSize();
    bounds.left   = static_cast<LONG>(wp.x) - 2;
    bounds.top    = static_cast<LONG>(wp.y) - 2;
    bounds.right  = static_cast<LONG>(wp.x + ws.x) + 2;
    bounds.bottom = static_cast<LONG>(wp.y + ws.y) + 2;

    ImGui::End();
    return true;
}

// --- self-test ------------------------------------------------------------
// Proves the capture exclusion with a real screen read, not a flag value:
// draw a solid magenta rectangle in the window, then BitBlt the desktop over
// it through CAPTUREBLT (the layered-window path a screenshot tool uses).
// If DWM honours WDA_EXCLUDEFROMCAPTURE, the captured pixel is not magenta.
COLORREF sampleScreenPixel(int x, int y, DWORD rop = SRCCOPY | CAPTUREBLT) {
    const HDC screen = GetDC(nullptr);
    if (!screen) return CLR_INVALID;
    const HDC mem = CreateCompatibleDC(screen);
    const HBITMAP bmp = CreateCompatibleBitmap(screen, 1, 1);
    const HGDIOBJ old = SelectObject(mem, bmp);
    BitBlt(mem, 0, 0, 1, 1, screen, x, y, rop);
    const COLORREF c = GetPixel(mem, 0, 0);
    SelectObject(mem, old);
    DeleteObject(bmp);
    DeleteDC(mem);
    ReleaseDC(nullptr, screen);
    return c;
}

bool isMagenta(COLORREF c) {
    return GetRValue(c) > 200 && GetGValue(c) < 80 && GetBValue(c) > 200;
}

int channelDiff(COLORREF a, COLORREF b) {
    const int dr = std::abs(static_cast<int>(GetRValue(a)) - static_cast<int>(GetRValue(b)));
    const int dg = std::abs(static_cast<int>(GetGValue(a)) - static_cast<int>(GetGValue(b)));
    const int db = std::abs(static_cast<int>(GetBValue(a)) - static_cast<int>(GetBValue(b)));
    return std::max(dr, std::max(dg, db));
}

void printPixel(const char* label, COLORREF c) {
    std::printf("selftest %-18s r=%3u g=%3u b=%3u\n", label,
                GetRValue(c), GetGValue(c), GetBValue(c));
}

int runSelfTest() {
    const int sw = GetSystemMetrics(SM_CXSCREEN);
    const int sh = GetSystemMetrics(SM_CYSCREEN);
    const int w = 400, h = 300;
    const int ox = (sw - w) / 2, oy = (sh - h) / 2;
    const int cx = ox + w / 2, cy = oy + h / 2;

    Overlay overlay;
    if (!overlay.init(L"ofx esp")) { std::printf("SELFTEST init-failed\n"); return 2; }
    SetWindowPos(overlay.hwnd(), HWND_TOPMOST, ox, oy, w, h, SWP_NOACTIVATE);
    overlay.resize(w, h);

    auto frames = [&](int count, bool magenta) {
        for (int i = 0; i < count; ++i) {
            if (!overlay.beginFrame()) break;
            if (magenta) {
                ImDrawList* bg = ImGui::GetBackgroundDrawList();
                bg->AddRectFilled(ImVec2(0.0f, 0.0f), ImVec2(static_cast<float>(w), static_cast<float>(h)),
                                  IM_COL32(255, 0, 255, 255));
            }
            overlay.endFrame();
        }
    };

    // 1. Desktop colour at the sample point, window hidden.
    ShowWindow(overlay.hwnd(), SW_HIDE);
    Sleep(150);
    const COLORREF desktop = sampleScreenPixel(cx, cy);

    // 2. Window shown, nothing drawn (alpha 0): the desktop must show through.
    ShowWindow(overlay.hwnd(), SW_SHOWNOACTIVATE);
    frames(25, false);
    Sleep(200);
    const COLORREF cleared = sampleScreenPixel(cx, cy);

    // 3. Magenta drawn, no guard: must be visible on screen.
    frames(25, true);
    Sleep(200);
    const COLORREF visible = sampleScreenPixel(cx, cy);
    const COLORREF visibleCopy = sampleScreenPixel(cx, cy, SRCCOPY);

    // 4. Guard attached: affinity + exclusion, magenta drawn again.
    CaptureGuard guard;
    guard.attach(overlay.hwnd());
    frames(25, true);
    Sleep(200);
    const COLORREF excluded = sampleScreenPixel(cx, cy);

    DWORD aff = 0;
    const BOOL qok = GetWindowDisplayAffinity(overlay.hwnd(), &aff);
    BOOL dwmOn = FALSE;
    DwmIsCompositionEnabled(&dwmOn);

    const LONG_PTR ex = GetWindowLongPtrW(overlay.hwnd(), GWL_EXSTYLE);
    const bool clickThrough = (ex & WS_EX_TRANSPARENT) != 0;
    const bool toolWindow   = (ex & WS_EX_TOOLWINDOW) != 0;
    const bool noActivate   = (ex & WS_EX_NOACTIVATE) != 0;
    const bool layered      = (ex & WS_EX_LAYERED) != 0;

    // 5. The runtime state: WS_EX_LAYERED added for click-through. The
    //    exclusion must survive the style flip (SetWindowDisplayAffinity would
    //    fail on the layered window, so nothing may re-apply it destructively).
    overlay.setClickThrough(true);
    Sleep(120);
    DWORD affLayered = 0;
    const BOOL qLayered = GetWindowDisplayAffinity(overlay.hwnd(), &affLayered);

    const bool transparent = channelDiff(cleared, desktop) <= 3;
    const bool onScreen    = isMagenta(visible);
    const bool excludedOk  = !isMagenta(excluded);
    const bool affinityOk  = aff == WDA_EXCLUDEFROMCAPTURE && qok != FALSE;
    const bool layeredOk   = affLayered == WDA_EXCLUDEFROMCAPTURE && qLayered != FALSE;

    std::printf("selftest env dwm=%d seterr=%lu state=%ls affinity=0x%08lX\n",
                dwmOn ? 1 : 0, static_cast<unsigned long>(guard.lastSetError()),
                guard.affinityLabel(), aff);
    std::printf("selftest window=%dx%d+%d+%d class=SysTrayHostWnd clickthrough=%d toolwindow=%d noactivate=%d layered=%d\n",
                w, h, ox, oy, clickThrough ? 1 : 0, toolWindow ? 1 : 0, noActivate ? 1 : 0, layered ? 1 : 0);
    std::printf("selftest layered-affinity=0x%08lX (%s)\n", affLayered, layeredOk ? "kept" : "LOST");
    printPixel("desktop", desktop);
    printPixel("cleared-window", cleared);
    printPixel("drawn-magenta", visible);
    printPixel("after-affinity", excluded);
    printPixel("magenta-srccopy", visibleCopy);
    printPixel("excluded-srccopy", sampleScreenPixel(cx, cy, SRCCOPY));
    const bool pass = transparent && onScreen && excludedOk && affinityOk && layeredOk;
    std::printf("selftest transparent=%d visible=%d excluded=%d affinity_ok=%d layered_ok=%d verdict=%s\n",
                transparent ? 1 : 0, onScreen ? 1 : 0, excludedOk ? 1 : 0,
                affinityOk ? 1 : 0, layeredOk ? 1 : 0, pass ? "PASS" : "FAIL");

    guard.detach();
    overlay.shutdown();
    return pass ? 0 : 1;
}

// --- hotkeys --------------------------------------------------------------

const float kUiScales[] = { 0.75f, 1.0f, 1.25f, 1.5f, 2.0f };

void cycleUiScale(Config& cfg) {
    constexpr int n = static_cast<int>(sizeof(kUiScales) / sizeof(kUiScales[0]));
    int next = 0;
    for (int i = 0; i < n; ++i) {
        if (kUiScales[i] > cfg.uiScale + 0.01f) { next = i; break; }
    }
    cfg.uiScale = kUiScales[next];
}

} // namespace

int main(int argc, char** argv) {
    if (argc > 1 && std::string(argv[1]) == "--selftest") {
        // The binary is /SUBSYSTEM:WINDOWS so the overlay never spawns a
        // console window over the game. When stdout is not already a redirected
        // file/pipe, reattach to the launching terminal so --selftest is readable.
        const HANDLE hOut = GetStdHandle(STD_OUTPUT_HANDLE);
        if (GetFileType(hOut) == FILE_TYPE_UNKNOWN &&
            AttachConsole(ATTACH_PARENT_PROCESS)) {
            FILE* out = nullptr;
            freopen_s(&out, "CONOUT$", "w", stdout);
            freopen_s(&out, "CONOUT$", "w", stderr);
        }
        return runSelfTest();
    }

    enablePerMonitorDpi();

    Config cfg;
    configLoad(cfg);

    Overlay overlay;
    if (!overlay.init(L"ofx esp")) {
        std::printf("overlay init failed\n");
        return 1;
    }

    CaptureGuard guard;
    guard.attach(overlay.hwnd());

    SharedReader reader;
    reader.open(); // optional: the agent may start after the overlay

    bool menuOpen = false;
    bool running  = true;
    bool haveData = false;
    bool live     = false;
    ULONGLONG lastFrameAt = 0;
    float dpiScale = 1.0f;
    Toast toastState{};
    shm::Frame frame{};

    while (running) {
        if (pressedOnce(VK_INSERT)) menuOpen = !menuOpen;
        if (pressedOnce(VK_END)) running = false;

        if (cfg.hotkeys) {
            if (pressedOnce(VK_F1)) { cfg.enabled = !cfg.enabled; toast(toastState, "master %s", cfg.enabled ? "on" : "off"); }
            if (pressedOnce(VK_F2)) { cfg.box = !cfg.box; toast(toastState, "box %s", cfg.box ? "on" : "off"); }
            if (pressedOnce(VK_F3)) { cfg.name = !cfg.name; toast(toastState, "name %s", cfg.name ? "on" : "off"); }
            if (pressedOnce(VK_F4)) { cfg.snapline = !cfg.snapline; toast(toastState, "snapline %s", cfg.snapline ? "on" : "off"); }
            if (pressedOnce(VK_F5)) { cfg.teamCheck = !cfg.teamCheck; toast(toastState, "team check %s", cfg.teamCheck ? "on" : "off"); }
            if (pressedOnce(VK_F6)) { cfg.antiCapture = !cfg.antiCapture; toast(toastState, "capture exclusion %s", cfg.antiCapture ? "on" : "off"); }
            if (pressedOnce(VK_F7)) { cycleUiScale(cfg); toast(toastState, "ui scale %.2fx", cfg.uiScale); }
            if (pressedOnce(VK_F8)) { cfg.hideOnBlur = !cfg.hideOnBlur; toast(toastState, "hide on blur %s", cfg.hideOnBlur ? "on" : "off"); }
            if (pressedOnce(VK_F9)) {
                cfg.menuX = 20.0f; cfg.menuY = 20.0f; cfg.uiScale = 1.0f;
                g_resetPanel = true;
                toast(toastState, "panel reset");
            }
        }

        const NativeStatus native = probeCached();

        // Follow the game's client rect; a minimised window has a 0x0 client
        // rect and must not drag the overlay to the corner.
        if (native.hwnd && !native.minimized) overlay.trackWindow(native.hwnd);

        // Panel scale = game monitor DPI * user multiplier. Rebuilding the
        // atlas is skipped while the value is unchanged.
        const HWND monitorRef = (native.hwnd && !native.minimized) ? native.hwnd : overlay.hwnd();
        const float dpi = dpiScaleOf(monitorRef);
        if (std::fabs(dpi - dpiScale) > 0.02f) dpiScale = dpi;
        overlay.setUiScale(dpiScale * cfg.uiScale);

        // Hide while the game is minimised: a topmost overlay floating over the
        // desktop after the game collapses is the "ghost window" bug.
        const bool forceHide = native.hwnd && native.minimized;
        const bool show = guard.tick(menuOpen, cfg.antiCapture, cfg.hideOnCapture,
                                     cfg.hideOnBlur, forceHide);
        if (!show) {
            MSG msg{};
            while (PeekMessageW(&msg, nullptr, 0, 0, PM_REMOVE)) {
                TranslateMessage(&msg);
                DispatchMessageW(&msg);
                if (msg.message == WM_QUIT) running = false;
            }
            Sleep(15);
            continue;
        }

        // Recovery path: the only time SetWindowDisplayAffinity refuses is
        // while WS_EX_LAYERED is set without a redirection surface, i.e. while
        // the panel is interactive. If the exclusion is ever reported lost,
        // drop the layer for one call, re-apply, then restore it.
        if (cfg.antiCapture && guard.affinity() == AffinityState::Failed) {
            overlay.setClickThrough(false);
            guard.reassert();
            overlay.setClickThrough(true);
        }

        if (!overlay.beginFrame()) break;

        // Poll the shared frame; keep the last good one, mark stale after 1.5 s.
        shm::Frame fresh{};
        if (reader.poll(fresh)) {
            frame = fresh;
            haveData = true;
            lastFrameAt = GetTickCount64();
        }
        const ULONGLONG now = GetTickCount64();
        live = haveData && (now - lastFrameAt) <= 1500;

        ImDrawList* bg = ImGui::GetBackgroundDrawList();
        if (live) {
            if (cfg.enabled) drawEsp(bg, frame, cfg);
        } else if (!menuOpen && cfg.enabled) {
            drawWaiting(bg, native, guard, reader.connected(), dpiScale,
                        overlay.width(), overlay.height());
        }
        drawToast(bg, toastState, cfg.uiScale);

        // Interactive only while the cursor is over the panel: every other
        // pixel stays click-through (WS_EX_LAYERED) so the game receives it.
        bool interactive = false;
        if (menuOpen) {
            RECT bounds{};
            if (drawMenu(cfg, guard, frame, haveData, live, reader.connected(),
                         native, dpiScale, bounds)) {
                overlay.setInputRegion(&bounds);
                POINT cur{};
                if (GetCursorPos(&cur) && ScreenToClient(overlay.hwnd(), &cur)) {
                    interactive = PtInRect(&bounds, cur) != FALSE;
                }
            } else {
                overlay.setInputRegion(nullptr);
            }
        } else {
            overlay.setInputRegion(nullptr);
        }
        overlay.setClickThrough(!interactive);

        overlay.endFrame();
    }

    configSave(cfg);
    guard.detach();
    reader.close();
    overlay.shutdown();
    return 0;
}
