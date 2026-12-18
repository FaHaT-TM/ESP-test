import ctypes, subprocess, time, threading, tkinter as tk
from ctypes import wintypes
u = ctypes.windll.user32
u.SetProcessDPIAware()

clicks = []

root = tk.Tk()
root.title("clicktarget")
root.geometry("1680x1050+0+0")
root.attributes("-topmost", False)
canvas = tk.Canvas(root, bg="black", highlightthickness=0)
canvas.pack(fill="both", expand=True)
def on_click(e):
    clicks.append((e.x, e.y, time.time()))
    print("GOT CLICK", e.x, e.y)
canvas.bind("<Button-1>", on_click)
root.update()

exe = r"C:\Users\1vvv1\Documents\.freebuff\123\esp\build_ninja\esp.exe"
p = subprocess.Popen([exe], cwd=r"C:\Users\1vvv1\Documents\.freebuff\123\esp\build_ninja")

def pump(sec):
    end = time.time() + sec
    while time.time() < end:
        root.update()
        time.sleep(0.01)

pump(1.5)

def click(x, y):
    u.SetCursorPos(x, y)
    pump(0.15)
    u.mouse_event(2, 0, 0, 0, 0)  # LEFTDOWN
    time.sleep(0.03)
    u.mouse_event(4, 0, 0, 0, 0)  # LEFTUP
    pump(0.3)

print("test1 click while menu closed at 900,600")
clicks.clear(); click(900, 600); print("  clicks:", len(clicks))

# open menu
u.keybd_event(0x2D, 0, 0, 0); time.sleep(0.05); u.keybd_event(0x2D, 0, 2, 0)
pump(0.5)

print("test2 click while menu open, outside panel at 900,600")
clicks.clear(); click(900, 600); print("  clicks:", len(clicks))

print("test3 click while menu open, inside panel at 100,100")
clicks.clear(); click(100, 100); print("  clicks:", len(clicks))

# close
u.keybd_event(0x2D, 0, 0, 0); time.sleep(0.05); u.keybd_event(0x2D, 0, 2, 0)
pump(0.4)
print("test4 click after menu closed at 900,600")
clicks.clear(); click(900, 600); print("  clicks:", len(clicks))

p.terminate()
root.destroy()
