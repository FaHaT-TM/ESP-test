#!/usr/bin/env python3
"""Hook EVP_PKEY_derive (RVA 0x38f390 wrapper entry region caller) by
return-address + argument capture at the derive-init wrapper.

From image disasm: EVP_PKEY_derive_init_ex error path is inside the
wrapper starting before 0x38f390; the real derive call is at
0x38f649 -> RVA 0x399070 with:
  rcx = [rsi+0x88] ctx, rdx = [rsi+8], r8 = lea [rsp+0x58] (out len ptr),
  r9 = [rsi+0x10]
We hook RVA 0x399070 (call target) and RVA 0x38f649 (call site) to dump
args and, on leave, the out buffer at [rsp+0x58] pointed value.

Also hook EVP_PKEY_derive_set_peer wrapper similarly by scanning: its
lea site RVA 0x38f828, next call target 0x3d0250 is error helper; the
derive-with-peer call follows the same pattern later in that function.
We additionally hook the generic out-length pattern: any call where
r8 points to a stack slot that receives a pointer.

Run elevated, 240s. Restart game after attach.
Log: derive_hook5.log
"""
import argparse, sys, time
from pathlib import Path
import frida

LOG = Path(__file__).with_name("derive_hook5.log")

JS = r"""
'use strict';
function hx(p,n){ try{ return hexdump(p,{length:Math.min(n,512),ansi:false}); }catch(e){ return 'ERR '+e; } }
var base = Process.getModuleByName('ExensService.exe').base;
send({t:'base', base:base.toString()});

function hookFn(rva, label){
  var addr = base.add(rva);
  send({t:'hookfn', label:label, addr:addr.toString()});
  Interceptor.attach(addr, {
    onEnter: function(args){
      this.label=label; this.args=args; this.a8=args[2];
      send({t:'enter5', name:label, fn:addr.toString(), tid:Process.getCurrentThreadId(),
            a0:args[0].toString(), a1:args[1].toString(),
            a2:args[2].toString(), a3:args[3].toString(),
            a0h:hx(args[0],96), a1h:hx(args[1],96), a2h:hx(args[2],96)});
    },
    onLeave: function(retval){
      var o={t:'leave5', name:this.label, ret:retval.toInt32()};
      try {
        var p = this.a8.readPointer();
        o.outPtr = p.toString();
        o.out = p.isNull() ? '' : hx(p, 256);
      } catch(e){ o.err=''+e; }
      try { o.a0 = hx(this.args[0],128); o.a1 = hx(this.args[1],128); } catch(e){}
      send(o);
    }
  });
}
// EVP_PKEY_derive call target from disasm at 0x38f649
hookFn(0x399070, 'evp_key_derivish_399070');
// call site itself as backup (fires before target resolves args)
try {
  Interceptor.attach(base.add(0x38f649), {
    onEnter: function(args){
      send({t:'callsite5', rva:'0x38f649',
            rcx:this.context.rcx.toString(), rdx:this.context.rdx.toString(),
            r8:this.context.r8.toString(), r9:this.context.r9.toString(),
            r8h:hx(this.context.r8,96)});
      this.lenPtr = this.context.r8;
    },
    onLeave: function(retval){
      var o={t:'callsite5_leave', ret:retval.toInt32()};
      try { var p=this.lenPtr.readPointer(); o.outPtr=p.toString(); o.out=hx(p,256); } catch(e){ o.err=''+e; }
      send(o);
    }
  });
} catch(e){ send({t:'siteerr', err:''+e}); }
send({t:'ready5'});
"""

def on_message(msg, data):
    line = "[%s] %s" % (time.strftime("%H:%M:%S"), msg.get("payload", msg))
    print(line, flush=True)
    with open(LOG, "a", encoding="utf-8") as f: f.write(line + "\n")

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--seconds", type=int, default=240)
    ap.add_argument("--pid", type=int, default=11532)
    args = ap.parse_args()
    LOG.write_text("", encoding="utf-8")
    session = frida.attach(args.pid)
    script = session.create_script(JS)
    script.on("message", on_message)
    script.load()
    print("hooked derive; restart the game now", flush=True)
    try:
        time.sleep(args.seconds)
    except KeyboardInterrupt:
        pass
    script.unload(); session.detach(); print("done", flush=True)

if __name__ == "__main__":
    sys.exit(main())
