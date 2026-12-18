#!/usr/bin/env python3
"""Live hook of EVP_PKEY_derive / EVP_KDF_derive in ExensService.exe.

Run elevated (the service is LocalSystem). Attaches by PID, enumerates
modules and exports, replaces entries in-place. Output goes to stdout
and to derive_hook.log next to this script.

    python derive_hook.py [--pid 10600] [--name ExensService.exe] [--seconds 180]

Close the game and restart it after attach: the exchange runs at connect.
Disconnect restores bytes.
"""
import argparse, sys, time
from pathlib import Path
import frida

SCRIPT = r"""
'use strict';
function hexOf(p, n){ if(p.isNull()||n<=0) return ''; try{ return hexdump(p,{length:Math.min(n,256),ansi:false}); }catch(e){ return 'ERR '+e; } }
function readCstr(p){ try{ return p.isNull()?'null':p.readCString(); }catch(e){ return 'ERR'; } }

var mods = Process.enumerateModules();
send({t:'mods', n:mods.length, names:mods.map(m=>m.name).slice(0,60)});
mods.forEach(function(m){
  if (/libcrypto|libssl|openssl|ExensService/i.test(m.name)) {
    send({t:'mod', name:m.name, base:m.base.toString(), size:m.size, path:m.path});
    var exps = [];
    try { exps = m.enumerateExports(); } catch(e) {}
    exps.forEach(function(e){
      if (/EVP_PKEY_derive|EVP_KDF|EVP_.*[Dd]erive|HKDF/.test(e.name)) {
        send({t:'export', mod:m.name, name:e.name, addr:e.address.toString()});
      }
    });
  }
});

// generic name-based hook if exports exist in any module
function hook(name){
  var addrs = [];
  mods.forEach(function(m){ try{ var a=m.findExportByName(name); if(a) addrs.push({m:m.name,a:a}); }catch(e){} });
  addrs.forEach(function(x){
    send({t:'hook', name:name, mod:x.m, addr:x.a.toString()});
    Interceptor.attach(x.a, {
      onEnter: function(args){
        this.name=name; this.a0=args[0]; this.a1=args[1]; this.a2=args[2]; this.a3=args[3];
        send({t:'enter', name:name, tid:Process.getCurrentThreadId(),
              a0:args[0].toString(), a1:args[1].toString(),
              a2:args[2].toString(), a3:args[3].toString(),
              a1d: args[1].isNull()?0:args[1].toInt32(),
              hex0: hexOf(args[0],64), hex1: hexOf(args[1],64)});
        // EVP_KDF_derive(ctx,key,keylen,seed,seedlen,info)
        // EVP_PKEY_derive(ctx,key,&keylen)
        if (/KDF/.test(name)) {
          this.key=args[1]; this.klen=args[2].toInt32();
          this.seed=args[3]; this.slen=args[4].toInt32();
        } else { this.key=null; this.klenPtr=args[2]; this.klen=0; }
      },
      onLeave: function(retval){
        var o={t:'leave', name:this.name, ret:retval.toInt32(), rv:retval.toString()};
        if (/KDF/.test(this.name) && !this.key.isNull() && this.klen>0) {
          o.keylen=this.klen; o.key=hexOf(this.key,this.klen);
          o.seedlen=this.slen; o.seed=hexOf(this.seed,this.slen);
          o.a4=this.a3 ? '' : '';
        }
        if (/PKEY/.test(this.name) && this.klenPtr && !this.klenPtr.isNull()) {
          try{ var p=this.klenPtr.readPointer(); var n=this.klenPtr.readU32();
               o.derivedPtr=p.toString(); o.derivedLen=n; if(!p.isNull()&&n>0) o.derived=hexOf(p,n);
          }catch(e){ o.err=''+e; }
        }
        send(o);
      }
    });
  });
  if (!addrs.length) send({t:'noexport', name:name});
}
['EVP_KDF_derive','EVP_PKEY_derive','EVP_KDF_derive_SKEY','EVP_PKEY_derive_SKEY'].forEach(hook);
send({t:'ready'});
"""

def on_message(msg, data):
    t = time.strftime("%H:%M:%S")
    if msg.get("type") == "send":
        p = msg.get("payload", {})
        line = "[%s] %s" % (t, p)
    elif msg.get("type") == "error":
        line = "[%s] ERR %s" % (t, msg)
    else:
        line = "[%s] %s" % (t, msg)
    print(line, flush=True)
    with open(Path(__file__).with_name("derive_hook.log"), "a", encoding="utf-8") as f:
        f.write(line + "\n")

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--pid", type=int, default=0)
    ap.add_argument("--name", default="ExensService.exe")
    ap.add_argument("--seconds", type=int, default=180)
    args = ap.parse_args()

    pid = args.pid
    if not pid:
        for p in frida.get_local_device().enumerate_processes():
            if p.name.lower() == args.name.lower():
                pid = p.pid; break
    if not pid:
        raise SystemExit("no %s process; start the game first" % args.name)
    print("attach pid %d" % pid, flush=True)
    session = frida.attach(pid)
    script = session.create_script(SCRIPT)
    script.on("message", on_message)
    script.load()
    print("hooked; now restart the game (close stalzoner.exe, launch again) within %ds" % args.seconds, flush=True)
    try:
        time.sleep(args.seconds)
    except KeyboardInterrupt:
        pass
    script.unload()
    session.detach()
    print("detached", flush=True)

if __name__ == "__main__":
    sys.exit(main())
