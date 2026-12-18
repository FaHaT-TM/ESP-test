#!/usr/bin/env python3
import time, sys
from pathlib import Path
import frida
LOG = Path(__file__).with_name("frida_enum_probe.log")
def log(s):
    line = "[%s] %s" % (time.strftime("%H:%M:%S"), s)
    print(line, flush=True)
    with open(LOG, "a", encoding="utf-8") as f: f.write(line+"\n")
LOG.write_text("", encoding="utf-8")
log("probe start")
try:
    dev = frida.get_local_device()
    log("device ok")
    procs = dev.enumerate_processes()
    log("enum count %d" % len(procs))
    for p in procs:
        if "exens" in p.name.lower() or "stalzoner" in p.name.lower():
            log("seen pid=%d name=%s" % (p.pid, p.name))
    # try attach to service pid by system lookup via ctypes? use enumerated above; if not seen, try known pid from argv
    if len(sys.argv) > 1:
        pid = int(sys.argv[1])
        log("try attach pid %d" % pid)
        try:
            s = frida.attach(pid)
            log("attach ok pid %d" % pid)
            sc = s.create_script("'ready';")
            sc.on("message", lambda m,d: log("msg %r" % (m,)))
            sc.load()
            log("script loaded pid %d" % pid)
            sc.unload(); s.detach()
        except Exception as e:
            log("attach FAIL pid %d: %r" % (pid, e))
except Exception as e:
    log("FAIL %r" % e)
log("probe done")
