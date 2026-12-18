import ctypes, ctypes.wintypes as wt, subprocess, time, os, shutil
from PIL import ImageGrab

u = ctypes.windll.user32
u.SetProcessDPIAware()
root = r"C:\Users\1vvv1\Documents\.freebuff\123\esp"
bdir = os.path.join(root, "build_ninja")
exe = os.path.join(bdir, "esp.exe")
ini = os.path.join(bdir, "esp.ini")

subprocess.run(["taskkill", "/F", "/IM", "esp.exe"], capture_output=True)
time.sleep(0.5)
shutil.copy(ini, ini + ".diagbak")
txt = open(ini).read().replace("antiCapture=1", "antiCapture=0")
open(ini, "w").write(txt)

p = subprocess.Popen([exe], cwd=bdir)
time.sleep(1.5)
# open menu
u.keybd_event(0x2D, 0, 0, 0); time.sleep(0.05); u.keybd_event(0x2D, 0, 2, 0)
time.sleep(0.8)
img = ImageGrab.grab()
img.save(r"C:\Users\1vvv1\Documents\.freebuff\123\bench\diag_menu.png")
# crop top-left 700x700 for detail
img.crop((0, 0, 760, 700)).save(r"C:\Users\1vvv1\Documents\.freebuff\123\bench\diag_menu_crop.png")
u.keybd_event(0x2D, 0, 0, 0); time.sleep(0.05); u.keybd_event(0x2D, 0, 2, 0)
time.sleep(0.6)
ImageGrab.grab().crop((0, 0, 760, 300)).save(r"C:\Users\1vvv1\Documents\.freebuff\123\bench\diag_wait_crop.png")
p.terminate()
p.wait(timeout=5)
os.replace(ini + ".diagbak", ini)
print("done", img.size)
