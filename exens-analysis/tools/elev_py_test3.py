import ctypes, sys, os
from ctypes import wintypes as w
from pathlib import Path
LOG = Path(__file__).with_name("elev_py_test3.log")
L=[]
def log(s):
    L.append(s); print(s, flush=True)
k = ctypes.WinDLL("kernel32", use_last_error=True)
a = ctypes.WinDLL("advapi32", use_last_error=True)
mypid = k.GetCurrentProcessId()
log("mypid=%d getpid=%d" % (mypid, os.getpid()))
# real handle via OpenProcess
ctypes.set_last_error(0)
h = k.OpenProcess(0x0400, False, mypid)  # QUERY_INFORMATION
log("OpenProcess(self,QUERY)=%s err=%d" % (h, ctypes.get_last_error()))
if h:
    t=w.HANDLE(); ctypes.set_last_error(0)
    ok=a.OpenProcessToken(h, 0x8, ctypes.byref(t))
    log("OpenProcessToken(real) ok=%s err=%d handle=%s" % (ok, ctypes.get_last_error(), t.value))
    if ok:
        e=w.DWORD(0); s=w.DWORD(0)
        a.GetTokenInformation(t,20,ctypes.byref(e),4,ctypes.byref(s))
        log("TokenElevation=%d" % e.value)
        k.CloseHandle(t)
    k.CloseHandle(h)
# also try -1 once more with err check right after
ctypes.set_last_error(0)
t2=w.HANDLE()
ok2=a.OpenProcessToken(ctypes.c_void_p(-1), 0x8, ctypes.byref(t2))
log("OpenProcessToken(-1) ok=%s err=%d handle=%s" % (ok2, ctypes.get_last_error(), t2.value))
# NtOpenProcessToken direct
try:
    nt = ctypes.WinDLL("ntdll", use_last_error=True)
    t3 = w.HANDLE(); ctypes.set_last_error(0)
    st = nt.NtOpenProcessToken(ctypes.c_void_p(-1), 0x8, ctypes.byref(t3))
    log("NtOpenProcessToken st=0x%08x err=%d handle=%s" % (st & 0xffffffff, ctypes.get_last_error(), t3.value))
except Exception as e:
    log("ntdll fail %r" % e)
LOG.write_text("\n".join(L), encoding="utf-8")
