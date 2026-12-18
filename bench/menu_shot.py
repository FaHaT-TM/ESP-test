"""Open the menu, park the cursor on the panel, grab the screen, click the
'Master' checkbox and grab again so the toggle is visible in the images."""
import ctypes, ctypes.wintypes as w, time, sys, os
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

MOUSEEVENTF_LEFTDOWN = 0x0002
MOUSEEVENTF_LEFTUP = 0x0004


def click(x, y):
    u32.SetCursorPos(x, y)
    time.sleep(0.15)
    for flag in (MOUSEEVENTF_LEFTDOWN, MOUSEEVENTF_LEFTUP):
        inp = INPUT()
        inp.type = 0
        inp.u.mi.dwFlags = flag
        u32.SendInput(1, ctypes.byref(inp), ctypes.sizeof(INPUT))
        time.sleep(0.06)


if __name__ == '__main__':
    esp_pid, game_pid = P.pid_of('esp'), P.pid_of('stalzoner')
    esp = P.find_hwnd(esp_pid, cls='SysTrayHostWnd')
    game = P.find_hwnd(game_pid, title='STALZONE')
    if not esp:
        print('esp not running'); sys.exit(1)
    P.send_key(P.VK_INSERT)      # open menu (if closed)
    time.sleep(0.3)
    u32.SetCursorPos(120, 80)
    time.sleep(0.4)
    P.state(esp, game, 'menu open, cursor on panel')
    ImageGrab.grab().save(os.path.join(os.path.dirname(__file__), 'menu_on_layered.png'))
    print('saved menu_on_layered.png')
