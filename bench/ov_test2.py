import ctypes, subprocess, time, sys
from ctypes import wintypes
u = ctypes.windll.user32
u.SetProcessDPIAware()

exe = r"C:\Users\1vvv1\Documents\.freebuff\123\esp\build_ninja\esp.exe"
p = subprocess.Popen([exe], cwd=r"C:\Users\1vvv1\Documents\.freebuff\123\esp\build_ninja")
time.sleep(1.5)

def find_hwnd(title="ofx esp"):
    found = []
    @ctypes.WINFUNCTYPE(ctypes.c_bool, wintypes.HWND, wintypes.LPARAM)
    def cb(h, l):
        buf = ctypes.create_unicode_buffer(256)
        u.GetWindowTextW(h, buf, 256)
        if buf.value == title:
            found.append(h)
        return True
    u.EnumWindows(cb, 0)
    return found[0] if found else None

def exstyle(h):
    return u.GetWindowLongPtrW(h, -20) & 0xffffffff

def state(tag):
    h = find_hwnd()
    if not h:
        print(tag, "no hwnd"); return
    r = wintypes.RECT(); u.GetWindowRect(h, ctypes.byref(r))
    ex = exstyle(h)
    # key states
    print(tag, "hwnd", hex(h), "rect", (r.left,r.top,r.right,r.bottom),
          "TRANSPARENT", bool(ex & 0x20), "LAYERED", bool(ex & 0x80000), "TOPMOST", bool(ex & 0x8))

state("closed")

# press INSERT
u.keybd_event(0x2D, 0, 0, 0); time.sleep(0.05); u.keybd_event(0x2D, 0, 2, 0)
time.sleep(0.6)
# move cursor to middle of screen, away from menu panel (menu at 20,20 size 300)
u.SetCursorPos(900, 600)
time.sleep(0.5)
state("menu-open cursor-outside")

h = find_hwnd()
pt = wintypes.POINT(900, 600)
u.WindowFromPoint.restype = wintypes.HWND
print("WindowFromPoint(900,600)", hex(u.WindowFromPoint(pt) or 0), "overlay?", u.WindowFromPoint(pt)==h)

# move cursor over panel
u.SetCursorPos(100, 100)
time.sleep(0.5)
state("menu-open cursor-inside-panel")
print("WindowFromPoint(100,100)", hex(u.WindowFromPoint(wintypes.POINT(100,100)) or 0), "overlay?", u.WindowFromPoint(wintypes.POINT(100,100))==h)

# back outside
u.SetCursorPos(900, 600)
time.sleep(0.4)
state("menu-open cursor-outside-again")

# close menu
u.keybd_event(0x2D, 0, 0, 0); time.sleep(0.05); u.keybd_event(0x2D, 0, 2, 0)
time.sleep(0.4)
state("menu-closed")

p.terminate()
