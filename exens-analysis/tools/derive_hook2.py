#!/usr/bin/env python3
"""Hook static-OpenSSL derive functions in ExensService by RVA offset.

OpenSSL 3.6 is linked statically into ExensService.exe; there are no
named exports. The name strings live at known RVAs in the memory image
(dump_live2/session/image.bin):
    EVP_PKEY_derive_init_ex  0x671278
    EVP_PKEY_derive_set_peer_ex 0x671290
    EVP_PKEY_derive          0x6712b0
    EVP_PKEY_derive_SKEY     0x6712c0
    EVP_KDF_CTX_new          0x671370
    EVP_KDF_derive_SKEY      0x671398 (approx: string at 0x671398)
These are string RVAs, not code RVAs. Code is found by scanning .text for
RIP-relative lea referencing each string, then hooking the function that
contains/references it (call target at the lea site's enclosing call).

Run elevated. Usage: python derive_hook2.py --seconds 240
Restart the game after attach: exchange happens at pipe connect.
Output: derive_hook2.log next to this script.
"""
import argparse, sys, time
from pathlib import Path
import frida

LOG = Path(__file__).with_name("derive_hook2.log")

JS = r"""
'use strict';
function hx(p,n){ try{ return hexdump(p,{length:Math.min(n,512),ansi:false}); }catch(e){ return 'ERR '+e; } }
var base = Process.getModuleByName('ExensService.exe').base;
send({t:'base', base:base.toString()});

// string RVAs found in image
var strs = { 'EVP_PKEY_derive_init_ex':0x671278, 'EVP_PKEY_derive_set_peer_ex':0x671290,
  'EVP_PKEY_derive':0x6712b0, 'EVP_PKEY_derive_SKEY':0x6712c0,
  'EVP_KDF_CTX_new':0x671370, 'EVP_KDF_derive_SKEY':0x671398 };

Object.keys(strs).forEach(function(name){
  var target = base.add(strs[name]);
  // scan executable ranges for lea reg,[rip+disp] -> target
  // manual byte scan for 48 8d / 4c 8d with modrm rip-relative
  var ranges = Process.enumerateRanges('r-x');
  var found = [];
  ranges.forEach(function(r){
    var buf = r.base.readByteArray(r.size);
    var u = new Uint8Array(buf);
    for (var i=0;i<u.length-7;i++){
      if ((u[i]===0x48||u[i]===0x4c) && u[i+1]===0x8d && (u[i+2]&0xc7)===0x05){
        var disp = u[i+3]|(u[i+4]<<8)|(u[i+5]<<16)|(u[i+6]<<24);
        if (disp & 0x80000000) disp -= 0x100000000;
        var insnAddr = r.base.add(i);
        if (insnAddr.add(7).add(disp).equals(target)) {
          found.push(insnAddr.toString());
          if (found.length>=4) break;
        }
      }
    }
    if (found.length>=4) return;
  });
  send({t:'lea', name:name, target:target.toString(), sites:found});
});
send({t:'ready'});
"""

# simpler: Memory.scan with callback is not available in all versions;
# the JS above scans bytes directly (slow but bounded to r-x ranges).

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
    print("probe loaded; waiting %ds" % args.seconds, flush=True)
    try:
        time.sleep(args.seconds)
    except KeyboardInterrupt:
        pass
    script.unload(); session.detach(); print("done", flush=True)

if __name__ == "__main__":
    sys.exit(main())
