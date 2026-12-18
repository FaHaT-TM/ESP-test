import ctypes, sys, os, time
from ctypes import wintypes as w
from pathlib import Path
LOG = Path(__file__).with_name("elev_py_test2.log")
lines = []
def log(s):
    lines.append(s)
    print(s, flush=True)
log("exe %s pid %d argv %r" % (sys.executable, os.getpid(), sys.argv))
k = ctypes.WinDLL("kernel32", use_last_error=True)
a = ctypes.WinDLL("advapi32", use_last_error=True)
cur = k.GetCurrentProcess()
log("GetCurrentProcess %s err %d" % (cur, ctypes.get_last_error()))
for access, label in [(0x0008, "QUERY"), (0x0020|0x0008, "ASSIGN+QUERY"), (0x001F01FF, "ALL")]:
    t = w.HANDLE()
    ctypes.set_last_error(0)
    ok = a.OpenProcessToken(cur, access, ctypes.byref(t))
    log("%s ok=%s err=%d handle=%s" % (label, ok, ctypes.get_last_error(), t.value))
    if ok:
        e = w.DWORD(0); s = w.DWORD(0)
        a.GetTokenInformation(t, 20, ctypes.byref(e), ctypes.sizeof(e), ctypes.byref(s))
        log("  TokenElevation=%d" % e.value)
        k.CloseHandle(t)
LOG.write_text("\n".join(lines), encoding="utf-8")
