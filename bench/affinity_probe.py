"""Two questions the overlay fix depends on:

1. Does SetWindowDisplayAffinity(WDA_EXCLUDEFROMCAPTURE) still succeed if the
   LAYERED style is added *after* the call?  (Affinity is stored on the window
   object, so the style flip may not clear it.)
2. Does the LAYERED style bit alone -- no SetLayeredWindowAttributes, no
   redirection surface -- make the window skip hit-testing across processes?
"""
import ctypes, ctypes.wintypes as w, time

u32 = ctypes.WinDLL('user32', use_last_error=True)
LRESULT = ctypes.c_ssize_t
WNDPROC = ctypes.WINFUNCTYPE(LRESULT, w.HWND, w.UINT, w.WPARAM, w.LPARAM)

class WNDCLASSEXW(ctypes.Structure):
    _fields_ = [('cbSize', w.UINT), ('style', w.UINT), ('lpfnWndProc', WNDPROC),
                ('cbClsExtra', ctypes.c_int), ('cbWndExtra', ctypes.c_int),
                ('hInstance', w.HINSTANCE), ('hIcon', w.HICON), ('hCursor', w.HANDLE),
                ('hbrBackground', w.HBRUSH), ('lpszMenuName', w.LPCWSTR),
                ('lpszClassName', w.LPCWSTR), ('hIconSm', w.HICON)]

class POINT(ctypes.Structure):
    _fields_ = [('x', ctypes.c_long), ('y', ctypes.c_long)]

u32.WindowFromPoint.restype = w.HWND
u32.WindowFromPoint.argtypes = [POINT]
u32.SetWindowDisplayAffinity.restype = w.BOOL
u32.SetWindowDisplayAffinity.argtypes = [w.HWND, w.DWORD]
u32.GetWindowDisplayAffinity.restype = w.BOOL
u32.GetWindowDisplayAffinity.argtypes = [w.HWND, ctypes.POINTER(w.DWORD)]
u32.GetWindowLongPtrW.restype = ctypes.c_ssize_t
u32.GetWindowLongPtrW.argtypes = [w.HWND, ctypes.c_int]
u32.SetWindowLongPtrW.restype = ctypes.c_ssize_t
u32.SetWindowLongPtrW.argtypes = [w.HWND, ctypes.c_int, ctypes.c_ssize_t]

GWL_EXSTYLE = -20
EX_TOPMOST, EX_TRANSPARENT, EX_TOOLWINDOW = 0x8, 0x20, 0x80
EX_LAYERED, EX_NOACTIVATE, EX_NOREDIRECTION = 0x80000, 0x8000000, 0x200000
WDA_EXCLUDEFROMCAPTURE = 0x11
WS_POPUP, WS_VISIBLE = 0x80000000, 0x10000000

_procs = []


def mk(name, ex):
    hinst = ctypes.windll.kernel32.GetModuleHandleW(None)
    proc = WNDPROC(lambda h, m, wp, lp: u32.DefWindowProcW(h, m, wp, lp))
    _procs.append(proc)
    wc = WNDCLASSEXW()
    wc.cbSize = ctypes.sizeof(WNDCLASSEXW)
    wc.lpfnWndProc = proc
    wc.hInstance = hinst
    wc.lpszClassName = name
    if not u32.RegisterClassExW(ctypes.byref(wc)):
        if ctypes.get_last_error() != 1410:
            raise ctypes.WinError(ctypes.get_last_error())
    h = u32.CreateWindowExW(ex, name, name, WS_POPUP | WS_VISIBLE, 0, 0, 1680, 1050,
                            None, None, hinst, None)
    if not h:
        raise ctypes.WinError(ctypes.get_last_error())
    u32.UpdateWindow(h)
    return h


def affinity(h):
    v = w.DWORD(0)
    ok = u32.GetWindowDisplayAffinity(h, ctypes.byref(v))
    return f'ok={ok} val=0x{v.value:x}'


def hit(h, game, p=(840, 525)):
    t = u32.WindowFromPoint(POINT(*p))
    return 'GAME' if t == game else ('self' if t == h else f'{t:#x}')


def main():
    base_ex = EX_TOPMOST | EX_TRANSPARENT | EX_TOOLWINDOW | EX_NOACTIVATE | EX_NOREDIRECTION

    # --- 1. non-layered window, affinity, then LAYERED added ---
    h = mk('ProbeAff1', base_ex)
    ctypes.set_last_error(0)
    ok = u32.SetWindowDisplayAffinity(h, WDA_EXCLUDEFROMCAPTURE)
    print(f'non-layered: SetWindowDisplayAffinity ok={ok} err={ctypes.get_last_error()} {affinity(h)}')

    ex = u32.GetWindowLongPtrW(h, GWL_EXSTYLE)
    u32.SetWindowLongPtrW(h, GWL_EXSTYLE, ex | EX_LAYERED)
    u32.SetWindowPos(h, None, 0, 0, 0, 0, 0x0027)  # NOMOVE|NOSIZE|NOZORDER|NOACTIVATE|FRAMECHANGED
    time.sleep(0.3)
    print(f'  after +LAYERED (no LWA): affinity {affinity(h)}')
    print(f'  after +LAYERED: hit(840,525) -> {hit(h, None)}')
    u32.DestroyWindow(h)

    # --- 2. layered from creation, affinity ---
    h = mk('ProbeAff2', base_ex | EX_LAYERED)
    u32.SetLayeredWindowAttributes(h, 0, 255, 0x2)
    time.sleep(0.2)
    ctypes.set_last_error(0)
    ok = u32.SetWindowDisplayAffinity(h, WDA_EXCLUDEFROMCAPTURE)
    print(f'layered+LWA: SetWindowDisplayAffinity ok={ok} err={ctypes.get_last_error()} {affinity(h)}')
    u32.DestroyWindow(h)

    # --- 3. layered from creation, no LWA, affinity ---
    h = mk('ProbeAff3', base_ex | EX_LAYERED)
    time.sleep(0.2)
    ctypes.set_last_error(0)
    ok = u32.SetWindowDisplayAffinity(h, WDA_EXCLUDEFROMCAPTURE)
    print(f'layered no-LWA: SetWindowDisplayAffinity ok={ok} err={ctypes.get_last_error()} {affinity(h)}')
    u32.DestroyWindow(h)


if __name__ == '__main__':
    main()
