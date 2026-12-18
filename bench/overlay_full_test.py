"""End-to-end overlay behaviour test against a running esp.exe.

Drives real input through SendInput (same path as a player's mouse/keyboard)
and asserts on window styles, shm config persistence and screen pixels.

Usage: python bench/overlay_full_test.py
Requires esp.exe running with antiCapture=0 so grabs can see it.
"""
import ctypes, ctypes.wintypes as w, os, subprocess, sys, time
sys.path.insert(0, os.path.dirname(__file__))
import menu_interact_probe as P

from PIL import ImageGrab

u32 = ctypes.WinDLL('user32', use_last_error=True)

class MOUSEINPUT(ctypes.Structure):
    _fields_ = [('dx', ctypes.c_long), ('dy', ctypes.c_long), ('mouseData', w.DWORD),
                ('dwFlags', w.DWORD), ('time', w.DWORD), ('dwExtraInfo', ctypes.c_size_t)]

class _U(ctypes.Union):
    _fields_ = [('mi', MOUSEINPUT), ('_pad', ctypes.c_byte * 32)]

class INPUT(ctypes.Structure):
    _fields_ = [('type', w.DWORD), ('u', _U)]

u32.SendInput.argtypes = [w.UINT, ctypes.POINTER(INPUT), ctypes.c_int]
u32.SendInput.restype = w.UINT
u32.SetCursorPos.argtypes = [ctypes.c_int, ctypes.c_int]
u32.GetCursorPos.argtypes = [ctypes.POINTER(P.POINT)]
u32.GetWindowLongPtrW.restype = ctypes.c_ssize_t
u32.GetWindowLongPtrW.argtypes = [w.HWND, ctypes.c_int]
u32.GetWindowDisplayAffinity.restype = w.BOOL
u32.GetWindowDisplayAffinity.argtypes = [w.HWND, ctypes.POINTER(w.DWORD)]
u32.GetWindowRect.argtypes = [w.HWND, ctypes.POINTER(P.RECT)]
u32.WindowFromPoint.restype = w.HWND
u32.WindowFromPoint.argtypes = [P.POINT]

GWL_EXSTYLE = -20
EX_LAYERED = 0x00080000
VK_INSERT, VK_END = 0x2D, 0x23
VK_F1, VK_F6, VK_F7, VK_F8, VK_F9 = 0x70, 0x75, 0x76, 0x77, 0x78
MOUSEEVENTF_LEFTDOWN = 0x0002
MOUSEEVENTF_LEFTUP = 0x0004
EXE = os.path.join(os.path.dirname(__file__), '..', 'esp', 'build_ninja', 'esp.exe')
INI = os.path.join(os.path.dirname(__file__), '..', 'esp', 'build_ninja', 'esp.ini')
BENCH = os.path.dirname(__file__)

results = []


def check(name, cond, detail=''):
    results.append((name, bool(cond), detail))
    print(('PASS ' if cond else 'FAIL ') + name + (f'  [{detail}]' if detail else ''))


def mouse(flag):
    inp = INPUT()
    inp.type = 0
    inp.u.mi.dwFlags = flag
    u32.SendInput(1, ctypes.byref(inp), ctypes.sizeof(INPUT))


def click(x, y):
    u32.SetCursorPos(x, y)
    time.sleep(0.12)
    mouse(MOUSEEVENTF_LEFTDOWN)
    time.sleep(0.05)
    mouse(MOUSEEVENTF_LEFTUP)
    time.sleep(0.12)


def drag(x1, y1, x2, y2, steps=12):
    u32.SetCursorPos(x1, y1)
    time.sleep(0.15)
    mouse(MOUSEEVENTF_LEFTDOWN)
    time.sleep(0.1)
    for i in range(1, steps + 1):
        u32.SetCursorPos(x1 + (x2 - x1) * i // steps, y1 + (y2 - y1) * i // steps)
        time.sleep(0.03)
    time.sleep(0.1)
    mouse(MOUSEEVENTF_LEFTUP)
    time.sleep(0.2)


def ex_of(h):
    return u32.GetWindowLongPtrW(h, GWL_EXSTYLE) & 0xFFFFFFFF


def layered(h):
    return bool(ex_of(h) & EX_LAYERED)


def cursor():
    p = P.POINT()
    u32.GetCursorPos(ctypes.byref(p))
    return p.x, p.y


def read_ini():
    out = {}
    try:
        for line in open(INI, encoding='utf-8'):
            if '=' in line:
                k, v = line.strip().split('=', 1)
                out[k] = v
    except OSError:
        pass
    return out


def grab(name):
    im = ImageGrab.grab()
    path = os.path.join(BENCH, name)
    im.save(path)
    return im


def pixel_col(im, x, y):
    r, g, b = im.getpixel((x, y))[:3]
    return r, g, b


def main():
    # clean ini so values come from defaults
    try:
        os.remove(INI)
    except OSError:
        pass
    proc = subprocess.Popen([EXE], cwd=os.path.dirname(EXE))
    time.sleep(2.0)
    esp = P.find_hwnd(proc.pid, cls='SysTrayHostWnd')
    check('overlay window created', esp is not None, f'pid={proc.pid} hwnd={hex(esp) if esp else None}')
    if not esp:
        return 1

    # fresh default file has antiCapture=1 -> screenshot would hide the panel.
    # Toggle anti-capture with F6 to turn it off for the visual checks, then
    # F6 again at the end to restore the default.
    u32.SetCursorPos(600, 400)
    time.sleep(0.3)

    # idle must be click-through (layered) and excluded from capture
    aff = w.DWORD(0)
    u32.GetWindowDisplayAffinity(esp, ctypes.byref(aff))
    check('idle layered click-through', layered(esp), f'ex={ex_of(esp):#x}')
    check('idle affinity=0x11', aff.value == 0x11, hex(aff.value))

    P.send_key(VK_F6)   # antiCapture off -> visible in grabs
    time.sleep(0.5)
    aff = w.DWORD(0)
    u32.GetWindowDisplayAffinity(esp, ctypes.byref(aff))
    check('F6 turns exclusion off (affinity 0)', aff.value == 0, hex(aff.value))
    im = grab('t01_waiting.png')
    # Waiting panel accent bar sits at x ~= fs*1.1 (18.7 px) inside the box:
    # count green-dominant pixels in a small strip left of the text column.
    strip = im.crop((14, 24, 28, 130))
    green = sum(1 for p in strip.getdata() if p[1] > p[0] + 60 and p[1] > 120)
    check('waiting panel drawn (accent bar)', green > 40, f'green_px={green}')

    # OPEN menu
    P.send_key(VK_INSERT)
    time.sleep(0.4)
    u32.SetCursorPos(150, 90)
    time.sleep(0.4)
    check('menu open: not layered over panel', not layered(esp), f'ex={ex_of(esp):#x}')
    hit = u32.WindowFromPoint(P.POINT(150, 90))
    check('hit over panel is overlay', hit == esp, hex(hit) if hit else None)
    im = grab('t02_menu_open.png')

    # F1 -> Master off + toast
    P.send_key(VK_F1)
    time.sleep(0.35)
    im2 = grab('t03_toast_master_off.png')
    # toast sits centered at top: look for bright text pixels in the toast band
    band = im2.crop((im2.width // 2 - 160, 24, im2.width // 2 + 160, 70))
    bright = sum(1 for p in band.getdata() if p[0] > 200 and p[1] > 220)
    check('F1 toast rendered', bright > 60, f'bright={bright}')
    P.send_key(VK_F1)   # back on
    time.sleep(0.25)

    # F7 -> ui scale cycles 1.0 -> 1.25 ; grab and confirm panel got wider? Compare
    P.send_key(VK_F7)
    time.sleep(0.5)
    grab('t04_uiscale_125.png')

    # drag panel from title bar (150, 32) to (700, 260)
    drag(150, 32, 700, 260)
    time.sleep(0.4)
    u32.SetCursorPos(700, 300)      # inside the moved panel
    time.sleep(0.35)
    grab('t05_dragged.png')
    hit_new = u32.WindowFromPoint(P.POINT(700, 300))
    check('panel moved after drag (input region follows)', hit_new == esp, hex(hit_new or 0))

    # move cursor off the panel: the overlay must drop back to click-through
    u32.SetCursorPos(1300, 800)
    time.sleep(0.4)
    check('cursor off panel -> layered again', layered(esp), f'ex={ex_of(esp):#x}')
    hit_off = u32.WindowFromPoint(P.POINT(1300, 800))
    check('cursor off panel -> click reaches what is underneath', hit_off != esp,
          hex(hit_off or 0))

    # close menu: idle must be click-through everywhere
    P.send_key(VK_INSERT)
    time.sleep(0.4)
    hit_idle = u32.WindowFromPoint(P.POINT(150, 90))
    check('menu closed -> idle hit is not overlay', hit_idle != esp, hex(hit_idle or 0))

    # F8 -> hide on blur on: foreground is not the game, overlay must hide;
    # F8 again -> returns. (F8 is polled through GetAsyncKeyState, so it works
    # while the window is hidden.)
    P.send_key(VK_F8)
    time.sleep(0.6)
    hidden = not u32.IsWindowVisible(esp)
    grab('t06_hide_on_blur.png')
    P.send_key(VK_F8)
    time.sleep(0.6)
    shown = u32.IsWindowVisible(esp)
    check('F8 hide on blur hides + restores', hidden and shown, f'hidden={hidden} shown={shown}')

    # F9 -> reset panel to 20,20 and ui scale 1.0, then reopen menu to see it
    P.send_key(VK_F9)
    time.sleep(0.4)
    P.send_key(VK_INSERT)
    time.sleep(0.4)
    u32.SetCursorPos(150, 90)
    time.sleep(0.4)
    grab('t07_reset.png')
    hit_reset = u32.WindowFromPoint(P.POINT(150, 90))
    check('F9 reset returns panel to (20,20)', hit_reset == esp, hex(hit_reset or 0))
    P.send_key(VK_INSERT)
    time.sleep(0.4)
    u32.SetCursorPos(1300, 800)
    time.sleep(0.4)
    check('menu closed -> layered again', layered(esp), f'ex={ex_of(esp):#x}')

    # F6 -> restore antiCapture on, verify affinity back to 0x11 and ini persisted on END
    P.send_key(VK_F6)
    time.sleep(0.5)
    aff = w.DWORD(0)
    u32.GetWindowDisplayAffinity(esp, ctypes.byref(aff))
    check('F6 back on -> affinity 0x11', aff.value == 0x11, hex(aff.value))

    # END -> graceful quit writes esp.ini
    P.send_key(VK_END)
    time.sleep(1.0)
    alive = proc.poll() is None
    check('END exits cleanly', not alive, f'rc={proc.poll()}')
    ini = read_ini()
    (k, v), = [(k, v) for k, v in ini.items() if k == 'antiCapture'] or [(None, None)]
    check('ini saved on exit', bool(ini), f'{len(ini)} keys')
    check('ini antiCapture restored 1', ini.get('antiCapture') == '1', ini.get('antiCapture'))
    check('ini menuX reset 20', ini.get('menuX', '').startswith('20'), ini.get('menuX'))
    check('ini uiScale reset 1', float(ini.get('uiScale', '0')) == 1.0, ini.get('uiScale'))

    bad = [r for r in results if not r[1]]
    print(f'\n{len(results) - len(bad)}/{len(results)} checks passed')
    return 0 if not bad else 1


if __name__ == '__main__':
    sys.exit(main())
