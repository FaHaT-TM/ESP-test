#!/usr/bin/env python3
"""Find the real EVP_PKEY_derive / EVP_KDF_derive by return-address filtering.

Plan: hook the error-throw helper 0x7ff6cd880250 only to LOG its caller
return address once per distinct caller (dedup), for 60s. The callers near
derive sites will reveal the derive wrappers. Then a second run hooks the
derive function itself.

Also: watch service.log size; when it grows (exchange), dump heap regions
that contain the session token bytes seen in log header.
Run elevated.
"""
import argparse, sys, time
from pathlib import Path
import frida

LOG = Path(__file__).with_name("derive_hook4.log")

JS = r"""
'use strict';
var base = Process.getModuleByName('ExensService.exe').base;
send({t:'base', base:base.toString()});
var helper = ptr('0x7ff6cd880250');
var seen = {};
Interceptor.attach(helper, {
  onEnter: function(args){
    var ra = this.returnAddress;
    var key = ra.toString();
    if (!seen[key]) {
      seen[key] = 1;
      var off = ra.sub(base);
      send({t:'caller', ret:ra.toString(), rva:off.toString(), name:'helper'});
      // dump bytes around caller
      try { send({t:'ctx', ret:ra.toString(), hex:hexdump(ra.sub(32),{length:64,ansi:false})}); } catch(e){}
    }
  }
});
send({t:'ready'});
"""

def on_message(msg, data):
    line = "[%s] %s" % (time.strftime("%H:%M:%S"), msg.get("payload", msg))
    print(line, flush=True)
    with open(LOG, "a", encoding="utf-8") as f: f.write(line + "\n")

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--seconds", type=int, default=90)
    ap.add_argument("--pid", type=int, default=10600)
    args = ap.parse_args()
    LOG.write_text("", encoding="utf-8")
    session = frida.attach(args.pid)
    script = session.create_script(JS)
    script.on("message", on_message)
    script.load()
    print("watching helper callers for %ds; restart game now" % args.seconds, flush=True)
    try:
        time.sleep(args.seconds)
    except KeyboardInterrupt:
        pass
    script.unload(); session.detach(); print("done", flush=True)

if __name__ == "__main__":
    sys.exit(main())
