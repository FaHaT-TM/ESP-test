"""Live check of the menu input path.

Assumes esp.exe is already running over stalzoner.exe with the menu closed.
1. Send a real INSERT keystroke (SendInput) -> menu opens.
2. Park the cursor inside the panel -> overlay must drop WS_EX_LAYERED so the
   panel is hit-testable; WindowFromPoint over the panel must return the overlay.
3. Move the cursor off the panel -> WS_EX_LAYERED must come back and
   WindowFromPoint must return the game again.
4. Report the affinity throughout.
"""
import ctypes, ctypes.wintypes as w, subprocess, time, sys, os

u32 = ctypes.WinDLL('user32', use_last_error=True)

class POINT(ctypes.Structure):
    _fields_ = [('x', ctypes.c_long), ('y', ctypes.c_long)]

class RECT(ctypes.Structure):
    _fields_ = [('left', ctypes.c_long), ('top', ctypes.c_long),
                ('right', ctypes.c_long), ('bottom', ctypes.c_long)]

class KEYBDINPUT(ctypes.Structure):
    _fields_ = [('wVk', w.WORD), ('wScan', w.WORD), ('dwFlags', w.DWORD),
                ('time', w.DWORD), ('dwExtraInfo', ctypes.c_size_t)]

class MOUSEINPUT(ctypes.Structure):
    _fields_ = [('dx', ctypes.c_long), ('dy', ctypes.c_long), ('mouseData', w.DWORD),
                ('dwFlags', w.DWORD), ('time', w.DWORD), ('dwExtraInfo', ctypes.c_size_t)]

class _INPUTUNION(ctypes.Union):
    _fields_ = [('ki', KEYBDINPUT), ('mi', MOUSEINPUT), ('_pad', ctypes.c_byte * 32)]

class INPUT(ctypes.Structure):
    _fields_ = [('type', w.DWORD), ('u', _INPUTUNION)]

u32.SendInput.argtypes = [w.UINT, ctypes.POINTER(INPUT), ctypes.c_int]
u32.SendInput.restype = w.UINT
u32.WindowFromPoint.restype = w.HWND
u32.WindowFromPoint.argtypes = [POINT]
u32.GetWindowLongPtrW.restype = ctypes.c_ssize_t
u32.GetWindowLongPtrW.argtypes = [w.HWND, ctypes.c_int]
u32.GetWindowDisplayAffinity.restype = w.BOOL
u32.GetWindowDisplayAffinity.argtypes = [w.HWND, ctypes.POINTER(w.DWORD)]
u32.SetCursorPos.argtypes = [ctypes.c_int, ctypes.c_int]

GWL_EXSTYLE = -20
INPUT_KEYBOARD = 1
KEYEVENTF_KEYUP = 0x0002
VK_INSERT = 0x2D


def send_key(vk):
    # Hold for 120 ms: the overlay polls GetAsyncKeyState once per frame, and a
    # down+up in the same SendInput batch can fall entirely between two polls.
    inp = (INPUT * 2)()
    inp[0].type = INPUT_KEYBOARD
    inp[0].u.ki.wVk = vk
    inp[1].type = INPUT_KEYBOARD
    inp[1].u.ki.wVk = vk
    inp[1].u.ki.dwFlags = KEYEVENTF_KEYUP
    u32.SendInput(1, ctypes.byref(inp[0]), ctypes.sizeof(INPUT))
    time.sleep(0.12)
    u32.SendInput(1, ctypes.byref(inp[1]), ctypes.sizeof(INPUT))
    time.sleep(0.12)


def pid_of(name):
    out = subprocess.check_output(
        ['powershell', '-NoProfile', '-Command',
         f"(Get-Process -Name {name} -ErrorAction SilentlyContinue | Select-Object -First 1).Id"],
        text=True).strip()
    return int(out) if out else None


def find_hwnd(pid, cls=None, title=None):
    res = []
    @ctypes.WINFUNCTYPE(w.BOOL, w.HWND, w.LPARAM)
    def cb(h, lp):
        p = w.DWORD(0)
        u32.GetWindowThreadProcessId(h, ctypes.byref(p))
        if p.value == pid:
            buf = ctypes.create_unicode_buffer(256)
            if cls:
                u32.GetClassNameW(h, buf, 256)
                if buf.value == cls:
                    res.append(h)
            elif title:
                u32.GetWindowTextW(h, buf, 256)
                if buf.value == title:
                    res.append(h)
        return True
    u32.EnumWindows(cb, 0)
    return res[0] if res else None


def state(esp, game, label):
    ex = u32.GetWindowLongPtrW(esp, GWL_EXSTYLE) & 0xFFFFFFFF
    aff = w.DWORD(0)
    u32.GetWindowDisplayAffinity(esp, ctypes.byref(aff))
    layered = bool(ex & 0x80000)
    hits = {}
    for p in [(60, 40), (100, 100), (840, 525), (1400, 800)]:
        t = u32.WindowFromPoint(POINT(*p))
        hits[p] = 'GAME' if t == game else ('OVERLAY' if t == esp else f'{t:#x}')
    print(f'{label}: ex=0x{ex:08x} layered={layered} affinity=0x{aff.value:x} hits={hits}')


def main():
    esp_pid, game_pid = pid_of('esp'), pid_of('stalzoner')
    esp = find_hwnd(esp_pid, cls='SysTrayHostWnd')
    game = find_hwnd(game_pid, title='STALZONE')
    print('esp', hex(esp) if esp else None, 'game', hex(game) if game else None)
    if not esp or not game:
        return
    state(esp, game, 'menu closed, cursor wherever')

    send_key(VK_INSERT)
    time.sleep(0.4)
    print('INSERT sent')

    u32.SetCursorPos(120, 80)      # inside the panel (20,20 + 340 wide)
    time.sleep(0.5)
    state(esp, game, 'cursor on panel')

    u32.SetCursorPos(1300, 850)    # off the panel, over the game
    time.sleep(0.5)
    state(esp, game, 'cursor off panel')

    send_key(VK_INSERT)            # close the menu again
    time.sleep(0.3)
    state(esp, game, 'menu closed again')


if __name__ == '__main__':
    main()
