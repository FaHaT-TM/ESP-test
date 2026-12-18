#!/usr/bin/env python3
"""Elevated probe: can this context see/attach ExensService.exe? Read-only."""
import sys, ctypes
from pathlib import Path
import frida

LOG = Path(__file__).with_name("attach_probe.log")
def log(s):
    print(s, flush=True)
    with open(LOG, "a", encoding="utf-8") as f: f.write(str(s) + "\n")

LOG.write_text("", encoding="utf-8")

k32 = ctypes.WinDLL("kernel32", use_last_error=True)
k32.OpenProcess.restype = ctypes.c_void_p
h = k32.OpenProcess(0x0410, False, 10600)  # QUERY|VM_READ
print("OpenProcess handle:", h, "err:", ctypes.get_last_error() if not h else 0, flush=True)
log("OpenProcess handle: %r err: %r" % (h, ctypes.get_last_error() if not h else 0))
if h: k32.CloseHandle(ctypes.c_void_p(h))

procs = [(p.pid, p.name) for p in frida.get_local_device().enumerate_processes() if "xens" in p.name.lower()]
print("frida sees:", procs, flush=True)
log("frida sees: %r" % (procs,))
try:
    s = frida.attach(10600)
    print("attach ok", flush=True)
    log("attach ok")
    sc = s.create_script("send(Process.enumerateModules().map(m=>m.name).join(','))")
    got = []
    sc.on("message", lambda m, d: got.append(str(m)))
    sc.load()
    print("modules msg:", got[:2], flush=True)
    log("modules msg: %r" % (got[:2],))
    sc.unload(); s.detach()
except Exception as e:
    print("attach failed:", repr(e), flush=True)
    log("attach failed: %r" % (e,))
