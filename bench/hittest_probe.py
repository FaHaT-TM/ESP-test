"""Decide, empirically, which window style lets a topmost overlay pass clicks
through to another process.

Windows hit-tests a top-level window by walking the topmost list and skipping
windows it considers transparent.  WM_NCHITTEST/HTTRANSPARENT only forwards to
windows in the *same thread*, so it can never reach stalzoner.exe.  This probe
creates throwaway topmost windows with different ex-styles over the live game
and asks WindowFromPoint what would actually receive a click there.
"""
import ctypes, ctypes.wintypes as w, time, sys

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

class RECT(ctypes.Structure):
    _fields_ = [('left', ctypes.c_long), ('top', ctypes.c_long),
                ('right', ctypes.c_long), ('bottom', ctypes.c_long)]

u32.WindowFromPoint.restype = w.HWND
u32.WindowFromPoint.argtypes = [POINT]
u32.GetWindowLongPtrW.restype = ctypes.c_ssize_t
u32.GetWindowLongPtrW.argtypes = [w.HWND, ctypes.c_int]
u32.CreateWindowExW.restype = w.HWND
u32.CreateWindowExW.argtypes = [w.DWORD, w.LPCWSTR, w.LPCWSTR, w.DWORD,
                                ctypes.c_int, ctypes.c_int, ctypes.c_int, ctypes.c_int,
                                w.HWND, w.HMENU, w.HINSTANCE, w.LPVOID]
u32.GetClassNameW.argtypes = [w.HWND, w.LPWSTR, ctypes.c_int]
u32.GetWindowTextW.argtypes = [w.HWND, w.LPWSTR, ctypes.c_int]
u32.GetWindowRect.argtypes = [w.HWND, ctypes.POINTER(RECT)]

GWL_EXSTYLE = -20
GWL_STYLE   = -16

EX_TOPMOST       = 0x00000008
EX_TRANSPARENT   = 0x00000020
EX_TOOLWINDOW    = 0x00000080
EX_LAYERED       = 0x00080000
EX_NOACTIVATE    = 0x08000000
EX_NOREDIRECTION = 0x00200000

WS_POPUP   = 0x80000000
WS_VISIBLE = 0x10000000
WS_DISABLED = 0x08000000

SW_SHOWNOACTIVATE = 4
LWA_ALPHA = 0x2
PM_REMOVE = 0x1

class MSG(ctypes.Structure):
    _fields_ = [('hwnd', w.HWND), ('message', w.UINT), ('wParam', w.WPARAM),
                ('lParam', w.LPARAM), ('time', w.DWORD), ('pt', POINT)]

u32.PeekMessageW.argtypes = [ctypes.POINTER(MSG), w.HWND, w.UINT, w.UINT, w.UINT]
u32.TranslateMessage.argtypes = [ctypes.POINTER(MSG)]
u32.DispatchMessageW.argtypes = [ctypes.POINTER(MSG)]
u32.DispatchMessageW.restype = LRESULT


def describe(hwnd):
    if not hwnd:
        return '<null>'
    buf = ctypes.create_unicode_buffer(256)
    u32.GetClassNameW(hwnd, buf, 256)
    cls = buf.value
    u32.GetWindowTextW(hwnd, buf, 256)
    title = buf.value
    r = RECT()
    u32.GetWindowRect(hwnd, ctypes.byref(r))
    ex = u32.GetWindowLongPtrW(hwnd, GWL_EXSTYLE)
    return (f'{cls!r} title={title!r} rect=({r.left},{r.top})-({r.right},{r.bottom}) '
            f'ex=0x{ex & 0xFFFFFFFF:08x}')


def find_game():
    """stalzoner.exe top-level window by class/title."""
    found = []
    @ctypes.WINFUNCTYPE(w.BOOL, w.HWND, w.LPARAM)
    def cb(h, lp):
        buf = ctypes.create_unicode_buffer(256)
        u32.GetClassNameW(h, buf, 256)
        if buf.value in ('GLFW30', 'GLFWWindow'):
            found.append(h)
        u32.GetWindowTextW(h, buf, 256)
        if buf.value == 'STALZONE':
            found.append(h)
        return True
    u32.EnumWindows(cb, 0)
    return found[0] if found else None


def pump(ms):
    end = time.time() + ms / 1000.0
    msg = MSG()
    while time.time() < end:
        while u32.PeekMessageW(ctypes.byref(msg), None, 0, 0, PM_REMOVE):
            u32.TranslateMessage(ctypes.byref(msg))
            u32.DispatchMessageW(ctypes.byref(msg))
        time.sleep(0.005)


def make_window(name, ex, style=WS_POPUP, disable=False, layered_alpha=None):
    hinst = ctypes.windll.kernel32.GetModuleHandleW(None)
    proc = WNDPROC(lambda h, m, wp, lp: u32.DefWindowProcW(h, m, wp, lp))
    global _procs
    _procs.append(proc)
    wc = WNDCLASSEXW()
    wc.cbSize = ctypes.sizeof(WNDCLASSEXW)
    wc.style = 0
    wc.lpfnWndProc = proc
    wc.hInstance = hinst
    wc.lpszClassName = name
    if not u32.RegisterClassExW(ctypes.byref(wc)):
        err = ctypes.get_last_error()
        if err != 1410:  # class already exists
            raise ctypes.WinError(err)
    sw, sh = u32.GetSystemMetrics(0), u32.GetSystemMetrics(1)
    h = u32.CreateWindowExW(ex, name, name, style, 0, 0, sw, sh,
                            None, None, hinst, None)
    if not h:
        raise ctypes.WinError(ctypes.get_last_error())
    if layered_alpha is not None:
        u32.SetLayeredWindowAttributes(h, 0, layered_alpha, LWA_ALPHA)
    u32.ShowWindow(h, SW_SHOWNOACTIVATE)
    u32.UpdateWindow(h)
    if disable:
        u32.EnableWindow(h, False)
    pump(250)
    return h


_procs = []


def main():
    game = find_game()
    print('game      ', hex(game) if game else None, describe(game))
    r = RECT()
    u32.GetWindowRect(game, ctypes.byref(r))
    cx, cy = (r.left + r.right) // 2, (r.top + r.bottom) // 2
    pts = [(cx, cy), (r.left + 120, r.top + 120), (r.right - 120, r.bottom - 120)]

    print('\n--- current state (esp overlay already running) ---')
    for p in pts:
        h = u32.WindowFromPoint(POINT(*p))
        print(f'  {p} -> {hex(h) if h else None} {describe(h)}')

    variants = [
        ('A topmost+transparent+tool+noact+noredir',
         EX_TOPMOST | EX_TRANSPARENT | EX_TOOLWINDOW | EX_NOACTIVATE | EX_NOREDIRECTION, False, None),
        ('B same + WS_DISABLED',
         EX_TOPMOST | EX_TRANSPARENT | EX_TOOLWINDOW | EX_NOACTIVATE | EX_NOREDIRECTION, True, None),
        ('C topmost+layered+transparent',
         EX_TOPMOST | EX_LAYERED | EX_TRANSPARENT | EX_TOOLWINDOW | EX_NOACTIVATE, False, 255),
        ('D topmost+disabled only (no transparent)',
         EX_TOPMOST | EX_TOOLWINDOW | EX_NOACTIVATE, True, None),
        ('E topmost+transparent only (no noredir)',
         EX_TOPMOST | EX_TRANSPARENT | EX_TOOLWINDOW | EX_NOACTIVATE, False, None),
    ]

    for label, ex, disable, alpha in variants:
        try:
            h = make_window('Probe' + label[0], ex, disable=disable, layered_alpha=alpha)
        except Exception as e:
            print(f'{label}: create failed {e}')
            continue
        print(f'\n--- {label}  hwnd={hex(h)}')
        for p in pts:
            t = u32.WindowFromPoint(POINT(*p))
            hit = 'GAME' if t == game else ('probe' if t == h else 'other')
            print(f'  {p} -> {hex(t) if t else None} {hit}')
        u32.DestroyWindow(h)
        pump(100)


if __name__ == '__main__':
    main()
