#include "overlay.h"
#include <dwmapi.h>
#include <cmath>
#include <cstdio>
#include <imgui.h>
#include <imgui_impl_dx11.h>
#include <imgui_impl_win32.h>

extern IMGUI_IMPL_API LRESULT ImGui_ImplWin32_WndProcHandler(HWND, UINT, WPARAM, LPARAM);

namespace {

// Applied from the stock dark style every time so scaling is never cumulative.
void applyStyle(float s) {
    ImGuiStyle& st = ImGui::GetStyle();
    ImGui::StyleColorsDark(&st);

    st.WindowRounding    = 6.0f;
    st.ChildRounding     = 4.0f;
    st.FrameRounding     = 3.0f;
    st.PopupRounding     = 4.0f;
    st.ScrollbarRounding = 4.0f;
    st.GrabRounding      = 3.0f;
    st.WindowBorderSize  = 1.0f;
    st.FrameBorderSize   = 0.0f;
    st.WindowPadding     = ImVec2(10.0f, 8.0f);
    st.FramePadding      = ImVec2(6.0f, 3.0f);
    st.ItemSpacing       = ImVec2(8.0f, 5.0f);
    st.ItemInnerSpacing  = ImVec2(6.0f, 4.0f);
    st.IndentSpacing     = 14.0f;
    st.ScrollbarSize     = 10.0f;

    ImVec4* c = st.Colors;
    c[ImGuiCol_WindowBg]         = ImVec4(0.043f, 0.051f, 0.063f, 0.945f);
    c[ImGuiCol_ChildBg]          = ImVec4(0.000f, 0.000f, 0.000f, 0.000f);
    c[ImGuiCol_PopupBg]          = ImVec4(0.043f, 0.051f, 0.063f, 0.96f);
    c[ImGuiCol_Border]           = ImVec4(0.000f, 0.850f, 0.560f, 0.42f);
    c[ImGuiCol_TitleBg]          = ImVec4(0.030f, 0.038f, 0.047f, 1.000f);
    c[ImGuiCol_TitleBgActive]    = ImVec4(0.040f, 0.090f, 0.070f, 1.000f);
    c[ImGuiCol_Text]             = ImVec4(0.882f, 0.918f, 0.937f, 1.000f);
    c[ImGuiCol_TextDisabled]     = ImVec4(0.420f, 0.470f, 0.500f, 1.000f);
    c[ImGuiCol_Separator]        = ImVec4(0.160f, 0.200f, 0.220f, 1.000f);
    c[ImGuiCol_SeparatorHovered] = ImVec4(0.000f, 0.700f, 0.480f, 0.700f);
    c[ImGuiCol_CheckMark]        = ImVec4(0.000f, 1.000f, 0.630f, 1.000f);
    c[ImGuiCol_SliderGrab]       = ImVec4(0.000f, 0.820f, 0.540f, 1.000f);
    c[ImGuiCol_SliderGrabActive] = ImVec4(0.250f, 1.000f, 0.720f, 1.000f);
    c[ImGuiCol_FrameBg]          = ImVec4(0.090f, 0.110f, 0.130f, 1.000f);
    c[ImGuiCol_FrameBgHovered]   = ImVec4(0.130f, 0.170f, 0.190f, 1.000f);
    c[ImGuiCol_FrameBgActive]    = ImVec4(0.150f, 0.210f, 0.230f, 1.000f);
    c[ImGuiCol_Button]           = ImVec4(0.090f, 0.130f, 0.140f, 1.000f);
    c[ImGuiCol_ButtonHovered]    = ImVec4(0.000f, 0.600f, 0.420f, 0.800f);
    c[ImGuiCol_ButtonActive]     = ImVec4(0.000f, 0.800f, 0.560f, 1.000f);
    c[ImGuiCol_ScrollbarBg]      = ImVec4(0.000f, 0.000f, 0.000f, 0.200f);
    c[ImGuiCol_ScrollbarGrab]    = ImVec4(0.200f, 0.260f, 0.280f, 1.000f);

    st.ScaleAllSizes(s);
}

// The atlas is baked at the size the overlay draws with. Scaling a 13 px glyph
// bitmap up in AddText() smeared every caption; rebuilding is the only clean
// way to follow a monitor DPI change.
void rebuildFont(float s) {
    ImGuiIO& io = ImGui::GetIO();
    io.Fonts->Clear();

    ImFontConfig cfg;
    cfg.SizePixels  = std::round(17.0f * s);
    cfg.OversampleH = 2;
    cfg.OversampleV = 2;
    cfg.PixelSnapH  = true;
    io.Fonts->AddFontDefault(&cfg);

    ImGui_ImplDX11_InvalidateDeviceObjects();
    ImGui_ImplDX11_CreateDeviceObjects();
}

} // namespace

LRESULT CALLBACK Overlay::wndProc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
    Overlay* self = reinterpret_cast<Overlay*>(GetWindowLongPtrW(hwnd, GWLP_USERDATA));

    // Click-through without WS_EX_LAYERED: the window must be invisible to
    // hit-testing so the game underneath receives every mouse message.
    if (self && self->clickThrough_) {
        switch (msg) {
        case WM_NCHITTEST:      return HTTRANSPARENT;
        case WM_MOUSEACTIVATE:  return MA_NOACTIVATE;
        case WM_LBUTTONDOWN: case WM_LBUTTONUP: case WM_LBUTTONDBLCLK:
        case WM_RBUTTONDOWN: case WM_RBUTTONUP: case WM_RBUTTONDBLCLK:
        case WM_MBUTTONDOWN: case WM_MBUTTONUP: case WM_MBUTTONDBLCLK:
        case WM_MOUSEMOVE: case WM_MOUSEWHEEL:
        case WM_NCLBUTTONDOWN: case WM_NCRBUTTONDOWN:
            return 0;
        default:
            break;
        }
    }

    // Menu open: only the panel rect accepts input; every other pixel stays
    // transparent so game clicks pass through even though the window is live.
    if (self && !self->clickThrough_ && self->regionSet_) {
        if (msg == WM_NCHITTEST) {
            POINT pt{ static_cast<short>(LOWORD(lp)), static_cast<short>(HIWORD(lp)) };
            ScreenToClient(hwnd, &pt);
            return PtInRect(&self->region_, pt) ? HTCLIENT : HTTRANSPARENT;
        }
        if (msg == WM_MOUSEACTIVATE) {
            POINT pt{ static_cast<short>(LOWORD(lp)), static_cast<short>(HIWORD(lp)) };
            ScreenToClient(hwnd, &pt);
            if (!PtInRect(&self->region_, pt)) return MA_NOACTIVATE;
        }
    }

    if (msg == WM_SYSCOMMAND && (wp & 0xFFF0) == SC_KEYMENU) return 0;
    if (ImGui_ImplWin32_WndProcHandler(hwnd, msg, wp, lp)) return 1;

    switch (msg) {
    case WM_DESTROY:
        PostQuitMessage(0);
        return 0;
    case WM_ERASEBKGND:
        return 1;
    default:
        break;
    }
    return DefWindowProcW(hwnd, msg, wp, lp);
}

bool Overlay::init(const wchar_t* title) {
    WNDCLASSEXW wc{};
    wc.cbSize        = sizeof(wc);
    wc.style         = CS_HREDRAW | CS_VREDRAW;
    wc.lpfnWndProc   = &Overlay::wndProc;
    wc.hInstance     = GetModuleHandleW(nullptr);
    wc.hCursor       = LoadCursorW(nullptr, IDC_ARROW);
    // Neutral class name: some overlay scanners match known overlay class names.
    wc.lpszClassName = L"SysTrayHostWnd";
    if (!RegisterClassExW(&wc)) return false;

    // No WS_EX_LAYERED: on this OS build SetWindowDisplayAffinity fails with
    // ERROR_NOT_ENOUGH_MEMORY on layered windows. Per-pixel alpha comes from a
    // premultiplied composition swapchain bound through DirectComposition.
    // WS_EX_NOREDIRECTIONBITMAP stops DWM from giving the hwnd an opaque
    // redirection surface behind the visual.
    hwnd_ = CreateWindowExW(
        WS_EX_TOPMOST | WS_EX_TRANSPARENT | WS_EX_TOOLWINDOW | WS_EX_NOACTIVATE |
            WS_EX_NOREDIRECTIONBITMAP,
        wc.lpszClassName, title, WS_POPUP,
        0, 0, GetSystemMetrics(SM_CXSCREEN), GetSystemMetrics(SM_CYSCREEN),
        nullptr, nullptr, wc.hInstance, nullptr);
    if (!hwnd_) return false;
    SetWindowLongPtrW(hwnd_, GWLP_USERDATA, reinterpret_cast<LONG_PTR>(this));

    if (!createDevice(GetSystemMetrics(SM_CXSCREEN), GetSystemMetrics(SM_CYSCREEN))) {
        shutdown();
        return false;
    }

    // No SetWindowRgn here: the window shape stays full-screen so the DComp
    // visual is never clipped to a corner (that cropped the whole UI to
    // 100x100). Input hit-testing is clamped by region_ in wndProc instead.
    ShowWindow(hwnd_, SW_SHOWNOACTIVATE);
    UpdateWindow(hwnd_);
    return true;
}

bool Overlay::createRenderTarget() {
    ID3D11Texture2D* back = nullptr;
    if (FAILED(swap_->GetBuffer(0, __uuidof(ID3D11Texture2D),
                                reinterpret_cast<void**>(&back))) || !back) {
        return false;
    }
    const HRESULT hr = device_->CreateRenderTargetView(back, nullptr, &rtv_);
    back->Release();
    return SUCCEEDED(hr);
}

bool Overlay::createDevice(int width, int height) {
    const D3D_FEATURE_LEVEL want[] = { D3D_FEATURE_LEVEL_11_0, D3D_FEATURE_LEVEL_10_0 };
    D3D_FEATURE_LEVEL got{};

    HRESULT hr = D3D11CreateDevice(
        nullptr, D3D_DRIVER_TYPE_HARDWARE, nullptr, 0, want, 2,
        D3D11_SDK_VERSION, &device_, &got, &context_);
    if (FAILED(hr)) return false;

    IDXGIDevice* dxgiDevice = nullptr;
    hr = device_->QueryInterface(__uuidof(IDXGIDevice), reinterpret_cast<void**>(&dxgiDevice));
    if (FAILED(hr) || !dxgiDevice) return false;

    IDXGIAdapter* adapter = nullptr;
    hr = dxgiDevice->GetAdapter(&adapter);
    if (FAILED(hr) || !adapter) { dxgiDevice->Release(); return false; }

    IDXGIFactory2* factory = nullptr;
    hr = adapter->GetParent(__uuidof(IDXGIFactory2), reinterpret_cast<void**>(&factory));
    adapter->Release();
    if (FAILED(hr) || !factory) { dxgiDevice->Release(); return false; }

    DXGI_SWAP_CHAIN_DESC1 sd{};
    sd.Width              = static_cast<UINT>(width);
    sd.Height             = static_cast<UINT>(height);
    sd.Format             = DXGI_FORMAT_R8G8B8A8_UNORM;
    sd.Stereo             = FALSE;
    sd.SampleDesc.Count   = 1;
    sd.BufferUsage        = DXGI_USAGE_RENDER_TARGET_OUTPUT;
    sd.BufferCount        = 2;
    sd.Scaling            = DXGI_SCALING_STRETCH;
    sd.SwapEffect         = DXGI_SWAP_EFFECT_FLIP_DISCARD;
    sd.AlphaMode          = DXGI_ALPHA_MODE_PREMULTIPLIED;
    sd.Flags              = 0;

    hr = factory->CreateSwapChainForComposition(dxgiDevice, &sd, nullptr, &swap_);
    factory->Release();
    if (FAILED(hr) || !swap_) { dxgiDevice->Release(); return false; }

    hr = DCompositionCreateDevice(dxgiDevice, __uuidof(IDCompositionDevice),
                                  reinterpret_cast<void**>(&dcompDevice_));
    dxgiDevice->Release();
    if (FAILED(hr) || !dcompDevice_) return false;

    hr = dcompDevice_->CreateTargetForHwnd(hwnd_, TRUE, &dcompTarget_);
    if (FAILED(hr)) return false;
    hr = dcompDevice_->CreateVisual(&dcompVisual_);
    if (FAILED(hr)) return false;
    hr = dcompVisual_->SetContent(swap_);
    if (FAILED(hr)) return false;
    hr = dcompTarget_->SetRoot(dcompVisual_);
    if (FAILED(hr)) return false;
    hr = dcompDevice_->Commit();
    if (FAILED(hr)) return false;

    if (!createRenderTarget()) return false;

    width_  = width;
    height_ = height;

    ImGui::CreateContext();
    ImGui::GetIO().IniFilename = nullptr;

    // Backends first: rebuildFont() invalidates and recreates the DX11 font
    // texture, which needs the backend's device pointers to exist.
    ImGui_ImplWin32_Init(hwnd_);
    ImGui_ImplDX11_Init(device_, context_);
    imguiReady_ = true;

    applyStyle(1.0f);
    rebuildFont(1.0f);
    return true;
}

void Overlay::setUiScale(float scale) {
    if (!(scale > 0.0f)) scale = 1.0f;
    if (scale < 0.6f) scale = 0.6f;
    if (scale > 4.0f) scale = 4.0f;
    // Rebuilding the atlas drops and recreates the font texture; a 5% band
    // stops a 149% -> 150% DPI jitter from doing that every frame.
    if (std::fabs(scale - uiScale_) < 0.05f) return;
    uiScale_ = scale;
    if (!imguiReady_) return;
    applyStyle(scale);
    rebuildFont(scale);
}

void Overlay::destroyDevice() {
    if (imguiReady_) {
        ImGui_ImplDX11_Shutdown();
        ImGui_ImplWin32_Shutdown();
        ImGui::DestroyContext();
        imguiReady_ = false;
    }
    if (rtv_)          { rtv_->Release();          rtv_ = nullptr; }
    if (swap_)         { swap_->Release();         swap_ = nullptr; }
    if (dcompVisual_)  { dcompVisual_->Release();  dcompVisual_ = nullptr; }
    if (dcompTarget_)  { dcompTarget_->Release();  dcompTarget_ = nullptr; }
    if (dcompDevice_)  { dcompDevice_->Release();  dcompDevice_ = nullptr; }
    if (context_)      { context_->Release();      context_ = nullptr; }
    if (device_)       { device_->Release();       device_ = nullptr; }
}

void Overlay::shutdown() {
    destroyDevice();
    if (hwnd_) {
        DestroyWindow(hwnd_);
        hwnd_ = nullptr;
    }
}

void Overlay::resize(int width, int height) {
    if (!swap_ || width <= 0 || height <= 0) return;
    if (width == width_ && height == height_) return;

    // ResizeBuffers rejects outstanding back-buffer references; drop the RTV
    // and drain the immediate context first.
    if (rtv_) { rtv_->Release(); rtv_ = nullptr; }
    context_->Flush();
    if (SUCCEEDED(swap_->ResizeBuffers(0, static_cast<UINT>(width),
                                       static_cast<UINT>(height),
                                       DXGI_FORMAT_UNKNOWN, 0))) {
        width_  = width;
        height_ = height;
        if (dcompDevice_) dcompDevice_->Commit();
    } else if (!createRenderTarget()) {
        return;
    }
    if (!rtv_) createRenderTarget();
}

void Overlay::trackWindow(HWND target) {
    if (!hwnd_ || !target || !IsWindow(target)) return;

    RECT client{};
    if (!GetClientRect(target, &client)) return;
    POINT origin{ 0, 0 };
    if (!ClientToScreen(target, &origin)) return;

    const int w = client.right - client.left;
    const int h = client.bottom - client.top;
    if (w <= 0 || h <= 0) return;

    RECT current{};
    GetWindowRect(hwnd_, &current);
    if (current.left != origin.x || current.top != origin.y ||
        current.right - current.left != w || current.bottom - current.top != h) {
        SetWindowPos(hwnd_, HWND_TOPMOST, origin.x, origin.y, w, h,
                     SWP_NOACTIVATE | SWP_SHOWWINDOW);
    }
    resize(w, h);
}

void Overlay::setClickThrough(bool on) {
    if (clickThrough_ == on) return;
    clickThrough_ = on;
    if (!hwnd_) return;

    // WS_EX_TRANSPARENT alone does not make a window transparent to the mouse:
    // it only reorders painting.  WM_NCHITTEST returning HTTRANSPARENT forwards
    // the hit to the next window *in the same thread*, so over another process
    // the overlay swallows every click and stalzoner.exe never sees the button
    // press.  WS_EX_LAYERED is the bit the window manager's hit test actually
    // honours across processes (verified with WindowFromPoint: layered returns
    // the game hwnd, non-layered returns the overlay).
    //
    // SetWindowDisplayAffinity(WDA_EXCLUDEFROMCAPTURE) still succeeds because it
    // is applied while the window is non-layered and survives the style flip;
    // CaptureGuard only re-applies it when the affinity is not already correct.
    LONG_PTR ex = GetWindowLongPtrW(hwnd_, GWL_EXSTYLE);
    if (on) ex |= WS_EX_LAYERED | WS_EX_TRANSPARENT;
    else    ex &= ~static_cast<LONG_PTR>(WS_EX_LAYERED | WS_EX_TRANSPARENT);
    SetWindowLongPtrW(hwnd_, GWL_EXSTYLE, ex);
    SetWindowPos(hwnd_, nullptr, 0, 0, 0, 0,
                 SWP_NOMOVE | SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE | SWP_FRAMECHANGED);
}

void Overlay::setInputRegion(const RECT* rect) {
    if (!hwnd_) return;

    // Stored rect only: WM_NCHITTEST honours it. SetWindowRgn clips DComp
    // output on some builds, so the window shape stays full-screen.
    if (!rect) {
        regionSet_ = false;
        return;
    }
    region_    = *rect;
    regionSet_ = true;
}

bool Overlay::beginFrame() {
    MSG msg{};
    while (PeekMessageW(&msg, nullptr, 0, 0, PM_REMOVE)) {
        TranslateMessage(&msg);
        DispatchMessageW(&msg);
        if (msg.message == WM_QUIT) return false;
    }

    ImGui_ImplDX11_NewFrame();
    ImGui_ImplWin32_NewFrame();
    ImGui::NewFrame();
    {
        static int dbg = 0;
        if ((dbg++ % 120) == 0) {
            DXGI_SWAP_CHAIN_DESC1 d{};
            if (swap_) swap_->GetDesc1(&d);
            RECT cr{}; GetClientRect(hwnd_, &cr);
            const ImGuiIO& io = ImGui::GetIO();
            std::fprintf(stderr, "[dbg] w_=%d h_=%d client=%ldx%ld display=%.0fx%.0f swap=%ux%u fmt=%u\n",
                         width_, height_, cr.right - cr.left, cr.bottom - cr.top,
                         io.DisplaySize.x, io.DisplaySize.y, d.Width, d.Height, (unsigned)d.Format);
            std::fflush(stderr);
        }
    }
    return true;
}

void Overlay::endFrame() {
    ImGui::Render();

    D3D11_VIEWPORT vp{};
    vp.TopLeftX = 0.0f;
    vp.TopLeftY = 0.0f;
    vp.Width    = static_cast<float>(width_);
    vp.Height   = static_cast<float>(height_);
    vp.MinDepth = 0.0f;
    vp.MaxDepth = 1.0f;
    context_->RSSetViewports(1, &vp);

    const float clear[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
    context_->OMSetRenderTargets(1, &rtv_, nullptr);
    context_->ClearRenderTargetView(rtv_, clear);

    ImGui_ImplDX11_RenderDrawData(ImGui::GetDrawData());

    swap_->Present(0, 0);
    if (dcompDevice_) dcompDevice_->Commit();
    // Present(0, 0) on a composition swapchain returns immediately; without a
    // vblank wait the message loop spins at 3-4 kfps, which shows up as 3-4%
    // CPU for a panel that changes twice a second.
    DwmFlush();
}
