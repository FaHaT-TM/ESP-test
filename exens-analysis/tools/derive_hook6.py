#!/usr/bin/env python3
"""Derive hook with live base resolution (no hardcoded VAs).

Finds ExensService base, computes RVA 0x399070 + call site 0x38f649,
hooks both. Run elevated. Log: derive_hook6.log
"""
import argparse, sys, time
from pathlib import Path
import frida

LOG = Path(__file__).with_name("derive_hook6.log")

JS = r"""
'use strict';
function hx(p,n){ try{ return hexdump(p,{length:Math.min(n,512),ansi:false}); }catch(e){ return 'ERR '+e; } }
var mod = Process.getModuleByName('ExensService.exe');
var base = mod.base;
send({t:'base6', base:base.toString(), size:mod.size});

function hookFn(rva, label){
  var addr = base.add(rva);
  send({t:'hookfn6', label:label, addr:addr.toString(), rva:'0x'+rva.toString(16)});
  Interceptor.attach(addr, {
    onEnter: function(args){
      this.label=label; this.args=args; this.a8=args[2];
      send({t:'enter6', name:label, fn:addr.toString(), tid:Process.getCurrentThreadId(),
            a0:args[0].toString(), a1:args[1].toString(),
            a2:args[2].toString(), a3:args[3].toString(),
            a0h:hx(args[0],96), a1h:hx(args[1],96), a2h:hx(args[2],96)});
    },
    onLeave: function(retval){
      var o={t:'leave6', name:this.label, ret:retval.toInt32()};
      try {
        var p = this.a8.readPointer();
        o.outPtr = p.toString();
        o.out = p.isNull() ? '' : hx(p, 512);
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
      send({t:'callsite6', rva:'0x38f649',
            rcx:this.context.rcx.toString(), rdx:this.context.rdx.toString(),
            r8:this.context.r8.toString(), r9:this.context.r9.toString(),
            r8h:hx(this.context.r8,96), rdxh:hx(this.context.rdx,96)});
      this.lenPtr = this.context.r8;
    },
    onLeave: function(retval){
      var o={t:'callsite6_leave', ret:retval.toInt32()};
      try { var p=this.lenPtr.readPointer(); o.outPtr=p.toString(); o.out=hx(p,512); } catch(e){ o.err=''+e; }
      send(o);
    }
  });
} catch(e){ send({t:'siteerr6', err:''+e}); }
send({t:'ready6'});
"""

def on_message(msg, data):
    line = "[%s] %s" % (time.strftime("%H:%M:%S"), msg.get("payload", msg))
    print(line, flush=True)
    with open(LOG, "a", encoding="utf-8") as f: f.write(line + "\n")

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--seconds", type=int, default=200)
    ap.add_argument("--pid", type=int, default=5604)
    ap.add_argument("--name", default="ExensService.exe")
    args = ap.parse_args()
    pid = args.pid
    if not pid:
        for p in frida.get_local_device().enumerate_processes():
            if p.name.lower() == args.name.lower():
                pid = p.pid; break
    if not pid:
        raise SystemExit("no %s" % args.name)
    LOG.write_text("", encoding="utf-8")
    session = frida.attach(pid)
    script = session.create_script(JS)
    script.on("message", on_message)
    script.load()
    print("hooked pid %d; restart game / reconnect now" % pid, flush=True)
    try:
        time.sleep(args.seconds)
    except KeyboardInterrupt:
        pass
    script.unload(); session.detach(); print("done", flush=True)

if __name__ == "__main__":
    sys.exit(main())
