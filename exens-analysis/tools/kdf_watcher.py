#!/usr/bin/env python3
"""Auto-hook the KDF parameter setter (RVA 0x38e950) on new service PIDs.

The setter takes (ctx, flag?, name[str], ???) from image disasm:
  rcx = ctx, rdx = flag (0), r8 = param name ptr ("secret"/"salt"/"info"/"pass"),
  r9 = type 0x800, [rsp+0x20]=id (0x1004 OCTET_STRING-ish?), [rsp+0x28]=data,
  [rsp+0x30]=length. Frida args[] only covers rcx..r9; read stack slots
  via context.rsp + offsets at entry: +0x28 data, +0x30 len (after push
  of return address, real offsets +8). We dump several candidate slots.

Also hooks the derive wrapper entry 0x38f360 and dumps its args so we
can see which caller is the app-level exchange vs OpenSSL internals.

Run elevated. Polls Frida processes. Log: kdf_watcher.log.
"""
import sys, time
from pathlib import Path
import frida

LOG = Path(__file__).with_name("kdf_watcher.log")
DURATION = 900

JS = r"""
'use strict';
function hx(p,n){ try{ return hexdump(p,{length:Math.min(n,512),ansi:false}); }catch(e){ return 'ERR '+e; } }
function cs(p){ try{ return p.readCString(); }catch(e){ return 'ERR'; } }
function rd(p){ try{ return p.readPointer().toString(); }catch(e){ return 'ERR'; } }
function u32(p){ try{ return p.readU32(); }catch(e){ return -1; } }
var mod = Process.getModuleByName('ExensService.exe');
var base = mod.base;
send({t:'baseK', base:base.toString(), size:mod.size});

Interceptor.attach(base.add(0x38e950), {
  onEnter: function(args){
    var rsp = this.context.rsp;
    // At entry rsp points at return address. Shadow space: +0x8.. stack args:
    // 5th arg at [rsp+0x28], 6th at [rsp+0x30], 7th at [rsp+0x38] typically.
    var a5 = rsp.add(0x28), a6 = rsp.add(0x30), a7 = rsp.add(0x38), a8 = rsp.add(0x40);
    send({t:'kdfset', rcx:args[0].toString(), rdx:args[1].toString(),
          name:cs(args[2]), r8:args[2].toString(), r9:args[3].toString(),
          a5p:rd(a5), a5d:hx(rsp.add(0x28).readPointer(),128),
          a6u:u32(a6), a6p:rd(a6), a6d:hx(rsp.add(0x30).readPointer(),128),
          a7u:u32(a7), ret:this.returnAddress.toString(),
          rva:'0x'+this.returnAddress.sub(base).toString(16)});
  }
});

Interceptor.attach(base.add(0x38f360), {
  onEnter: function(args){
    var rsp = this.context.rsp;
    send({t:'derivewrap', rcx:args[0].toString(), rdx:args[1].toString(),
          r8:args[2].toString(), r9:args[3].toString(),
          rcxh:hx(args[0],96), rdxh:hx(args[1],96),
          ret:this.returnAddress.toString(),
          rva:'0x'+this.returnAddress.sub(base).toString(16),
          s1:rd(rsp.add(0x28)), s2:rd(rsp.add(0x30))});
  },
  onLeave: function(retval){
    send({t:'derivewrap_leave', ret:retval.toInt32()});
  }
});
send({t:'readyK'});
"""

def log(line):
    print(line, flush=True)
    with open(LOG, "a", encoding="utf-8") as f:
        f.write(line + "\n")

def on_message(msg, data):
    log("[%s] %s" % (time.strftime("%H:%M:%S"), msg.get("payload", msg)))

def main():
    LOG.write_text("", encoding="utf-8")
    log("kdf watcher start %s duration %ds" % (time.strftime("%H:%M:%S"), DURATION))
    sessions = {}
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
    log("kdf watcher done")
    for s, sc in list(sessions.values()):
        try: sc.unload()
        except Exception: pass
        try: s.detach()
        except Exception: pass

if __name__ == "__main__":
    main()
