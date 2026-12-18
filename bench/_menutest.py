import ctypes, ctypes.wintypes as wt, subprocess, sys, time
u = ctypes.windll.user32
u.SetCursorPos(500,500); time.sleep(0.2)
# press INSERT to open menu
u.keybd_event(0x2D,0,0,0); time.sleep(0.05); u.keybd_event(0x2D,0,2,0)
time.sleep(0.6)
# check hit test at game area and panel
import win32gui if False else None
