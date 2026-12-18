#pragma once
#include <windows.h>
#include <d3d11.h>
#include <dxgi1_2.h>
#include <dcomp.h>

class Overlay {
public:
    Overlay() = default;
    ~Overlay() { shutdown(); }
    Overlay(const Overlay&) = delete;
    Overlay& operator=(const Overlay&) = delete;

    bool init(const wchar_t* title);
    void shutdown();

    bool beginFrame();
    void endFrame();

    void trackWindow(HWND target);
    void setClickThrough(bool on);

    // Restricts hit-testing to a client-space rect (nullptr = whole window).
    // A full-screen topmost window that can receive input swallows every click
    // aimed at the game, so the menu owns only the pixels it draws.
    void setInputRegion(const RECT* rect);
    void resize(int width, int height);

    // Rebuilds the font atlas and re-scales the style for a monitor DPI change
    // or a user scale change. No-op when the scale is already within 5%.
    void  setUiScale(float scale);
    float uiScale() const { return uiScale_; }

    HWND hwnd() const { return hwnd_; }
    int  width() const { return width_; }
    int  height() const { return height_; }
    bool clickThrough() const { return clickThrough_; }

private:
    static LRESULT CALLBACK wndProc(HWND, UINT, WPARAM, LPARAM);
    bool createDevice(int width, int height);
    bool createRenderTarget();
    void destroyDevice();

    HWND                     hwnd_       = nullptr;
    ID3D11Device*            device_     = nullptr;
    ID3D11DeviceContext*     context_    = nullptr;
    IDXGISwapChain1*         swap_       = nullptr;
    ID3D11RenderTargetView*  rtv_        = nullptr;
    IDCompositionDevice*     dcompDevice_ = nullptr;
    IDCompositionTarget*     dcompTarget_ = nullptr;
    IDCompositionVisual*     dcompVisual_ = nullptr;
    int                      width_      = 0;
    int                      height_     = 0;
    float                    uiScale_    = 1.0f;
        bool                      imguiReady_ = false;
    bool                      clickThrough_ = false; // first setClickThrough(true) must apply
    bool                      regionSet_   = false;
    RECT                      region_{};
};
