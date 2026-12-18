// Anti-screenshot / anti-capture visibility guard for the overlay window.
// Two layers:
//   1. SetWindowDisplayAffinity(WDA_EXCLUDEFROMCAPTURE): the desktop compositor
//      omits the window from every capture path (BitBlt, PrintScreen, DXGI
//      duplication, Windows.Graphics.Capture, Snipping Tool), with a black
//      rectangle where the window was. Re-asserted at 1 Hz in case anything
//      clears it. Falls back to WDA_MONITOR on pre-2004 builds.
//   2. Hide the window while a known capture tool owns the foreground, or while
//      the game is not foreground.
#pragma once
#include <windows.h>
#include <string>

#ifndef WDA_EXCLUDEFROMCAPTURE
#define WDA_EXCLUDEFROMCAPTURE 0x00000011
#endif

enum class AffinityState { Unknown, ExcludedFromCapture, MonitorOnly, Failed, Disabled };

class CaptureGuard {
public:
    void attach(HWND hwnd);
    void detach();

    // Call once per frame. Returns true when the overlay should be visible.
    // forceHide is set while the game window is minimised: a topmost overlay
    // left floating over the desktop after the game collapses looks broken.
    bool tick(bool menuOpen, bool antiCapture, bool hideOnCapture, bool hideOnBlur,
              bool forceHide);

    // Re-applies the exclusion now. Used after the overlay temporarily drops
    // WS_EX_LAYERED, the one state in which SetWindowDisplayAffinity fails.
    void reassert();

    bool visible() const { return visible_; }
    bool dwmComposition() const { return dwmOn_; }
    AffinityState affinity() const { return affinity_; }
    const wchar_t* affinityLabel() const;
    const std::wstring& foregroundProcess() const { return foreground_; }
    bool foregroundIsCaptureTool() const { return captureTool_; }
    DWORD lastSetError() const { return lastError_; }

private:
    void applyAffinity(bool enable);
    std::wstring queryForegroundProcess();
    static bool isCaptureTool(const std::wstring& lowerBaseName);

    HWND          hwnd_          = nullptr;
    bool          visible_       = true;
    bool          dwmOn_         = false;
    AffinityState affinity_      = AffinityState::Unknown;
    bool          captureTool_   = false;
    DWORD         lastError_     = 0;
    std::wstring  foreground_;
    ULONGLONG     lastAffinity_ = 0;
    ULONGLONG     lastForeground_ = 0;
};
