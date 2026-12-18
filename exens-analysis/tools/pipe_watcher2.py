#!/usr/bin/env python3
"""Auto-hook named-pipe byte IO in every new ExensService PID (Frida 17 API).

Uses Process.getModuleByName + findExportByName (Module.getExportByName
removed). Hooks ReadFile/WriteFile/ReadFileEx/WriteFileEx/PeekNamedPipe/
ConnectNamedPipe/CreateNamedPipeW/A in kernel32/kernelbase. For each
read/write dumps buffer (full up to 16KiB as hex+text) and marker hits.
Logs pipe_watcher2.log. Run elevated. Duration 900s.
"""
import sys, time
from pathlib import Path
import frida

LOG = Path(__file__).with_name("pipe_watcher2.log")
DURATION = 900

JS = r"""
'use strict';
var MARKERS = ['PacketCBListDriversResponse','PacketBCListDrivers','ListDrivers','.sys','ntoskrnl','SystemRoot','Packet','New client connected','PacketCB','PacketBC'];
function hexOf(u8){ var s=''; for (var i=0;i<u8.length;i++){ s+=('0'+u8[i].toString(16)).slice(-2); } return s; }
function txtOf(u8){ var s=''; for (var i=0;i<u8.length;i++){ var c=u8[i]; s+=(c>=32&&c<127)?String.fromCharCode(c):'.'; } return s; }
function dumpBuf(p, len){
  try {
    var n = Math.min(len, 16384);
    var u8 = new Uint8Array(p.readByteArray(n));
    var s = txtOf(u8);
    var hits=[]; for (var i=0;i<MARKERS.length;i++){ if (s.indexOf(MARKERS[i])>=0) hits.push(MARKERS[i]); }
    return {len: len, hex: hexOf(u8.subarray(0,512)), txt: s.slice(0,1024), hits: hits};
  } catch(e){ return {err: ''+e}; }
}
function findExp(modname, fname){
  try {
    var m = Process.getModuleByName(modname);
    var a = m.findExportByName(fname);
    if (a) return a;
  } catch(e){}
  try {
    var m2 = Process.findModuleByName(modname);
    if (m2) { var a2 = m2.findExportByName(fname); if (a2) return a2; }
  } catch(e){}
  return null;
}
function hook(modname, fname, kind){
  var addr = findExp(modname, fname);
  if (!addr) return;
  send({t:'hookpipe2', mod:modname, fn:fname, addr:addr.toString()});
  if (kind==='read'){
    Interceptor.attach(addr, {
      onEnter: function(a){ this.buf=a[1]; this.want=a[2].toInt32(); this.num=a[3]; this.h=a[0]; },
      onLeave: function(ret){ var n=this.want; try{ n=this.num.readU32(); }catch(e){}
        var d=dumpBuf(this.buf, n); d.t='piperead2'; d.h=this.h.toString(); d.want=this.want; send(d); }
    });
  } else if (kind==='write'){
    Interceptor.attach(addr, {
      onEnter: function(a){ var n=a[2].toInt32(); var d=dumpBuf(a[1], n);
        d.t='pipewrite2'; d.h=a[0].toString(); send(d); }
    });
  } else if (kind==='overlayread'){ // ReadFileEx(h, buf, nBytes, ovl, cb)
    Interceptor.attach(addr, {
      onEnter: function(a){ var n=a[2].toInt32(); var d=dumpBuf(a[1], n);
        d.t='pipereadex2'; d.h=a[0].toString(); send(d); }
    });
  } else if (kind==='peek'){
    Interceptor.attach(addr, {
      onEnter: function(a){ this.buf=a[1]; this.want=a[2].toInt32(); this.rd=a[3]; },
      onLeave: function(ret){ var n=0; try{ n=this.rd.readU32(); }catch(e){}
        if (n>0){ var d=dumpBuf(this.buf, n); d.t='pipepeek2'; send(d); } }
    });
  } else if (kind==='connect'){
    Interceptor.attach(addr, { onEnter: function(a){ send({t:'pipeconnect2', fn:fname, h:a[0].toString()}); } });
  } else if (kind==='create'){
    Interceptor.attach(addr, {
      onEnter: function(a){ var nm=''; try{ nm=a[0].readUtf16String(); }catch(e){} this.nm=nm; },
      onLeave: function(ret){ send({t:'pipecreate2', fn:fname, name:this.nm, ret:ret.toString()}); }
    });
  }
}
send({t:'baseP2', base: Process.getModuleByName('ExensService.exe').base.toString()});
var mods = Process.enumerateModules().map(function(m){return m.name;});
send({t:'mods2', names: mods.join(',')});
['kernel32.dll','KERNEL32.DLL','kernelbase.dll','KERNELBASE.dll'].forEach(function(m){
  hook(m,'ReadFile','read');
  hook(m,'WriteFile','write');
  hook(m,'ReadFileEx','overlayread');
  hook(m,'WriteFileEx','write');
  hook(m,'PeekNamedPipe','peek');
  hook(m,'ConnectNamedPipe','connect');
  hook(m,'CreateNamedPipeW','create');
  hook(m,'CreateNamedPipeA','create');
});
send({t:'readyP2'});
"""

def log(line):
    print(line, flush=True)
    with open(LOG, "a", encoding="utf-8") as f:
        f.write(line + "\n")

def on_message(msg, data):
    log("[%s] %s" % (time.strftime("%H:%M:%S"), msg.get("payload", msg)))

def main():
    LOG.write_text("", encoding="utf-8")
    log("pipe watcher2 start %s duration %ds" % (time.strftime("%H:%M:%S"), DURATION))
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
    log("pipe watcher2 done")
    for s, sc in list(sessions.values()):
        try: sc.unload()
        except Exception: pass
        try: s.detach()
        except Exception: pass

if __name__ == "__main__":
    main()
