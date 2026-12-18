#include "stealth.h"
#include <dwmapi.h>
#include <algorithm>
#include <cwchar>
#include <cwctype>
#include <vector>

#ifndef WDA_EXCLUDEFROMCAPTURE
#define WDA_EXCLUDEFROMCAPTURE 0x00000011
#endif

namespace {

const wchar_t* kGameProcess = L"stalzoner.exe";

// Exact basenames (lowercase, with .exe). Substring matches are deliberately
// avoided: "action" or "capture" would hit unrelated tools.
const wchar_t* const kCaptureTools[] = {
    L"obs.exe", L"obs64.exe", L"obs32.exe", L"obs-browser-page.exe",
    L"streamlabs.exe", L"streamlabs obs.exe",
    L"snipandsketch.exe", L"snippingtool.exe", L"screenclippinghost.exe",
    L"ms-screenclip.exe", L"screenrecord.exe",
    L"sharex.exe", L"fraps.exe", L"bdcam.exe", L"action.exe",
    L"replay.exe", L"dualcam.exe", L"medal.exe", L"lightshot.exe",
    L"greenshot.exe", L"picpick.exe", L"faststone.exe", L"screenpresso.exe",
    L"flashback.exe", L"camtasia.exe", L"bandicam.exe", L"xsplit.exe",
    L"d3dgear.exe", L"nvidia share.exe", L"nvidia overlay.exe",
    L"gamebar.exe", L"gamebarft.exe", L"xboxgamebar.exe",
    L"windowscamera.exe", L"camera.exe", L"zoom.exe", L"teams.exe",
    L"ms-teams.exe", L"webexmta.exe", L"discord overlay.exe",
};

std::wstring lowerCopy(std::wstring s) {
    std::transform(s.begin(), s.end(), s.begin(),
                   [](wchar_t c) { return static_cast<wchar_t>(towlower(c)); });
    return s;
}

const wchar_t* baseName(const std::wstring& path) {
    const std::size_t slash = path.find_last_of(L"\\/");
    return slash == std::wstring::npos ? path.c_str() : path.c_str() + slash + 1;
}

} // namespace

void CaptureGuard::attach(HWND hwnd) {
    hwnd_ = hwnd;
    visible_ = true;
    affinity_ = AffinityState::Unknown;
    lastAffinity_ = 0;
    lastForeground_ = 0;
    // WDA_EXCLUDEFROMCAPTURE is honoured by the desktop compositor only.
    // On a composition-disabled session (RDP, basic display driver) the call
    // is accepted but nothing is excluded, so record it for the panel.
    BOOL dwm = FALSE;
    dwmOn_ = SUCCEEDED(DwmIsCompositionEnabled(&dwm)) && dwm;
    if (hwnd_) applyAffinity(true);
}

void CaptureGuard::reassert() {
    applyAffinity(true);
    lastAffinity_ = GetTickCount64();
}

void CaptureGuard::detach() {
    if (hwnd_) {
        SetWindowDisplayAffinity(hwnd_, WDA_NONE);
    }
    hwnd_ = nullptr;
}

void CaptureGuard::applyAffinity(bool enable) {
    if (!hwnd_) return;

    if (!enable) {
        SetWindowDisplayAffinity(hwnd_, WDA_NONE);
        affinity_ = AffinityState::Disabled;
        return;
    }

    SetLastError(0);

    // Query first: SetWindowDisplayAffinity fails with ERROR_NOT_ENOUGH_MEMORY
    // on a WS_EX_LAYERED window that has no redirection surface (the overlay
    // carries WS_EX_LAYERED so clicks reach the game, and renders through
    // DirectComposition instead).  The exclusion applied while the window was
    // still non-layered is stored on the window object and survives that style
    // flip, so re-applying is both unnecessary and destructive: a failed call
    // would drop the guard and the 1 Hz tick would report FAILED forever.
    DWORD current = 0;
    if (GetWindowDisplayAffinity(hwnd_, &current) && current == WDA_EXCLUDEFROMCAPTURE) {
        affinity_ = AffinityState::ExcludedFromCapture;
        return;
    }

    if (SetWindowDisplayAffinity(hwnd_, WDA_EXCLUDEFROMCAPTURE)) {
        affinity_ = AffinityState::ExcludedFromCapture;
        return;
    }
    const DWORD firstError = GetLastError();

    // Pre-2004 Windows: only the monitor-only flag exists. It blacks the
    // window out of captures but requires DWM composition.
    SetLastError(0);
    if (SetWindowDisplayAffinity(hwnd_, WDA_MONITOR)) {
        affinity_ = AffinityState::MonitorOnly;
        return;
    }
    const DWORD secondError = GetLastError();
    // Keep the first error for the self-test: it is the informative one on
    // builds that know WDA_EXCLUDEFROMCAPTURE but refuse it (no DWM, RDP).
    lastError_ = firstError ? firstError : secondError;
    affinity_ = AffinityState::Failed;
}

const wchar_t* CaptureGuard::affinityLabel() const {
    switch (affinity_) {
    case AffinityState::ExcludedFromCapture: return L"WDA_EXCLUDEFROMCAPTURE";
    case AffinityState::MonitorOnly:         return L"WDA_MONITOR (fallback)";
    case AffinityState::Failed:              return L"FAILED";
    case AffinityState::Disabled:            return L"off";
    case AffinityState::Unknown:             return L"?";
    }
    return L"?";
}

std::wstring CaptureGuard::queryForegroundProcess() {
    const HWND fg = GetForegroundWindow();
    if (!fg) return {};

    DWORD pid = 0;
    GetWindowThreadProcessId(fg, &pid);
    if (!pid) return {};

    HANDLE proc = OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, FALSE, pid);
    if (!proc) return {};

    wchar_t path[MAX_PATH]{};
    DWORD len = MAX_PATH;
    const bool ok = QueryFullProcessImageNameW(proc, 0, path, &len) != FALSE;
    CloseHandle(proc);
    if (!ok) return {};

    return lowerCopy(baseName(path));
}

bool CaptureGuard::isCaptureTool(const std::wstring& lowerBaseName) {
    if (lowerBaseName.empty()) return false;
    for (const wchar_t* tool : kCaptureTools) {
        if (lowerBaseName == tool) return true;
    }
    // OBS ships per-build names; any "obs*.exe" is the recorder.
    if (lowerBaseName.rfind(L"obs", 0) == 0 && lowerBaseName.size() > 3) {
        return true;
    }
    return false;
}

bool CaptureGuard::tick(bool menuOpen, bool antiCapture, bool hideOnCapture, bool hideOnBlur,
                        bool forceHide) {
    if (!hwnd_) return false;

    const ULONGLONG now = GetTickCount64();

    if (antiCapture) {
        // Query-then-set at 4 Hz: cheap, and it catches anything that clears the
        // affinity (a DWM restart, another tool resetting the style) within a
        // quarter second instead of a full one.
        if (lastAffinity_ == 0 || now - lastAffinity_ >= 250) {
            applyAffinity(true);
            lastAffinity_ = now;
        }
    } else if (affinity_ != AffinityState::Disabled) {
        applyAffinity(false);
    }

    if (lastForeground_ == 0 || now - lastForeground_ >= 250) {
        foreground_ = queryForegroundProcess();
        captureTool_ = isCaptureTool(foreground_);
        lastForeground_ = now;
    }

    const bool ownForeground = GetForegroundWindow() == hwnd_;
    const bool gameForeground = foreground_ == kGameProcess;

    bool show = true;
    if (forceHide) show = false;
    else if (hideOnCapture && captureTool_) show = false;
    if (!menuOpen && hideOnBlur && !gameForeground && !ownForeground) show = false;

    if (show != visible_) {
        ShowWindow(hwnd_, show ? SW_SHOWNOACTIVATE : SW_HIDE);
        visible_ = show;
        // Re-assert on the way back: the exclusion survives a hide/show pair,
        // but re-applying costs one call and removes the doubt.
        if (show) {
            applyAffinity(antiCapture);
            lastAffinity_ = now;
        }
    }
    return visible_;
}
