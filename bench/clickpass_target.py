"""Target window for the click-through experiment: a plain topmost window that
logs every WM_LBUTTONDOWN it receives. Runs in its own process so the overlay
window under test is owned by a different thread."""

import ctypes
import ctypes.wintypes as wint
import sys

user32 = ctypes.windll.user32
kernel32 = ctypes.windll.kernel32

WNDPROC = ctypes.WINFUNCTYPE(ctypes.c_longlong, wint.HWND, ctypes.c_uint,
                             ctypes.c_ulonglong, ctypes.c_longlong)

hits = []


def proc(hwnd, msg, wp, lp):
    if msg == 0x0201:  # WM_LBUTTONDOWN
        hits.append(1)
        print("TARGET_GOT_CLICK", len(hits), flush=True)
        return 0
    if msg == 0x0002:  # WM_DESTROY
        user32.PostQuitMessage(0)
        return 0
    return user32.DefWindowProcW(hwnd, msg, wp, lp)


wndproc = WNDPROC(proc)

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
cls.lpszClassName = "ofxClickTarget"
user32.RegisterClassExW(ctypes.byref(cls))

X, Y, WW, HH = 300, 300, 500, 400
hwnd = user32.CreateWindowExW(
    0x00000008,  # WS_EX_TOPMOST
    "ofxClickTarget", "target", 0x80000000 | 0x10000000,  # WS_POPUP|WS_VISIBLE
    X, Y, WW, HH, None, None, hinst, None)
print("TARGET_HWND", hex(hwnd), flush=True)
user32.UpdateWindow(hwnd)

msg = wint.MSG()
while user32.GetMessageW(ctypes.byref(msg), None, 0, 0) > 0:
    user32.TranslateMessage(ctypes.byref(msg))
    user32.DispatchMessageW(ctypes.byref(msg))
print("TARGET_EXIT hits=", len(hits), flush=True)
