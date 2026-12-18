#!/usr/bin/env python3
"""Positive control for fill47 hooks: same attach mechanism, known hot entry.

Hooks RVA 0x3c94b0 (9388 static E8 callers in image.bin, the hottest
target) in the RUNNING ExensService.exe. Does not start/stop anything.
Attach-only, 60s window, log to _posctrl.log. Run elevated.
"""
import sys, time
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import frida
from fill47_watcher import _enable_debug_privilege, _find_service_pids

LOG = Path(__file__).with_name("_posctrl.log")
DURATION = int(sys.argv[1]) if len(sys.argv) > 1 else 60
TARGET_RVA = 0x3C94B0
# same 40-byte AoB approach: first bytes at the entry in image.bin
SIG40 = "4883ec104c8914244c895c24084d33db4c8d5424184c2bd04d0f42d3654c8b1c25100000004d3bd3"

JS = r"""
'use strict';
var MOD = Process.getModuleByName('ExensService.exe');
var BASE = MOD.base;
function retRva(ra){ try{ if(ra.compare(BASE)>=0 && ra.compare(BASE.add(MOD.size))<0) return '0x'+ra.sub(BASE).toString(16);}catch(e){} return null; }
function resolve(rva, sig){
  try { var hits = Memory.scanSync(MOD.base, MOD.size, sig);
    if (hits.length===1){ var off=hits[0].address.sub(MOD.base).toInt32(); return {addr:hits[0].address, how:'sig', off:off, rva_match: off===rva, hits:1}; }
    return {addr: BASE.add(rva), how: hits.length===0?'sigmiss':'sigdup', hits:hits.length};
  } catch(e){ return {addr: BASE.add(rva), how:'scanerr', err:''+e}; }
}
function hookEntry(rva, name, sig){
  var r = resolve(rva, sig); var counter = 0;
  try {
    Interceptor.attach(r.addr, {
      onEnter: function(args){ counter++; this.n=counter;
        send({t:'posctrl_enter', fn:name, rva:'0x'+rva.toString(16), n:counter,
          tid:Process.getCurrentThreadId(),
          rcx:args[0].toString(), rdx:args[1].toString(), r8:args[2].toString(), r9:args[3].toString(),
          ret_rva: retRva(this.returnAddress), ret_abs:this.returnAddress.toString()}); },
      onLeave: function(retval){ send({t:'posctrl_leave', fn:name, rva:'0x'+rva.toString(16), n:this.n, rax:retval.toString()}); }
    });
    send({t:'hooked', fn:name, rva:'0x'+rva.toString(16), addr:r.addr.toString(), how:r.how, off:(r.off===undefined?null:r.off), rva_match:(r.rva_match===undefined?null:r.rva_match), hits:(r.hits===undefined?null:r.hits), err:r.err||null});
  } catch(e){ send({t:'hookfail', fn:name, rva:'0x'+rva.toString(16), err:''+e}); }
}
hookEntry(0x3c94b0, 'posctrl_hot_3c94b0', '__SIG__');
send({t:'readyPosctrl'});
"""

def log(line):
    print(line, flush=True)
    with open(LOG, "a", encoding="utf-8") as f:
        f.write(line + "\n")

def on_message(msg, data):
    p = msg.get("payload", msg) if isinstance(msg, dict) else msg
    log("[%s] %s" % (time.strftime("%H:%M:%S"), p))

def main():
    LOG.write_text("", encoding="utf-8")
    log("posctrl watcher start %s duration %ds target 0x3c94b0" % (time.strftime("%H:%M:%S"), DURATION))
    log("debug_privilege=%s" % _enable_debug_privilege())
    pids = _find_service_pids()
    if not pids:
        log("NO SERVICE PID FOUND"); return 2
    pid = pids[0]
    log("[%s] attach pid %d" % (time.strftime("%H:%M:%S"), pid))
    s = frida.attach(pid)
    sc = s.create_script(JS.replace("__SIG__", SIG40))
    sc.on("message", on_message)
    sc.load()
    log("[%s] hooked pid %d, waiting %ds" % (time.strftime("%H:%M:%S"), pid, DURATION))
    time.sleep(DURATION)
    try: sc.unload()
    except Exception: pass
    try: s.detach()
    except Exception: pass
    log("posctrl watcher done")
    return 0

if __name__ == "__main__":
    sys.exit(main())
