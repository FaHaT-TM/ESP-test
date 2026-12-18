#!/usr/bin/env python3
import ctypes, sys, time
from ctypes import wintypes as w
from pathlib import Path
LOG = Path(__file__).with_name("elev_probe3.log")
def log(s):
    line = "[%s] %s" % (time.strftime("%H:%M:%S"), s)
    print(line, flush=True)
    with open(LOG, "a", encoding="utf-8") as f: f.write(line+"\n")
LOG.write_text("", encoding="utf-8")
pid = int(sys.argv[1]) if len(sys.argv)>1 else 5740

def enable_debug():
    k32 = ctypes.WinDLL("kernel32", use_last_error=True)
    adv = ctypes.WinDLL("advapi32", use_last_error=True)
    class LUID(ctypes.Structure):
        _fields_=[("LowPart",w.DWORD),("HighPart",w.LONG)]
    class LAA(ctypes.Structure):
        _fields_=[("Luid",LUID),("Attributes",w.DWORD)]
    class TP(ctypes.Structure):
        _fields_=[("Count",w.DWORD),("Priv",LAA*1)]
    tok=w.HANDLE()
    if not adv.OpenProcessToken(k32.GetCurrentProcess(),0x0020|0x0008,ctypes.byref(tok)):
        log("OpenProcessToken err=%d"%ctypes.get_last_error()); return False
    # query current state
    luid=LUID()
    if not adv.LookupPrivilegeValueW(None,"SeDebugPrivilege",ctypes.byref(luid)):
        log("Lookup err=%d"%ctypes.get_last_error()); return False
    tp=TP(1,(LAA*1)(LUID_AND:=LAA(luid,0x2)))
    # need fresh struct each time
    tp2=TP(); tp2.Count=1; tp2.Priv[0].Luid= luid; tp2.Priv[0].Attributes=0x2
    ok=adv.AdjustTokenPrivileges(tok,False,ctypes.byref(tp2),ctypes.sizeof(tp2),None,None)
    err=ctypes.get_last_error()
    log("AdjustTokenPrivileges ok=%s err=%d (12288=not_all_assigned)"%(ok,err))
    # verify
    tpq=TP(); tpq.Count=1
    adv.GetTokenInformation(tok,3,ctypes.byref(tpq),ctypes.sizeof(tpq),ctypes.byref(w.DWORD(ctypes.sizeof(tpq))))
    log("priv after: attrs=0x%x"%tpq.Priv[0].Attributes)
    k32.CloseHandle(tok)
    return ok

log("enable debug...")
enable_debug()
k32 = ctypes.WinDLL("kernel32", use_last_error=True)
ph = k32.OpenProcess(0x0400|0x0010, False, pid)
log("OpenProcess QUERY+VMREAD=%s err=%d"%(ph, ctypes.get_last_error()))
if ph: k32.CloseHandle(ph)
try:
    import frida
    s=frida.attach(pid)
    log("frida attach OK")
    sc=s.create_script("send({ok:1, base: Process.getModuleByName('ExensService.exe').base.toString()});")
    sc.on("message", lambda m,d: log("msg %r"%(m,)))
    sc.load(); sc.unload(); s.detach()
    log("script OK")
except Exception as e:
    log("frida FAIL %r"%e)
log("done")
