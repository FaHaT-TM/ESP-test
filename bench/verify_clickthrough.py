"""Verify the overlay no longer intercepts clicks meant for stalzoner.exe.

Checks, in order:
  - ex-style of the overlay hwnd (WS_EX_LAYERED must be present while idle)
  - WindowFromPoint at several points (must return the game hwnd, not the overlay)
  - GetWindowDisplayAffinity (must be 0x11 with antiCapture on)
  - a screen grab with antiCapture off, to prove DComp still presents on the
    layered window (the overlay is visible when not excluded)
"""
import ctypes, ctypes.wintypes as w, subprocess, time, sys, os

u32 = ctypes.WinDLL('user32', use_last_error=True)

class POINT(ctypes.Structure):
    _fields_ = [('x', ctypes.c_long), ('y', ctypes.c_long)]

class RECT(ctypes.Structure):
    _fields_ = [('left', ctypes.c_long), ('top', ctypes.c_long),
                ('right', ctypes.c_long), ('bottom', ctypes.c_long)]

u32.WindowFromPoint.restype = w.HWND
u32.WindowFromPoint.argtypes = [POINT]
u32.GetWindowDisplayAffinity.restype = w.BOOL
u32.GetWindowDisplayAffinity.argtypes = [w.HWND, ctypes.POINTER(w.DWORD)]
u32.GetWindowLongPtrW.restype = ctypes.c_ssize_t
u32.GetWindowLongPtrW.argtypes = [w.HWND, ctypes.c_int]
u32.GetClassNameW.argtypes = [w.HWND, w.LPWSTR, ctypes.c_int]
u32.GetWindowTextW.argtypes = [w.HWND, w.LPWSTR, ctypes.c_int]
u32.GetWindowRect.argtypes = [w.HWND, ctypes.POINTER(RECT)]
u32.IsWindowVisible.argtypes = [w.HWND]

GWL_EXSTYLE = -20


def pid_of(name):
    out = subprocess.check_output(
        ['powershell', '-NoProfile', '-Command',
         f"(Get-Process -Name {name} -ErrorAction SilentlyContinue | Select-Object -First 1).Id"],
        text=True).strip()
    return int(out) if out else None


def windows_of(pid):
    res = []
    @ctypes.WINFUNCTYPE(w.BOOL, w.HWND, w.LPARAM)
    def cb(h, lp):
        p = w.DWORD(0)
        u32.GetWindowThreadProcessId(h, ctypes.byref(p))
        if p.value == pid:
            res.append(h)
        return True
    u32.EnumWindows(cb, 0)
    return res


def describe(h):
    buf = ctypes.create_unicode_buffer(256)
    u32.GetClassNameW(h, buf, 256)
    title = buf.value
    u32.GetWindowTextW(h, buf, 256)
    r = RECT()
    u32.GetWindowRect(h, ctypes.byref(r))
    ex = u32.GetWindowLongPtrW(h, GWL_EXSTYLE) & 0xFFFFFFFF
    aff = w.DWORD(0)
    u32.GetWindowDisplayAffinity(h, ctypes.byref(aff))
    return (f'cls={title!r} title={buf.value!r} vis={bool(u32.IsWindowVisible(h))} '
            f'rect=({r.left},{r.top})-({r.right},{r.bottom}) ex=0x{ex:08x} affinity=0x{aff.value:x}')


def grab(path):
    try:
        from PIL import ImageGrab
        im = ImageGrab.grab()
        im.save(path)
        return im
    except Exception as e:
        print('grab failed:', e)
        return None


def main():
    mode = sys.argv[1] if len(sys.argv) > 1 else 'check'
    esp_pid = pid_of('esp')
    game_pid = pid_of('stalzoner')
    print('esp pid', esp_pid, 'game pid', game_pid)
    game_wins = windows_of(game_pid) if game_pid else []
    game_hwnd = None
    for h in game_wins:
        buf = ctypes.create_unicode_buffer(256)
        u32.GetWindowTextW(h, buf, 256)
        if buf.value == 'STALZONE':
            game_hwnd = h
    esp_wins = windows_of(esp_pid) if esp_pid else []
    esp_hwnd = None
    for h in esp_wins:
        buf = ctypes.create_unicode_buffer(256)
        u32.GetClassNameW(h, buf, 256)
        if buf.value == 'SysTrayHostWnd':
            esp_hwnd = h
    print('game hwnd', hex(game_hwnd) if game_hwnd else None, describe(game_hwnd) if game_hwnd else '')
    print('esp  hwnd', hex(esp_hwnd) if esp_hwnd else None, describe(esp_hwnd) if esp_hwnd else '')

    if esp_hwnd and game_hwnd:
        r = RECT()
        u32.GetWindowRect(game_hwnd, ctypes.byref(r))
        pts = [((r.left + r.right) // 2, (r.top + r.bottom) // 2),
               (r.left + 150, r.top + 150),
               (r.right - 150, r.bottom - 150),
               (r.left + 400, r.top + 500)]
        for p in pts:
            t = u32.WindowFromPoint(POINT(*p))
            who = 'GAME' if t == game_hwnd else ('OVERLAY' if t == esp_hwnd else f'{t:#x}')
            print(f'  hit {p} -> {who}')

    if mode == 'shot':
        im = grab(sys.argv[2])
        if im:
            for p in [(840, 525), (100, 100)]:
                print('  pixel', p, im.getpixel(p))


if __name__ == '__main__':
    main()
