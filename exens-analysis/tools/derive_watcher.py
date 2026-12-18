#!/usr/bin/env python3
"""Watch for ExensService.exe and hook EVP_PKEY_derive on each new PID.

OpenSSL is static in the image; no exports. Hook target RVA 0x399070
(called from derive-init wrapper at RVA 0x38f649) and the call site.
Run elevated. Polls Frida process list every 0.25s; attaches to a new
service PID before the game connects the pipe.
Log: derive_watcher.log next to this script. Duration default 900s.
"""
import sys, time
from pathlib import Path
import frida

LOG = Path(__file__).with_name("derive_watcher.log")
DURATION = 900

JS = r"""
'use strict';
function hx(p,n){ try{ return hexdump(p,{length:Math.min(n,512),ansi:false}); }catch(e){ return 'ERR '+e; } }
var mod = Process.getModuleByName('ExensService.exe');
var base = mod.base;
send({t:'baseW', base:base.toString(), size:mod.size});
function hookFn(rva, label){
  var addr = base.add(rva);
  send({t:'hookfnW', label:label, addr:addr.toString(), rva:'0x'+rva.toString(16)});
  Interceptor.attach(addr, {
    onEnter: function(args){
      this.label=label; this.args=args; this.a8=args[2];
      send({t:'enterW', name:label, fn:addr.toString(), tid:Process.getCurrentThreadId(),
            a0:args[0].toString(), a1:args[1].toString(),
            a2:args[2].toString(), a3:args[3].toString(),
            a0h:hx(args[0],96), a1h:hx(args[1],96), a2h:hx(args[2],96)});
    },
    onLeave: function(retval){
      var o={t:'leaveW', name:this.label, ret:retval.toInt32()};
      try {
        var p = this.a8.readPointer();
        o.outPtr = p.toString();
        o.out = p.isNull() ? '' : hx(p, 512);
        o.a1after = hx(this.args[1], 256);
      } catch(e){ o.err=''+e; }
      try { o.a0 = hx(this.args[0],128); o.a1 = hx(this.args[1],128); } catch(e){}
      send(o);
    }
  });
}
hookFn(0x399070, 'evp_derive_399070');
try {
  Interceptor.attach(base.add(0x38f649), {
    onEnter: function(args){
      send({t:'callsiteW', rva:'0x38f649',
            rcx:this.context.rcx.toString(), rdx:this.context.rdx.toString(),
            r8:this.context.r8.toString(), r9:this.context.r9.toString(),
            r8h:hx(this.context.r8,96), rdxh:hx(this.context.rdx,96)});
    }
  });
} catch(e){ send({t:'siteerrW', err:''+e}); }
send({t:'readyW'});
"""

def log(line):
    print(line, flush=True)
    with open(LOG, "a", encoding="utf-8") as f:
        f.write(line + "\n")

def on_message(msg, data):
    log("[%s] %s" % (time.strftime("%H:%M:%S"), msg.get("payload", msg)))

def main():
    LOG.write_text("", encoding="utf-8")
    log("watcher start %s duration %ds" % (time.strftime("%H:%M:%S"), DURATION))
    sessions = {}  # pid -> (session, script)
    t0 = time.time()
    dev = frida.get_local_device()
    while time.time() - t0 < DURATION:
        try:
            procs = dev.enumerate_processes()
        except Exception as e:
            log("enum err %r" % e); time.sleep(0.5); continue
        seen = set()
        for p in procs:
            if p.name.lower() != "exensservice.exe":
                continue
            seen.add(p.pid)
            if p.pid in sessions:
                continue
            try:
                log("[%s] attach pid %d" % (time.strftime("%H:%M:%S"), p.pid))
                s = frida.attach(p.pid)
                sc = s.create_script(JS)
                sc.on("message", on_message)
                sc.load()
                sessions[p.pid] = (s, sc)
                log("[%s] hooked pid %d" % (time.strftime("%H:%M:%S"), p.pid))
            except Exception as e:
                log("[%s] attach pid %d failed: %r" % (time.strftime("%H:%M:%S"), p.pid, e))
        for pid in list(sessions):
            if pid not in seen:
                try:
                    s, sc = sessions.pop(pid)
                    sc.unload(); s.detach()
                    log("[%s] detached dead pid %d" % (time.strftime("%H:%M:%S"), pid))
                except Exception:
                    sessions.pop(pid, None)
        time.sleep(0.25)
    log("watcher done")
    for s, sc in list(sessions.values()):
        try: sc.unload()
        except Exception: pass
        try: s.detach()
        except Exception: pass

if __name__ == "__main__":
    main()
