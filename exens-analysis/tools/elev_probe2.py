#!/usr/bin/env python3
import ctypes, os, sys, time
from ctypes import wintypes as w
from pathlib import Path
LOG = Path(__file__).with_name("elev_probe2.log")
def log(s):
    line = "[%s] %s" % (time.strftime("%H:%M:%S"), s)
    print(line, flush=True)
    with open(LOG, "a", encoding="utf-8") as f: f.write(line+"\n")
LOG.write_text("", encoding="utf-8")
pid = int(sys.argv[1]) if len(sys.argv) > 1 else 5740
log("pid=%d user=%s" % (pid, os.environ.get("USERNAME")))
k32 = ctypes.WinDLL("kernel32", use_last_error=True)
adv = ctypes.WinDLL("advapi32", use_last_error=True)
# elevation check
h = w.HANDLE()
if adv.OpenProcessToken(k32.GetCurrentProcess(), 0x8, ctypes.byref(h)):
    elev = w.DWORD(0); size = w.DWORD(0)
    adv.GetTokenInformation(h, 20, ctypes.byref(elev), ctypes.sizeof(elev), ctypes.byref(size))
    log("elevated=%d" % elev.value)
    # integrity
    buf = ctypes.create_string_buffer(1024); sz = w.DWORD(1024)
    if adv.GetTokenInformation(h, 25, buf, 1024, ctypes.byref(sz)):
        sid = ctypes.cast(buf, ctypes.POINTER(ctypes.c_void_p))[0]
        # SID subauthority is at offset... use ConvertSidToStringSid
        s = ctypes.c_wchar_p()
        adv.ConvertSidToStringSidW(ctypes.c_void_p(sid), ctypes.byref(s))
        log("integrity_sid=%s" % s.value)
log("OpenProcess QUERY+VM_READ...")
ph = k32.OpenProcess(0x0400 | 0x0010, False, pid)
err = ctypes.get_last_error()
log("OpenProcess result=%s err=%d" % (ph, err))
if ph: k32.CloseHandle(ph)
ph = k32.OpenProcess(0x001FFFFF, False, pid)
log("OpenProcess ALL_ACCESS result=%s err=%d" % (ph, ctypes.get_last_error()))
if ph: k32.CloseHandle(ph)
try:
    import frida
    log("frida version %s" % frida.__version__)
    try:
        s = frida.attach(pid)
        log("frida attach ok")
        s.detach()
    except Exception as e:
        log("frida attach FAIL %r" % e)
except Exception as e:
    log("frida import FAIL %r" % e)
log("done")
