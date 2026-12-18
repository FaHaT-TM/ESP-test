import ctypes, subprocess, time, os, shutil
from PIL import ImageGrab
u = ctypes.windll.user32; u.SetProcessDPIAware()
root = r"C:\Users\1vvv1\Documents\.freebuff\123\esp"; bdir = os.path.join(root,"build_ninja")
exe = os.path.join(bdir,"esp.exe"); ini = os.path.join(bdir,"esp.ini")
subprocess.run(["taskkill","/F","/IM","esp.exe"],capture_output=True); time.sleep(0.5)
shutil.copy(ini, ini+".bak2")
open(ini,"w").write(open(ini).read().replace("antiCapture=1","antiCapture=0").replace("hideOnCapture=1","hideOnCapture=0"))
p = subprocess.Popen([exe], cwd=bdir); time.sleep(3.0)
for i in range(3):
    time.sleep(0.5)
    ImageGrab.grab().crop((0,0,760,220)).save(rf"C:\Users\1vvv1\Documents\.freebuff\123\bench\wait2_{i}.png")
p.terminate(); p.wait(timeout=5); os.replace(ini+".bak2", ini)
print("ok")
