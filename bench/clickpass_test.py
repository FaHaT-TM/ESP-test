"""Cross-process click-through experiment.

A target window (separate process) sits under a topmost overlay window that
this process owns. We synthesise a real left click at the target's centre with
SendInput and report which window received it.
"""

import ctypes
import ctypes.wintypes as wint
import subprocess
import sys
import time

user32 = ctypes.windll.user32

X, Y, WW, HH = 300, 300, 500, 400
CX, CY = X + WW // 2, Y + HH // 2

WNDPROC = ctypes.WINFUNCTYPE(ctypes.c_longlong, wint.HWND, ctypes.c_uint,
                             ctypes.c_ulonglong, ctypes.c_longlong)

overlay_hits = []


def proc(hwnd, msg, wp, lp):
    if msg == 0x0201:
        overlay_hits.append(1)
        return 0
    return user32.DefWindowProcW(hwnd, msg, wp, lp)


wndproc = WNDPROC(proc)
kernel32 = ctypes.windll.kernel32
hinst = kernel32.GetModuleHandleW(None)

class WNDCLASSEXW(ctypes.Structure):
    _fields_ = [("cbSize", ctypes.c_uint), ("style", ctypes.c_uint),
                ("lpfnWndProc", WNDPROC), ("cbClsExtra", ctypes.c_int),
                ("cbWndExtra", ctypes.c_int), ("hInstance", wint.HINSTANCE),
                ("hIcon", wint.HICON), ("hCursor", wint.HANDLE),
                ("hbrBackground", wint.HBRUSH), ("lpszMenuName", wint.LPCWSTR),
                ("lpszClassName", wint.LPCWSTR), ("hIconSm", wint.HICON)]

cls = WNDCLASSEXW()
cls.cbSize = ctypes.sizeof(cls)
cls.lpfnWndProc = wndproc
cls.hInstance = hinst
cls.lpszClassName = "ofxClickOverlay"
user32.RegisterClassExW(ctypes.byref(cls))

EX = 0x00000008 | 0x00000020 | 0x00000080 | 0x08000000  # TOPMOST|TRANSPARENT|TOOLWINDOW|NOACTIVATE
ov = user32.CreateWindowExW(EX, "ofxClickOverlay", "ov", 0x80000000,
                            X, Y, WW, HH, None, None, hinst, None)
print("OVERLAY_HWND", hex(ov), flush=True)
user32.ShowWindow(ov, 8)  # SW_SHOWNA

target = subprocess.Popen([sys.executable, "bench/clickpass_target.py"],
                          stdout=subprocess.PIPE, text=True)
time.sleep(1.5)

user32.SetWindowPos(ov, -1, X, Y, WW, HH, 0x0010 | 0x0040)
user32.UpdateWindow(ov)
time.sleep(0.3)

print("window_from_point", hex(user32.WindowFromPoint(wint.POINT(CX, CY))),
      "overlay", hex(ov), flush=True)

user32.SetCursorPos(CX, CY)
time.sleep(0.2)

# real input: mouse down + up
user32.mouse_event(0x0002, 0, 0, 0, 0)   # MOUSEEVENTF_LEFTDOWN
time.sleep(0.05)
user32.mouse_event(0x0004, 0, 0, 0, 0)   # MOUSEEVENTF_LEFTUP
time.sleep(0.8)

out = ""
target.terminate()
try:
    out = target.communicate(timeout=3)[0]
except Exception:
    pass

print("OVERLAY_RECEIVED", len(overlay_hits))
print("TARGET_OUTPUT", out.replace("\n", " | "))
print("RESULT", "PASS (click reached target)" if "TARGET_GOT_CLICK" in out
      else "FAIL (click swallowed)")
