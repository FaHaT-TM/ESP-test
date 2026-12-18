#!/usr/bin/env python3
"""Hook the derive call sites found by lea-scan in ExensService.

Sites (live VAs, base 0x7ff6cd4b0000):
  EVP_PKEY_derive_init_ex        lea 0x7ff6cd83f3a2 (+f6f7, f77e)
  EVP_PKEY_derive_set_peer_ex    lea 0x7ff6cd83f828 (+f99a, fa01, fa41)

Change: attach Interceptor at each site (bytes before the call) and at
return address; on leave attempt EVP_PKEY_derive(ctx,key,&len) semantics
by reading args at site+offset where the call happens. The exact call
instr is the next E8 after each lea; we hook the lea address and, on
enter, read registers to log; on leave of the enclosing frame is not
available, so instead we replace the call target return capture:

Simpler robust plan (Frida): attach at the call instruction address
(follow E8 from each lea site) and dump args[0..3] on enter; attach at
call+5 and parse return registers/stack output length pointer.

Run elevated. Restart the game after attach to trigger exchange.
Log: derive_hook3.log
"""
import argparse, sys, time
from pathlib import Path
import frida

LOG = Path(__file__).with_name("derive_hook3.log")

JS = r"""
'use strict';
function hx(p,n){ try{ return hexdump(p,{length:Math.min(n,256),ansi:false}); }catch(e){ return 'ERR '+e; } }
var base = Process.getModuleByName('ExensService.exe').base;
send({t:'base', base:base.toString()});

var leaSites = [
  {name:'derive_init_ex',  va:'0x7ff6cd83f3a2'},
  {name:'derive_init_ex2', va:'0x7ff6cd83f6f7'},
  {name:'derive_init_ex3', va:'0x7ff6cd83f77e'},
  {name:'derive_set_peer', va:'0x7ff6cd83f828'},
  {name:'derive_set_peer2',va:'0x7ff6cd83f99a'},
  {name:'derive_set_peer3',va:'0x7ff6cd83fa01'},
  {name:'derive_set_peer4',va:'0x7ff6cd83fa41'}
];

function nextCall(addr){
  // scan up to 80 bytes for E8 rel32, return its address
  var u = new Uint8Array(addr.readByteArray(96));
  for (var i=0;i<u.length-5;i++){
    if (u[i]===0xe8){
      var disp = u[i+1]|(u[i+2]<<8)|(u[i+3]<<16)|(u[i+4]<<24);
      if (disp & 0x80000000) disp -= 0x100000000;
      return addr.add(i).add(5).add(disp);
    }
  }
  return null;
}

leaSites.forEach(function(s){
  var site = ptr(s.va);
  var target = nextCall(site);
  send({t:'map', site:s.name, lea:s.va, callTarget: target?target.toString():'null'});
  if (!target) return;
  // hook the call target itself (the EVP function)
  try {
    Interceptor.attach(target, {
      onEnter: function(args){
        this.nm = s.name; this.args = args;
        send({t:'enter', name:s.name, fn:target.toString(), tid:Process.getCurrentThreadId(),
              a0:args[0].toString(), a1:args[1].toString(),
              a2:args[2].toString(), a3:args[3].toString(),
              a0h:hx(args[0],64), a1h:hx(args[1],64)});
        // EVP_PKEY_derive(ctx,key,&keylen): a2=keylen ptr -> after call read it
        this.klenPtr = args[2];
        // EVP_KDF_derive(ctx,key,&keylen,...) similar shape used by some builds
      },
      onLeave: function(retval){
        var o={t:'leave', name:this.nm, ret:retval.toInt32()};
        try {
          var p = this.klenPtr.readPointer();
          var n = this.klenPtr.readU32();
          o.outPtr = p.toString(); o.outLen = n;
          if (!p.isNull() && n>0 && n<4096) o.out = hx(p,n);
          else if(!p.isNull()) o.out = hx(p,64);
        } catch(e){ o.err=''+e; }
        // also dump a1 as buffer (EVP_KDF_derive writes key to a1 with len in a2 value)
        try { o.a1 = hx(this.args[1], 128); } catch(e) {}
        send(o);
      }
    });
  } catch(e){ send({t:'hookerr', name:s.name, err:''+e}); }
});
send({t:'ready'});
"""

def on_message(msg, data):
    line = "[%s] %s" % (time.strftime("%H:%M:%S"), msg.get("payload", msg))
    print(line, flush=True)
    with open(LOG, "a", encoding="utf-8") as f: f.write(line + "\n")

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--seconds", type=int, default=240)
    ap.add_argument("--pid", type=int, default=10600)
    args = ap.parse_args()
    LOG.write_text("", encoding="utf-8")
    session = frida.attach(args.pid)
    script = session.create_script(JS)
    script.on("message", on_message)
    script.load()
    print("hooked; restart the game now (close stalzoner.exe, launch again)", flush=True)
    try:
        time.sleep(args.seconds)
    except KeyboardInterrupt:
        pass
    script.unload(); session.detach(); print("done", flush=True)

if __name__ == "__main__":
    sys.exit(main())
