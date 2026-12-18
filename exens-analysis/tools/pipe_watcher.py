#!/usr/bin/env python3
"""Pipe IO watcher for ExensService. Elevated, auto-attach, 900s.

Two jobs only:
  1. Name each handle once via NtQueryObject(ObjectNameInformation=1).
     Only handles whose name contains 'exens_service' are logged.
  2. Dump ReadFile/WriteFile buffers on that pipe, once per call.

Single hook set: kernel32!ReadFile / kernel32!WriteFile only.
kernelbase forwards to the same bodies; hooking both gave 2-4x
duplicate records. The kernel32 export address is unique in the
process, so one hook per function is enough. Dedup by address seen.
Log: pipe_watcher.log (overwritten at start).
"""
import time
from pathlib import Path
import frida

LOG = Path(__file__).with_name("pipe_watcher.log")
DURATION = 900

JS = r"""
'use strict';
var MARKERS = ['PacketCBListDriversResponse','PacketBCListDrivers','ListDrivers','.sys','ntoskrnl','SystemRoot','Packet','New client connected'];
function hexOf(u8){ var s=''; for (var i=0;i<u8.length;i++){ s+=('0'+u8[i].toString(16)).slice(-2); } return s; }
function txtOf(u8){ var s=''; for (var i=0;i<u8.length;i++){ var c=u8[i]; s+=(c>=32&&c<127)?String.fromCharCode(c):'.'; } return s; }
function dumpBuf(p, len){
  try {
    var n = Math.min(len, 16384);
    var u8 = new Uint8Array(p.readByteArray(n));
    var s = txtOf(u8); var hits=[];
    for (var i=0;i<MARKERS.length;i++){ if (s.indexOf(MARKERS[i])>=0) hits.push(MARKERS[i]); }
    return {len: len, hex: hexOf(u8.subarray(0,256)), txt: s.slice(0,1024), hits: hits};
  } catch(e){ return {err: ''+e}; }
}

/* Object name by handle. Class 1 = ObjectNameInformation.
   Returns the UNICODE_STRING name, '' if unnamed, null on error. */
var NtQueryObject = null;
try {
  var nt = Process.getModuleByName('ntdll.dll').findExportByName('NtQueryObject');
  NtQueryObject = new NativeFunction(nt, 'int', ['pointer','int','pointer','uint32','pointer']);
} catch(e){}
function objectName(h){
  if (!NtQueryObject) return null;
  var size = 1024;
  for (var a = 0; a < 4; a++){
    var buf = Memory.alloc(size);
    var retLen = Memory.alloc(4);
    var st = NtQueryObject(h, 1, buf, size, retLen);
    if (st === 0){
      var len = buf.readU16();
      if (len === 0) return '';
      try { return buf.add(8).readPointer().readUtf16String(len / 2); }
      catch(e){ return null; }
    }
    if (st === -1073741820 && retLen.readU32() > size) { size = retLen.readU32() + 16; continue; }
    return null;
  }
  return null;
}
var nameCache = {};   // handle string -> name
var pipeCache = {};   // handle string -> true only for exens_service
function isExensPipe(h){
  var hs = h.toString();
  if (pipeCache[hs] !== undefined) return pipeCache[hs];
  var name = objectName(h);
  nameCache[hs] = name;
  var ok = (name !== null && name.indexOf('exens_service') >= 0);
  pipeCache[hs] = ok;
  send({t:'handlename', h: hs, name: name, exens: ok});
  return ok;
}

function hookOnce(modname, fname, attach){
  var addr = null;
  try {
    var m = Process.getModuleByName(modname);
    addr = m.findExportByName(fname);
  } catch(e){}
  if (!addr) return false;
  Interceptor.attach(addr, attach);
  send({t:'hooked', mod: modname, fn: fname, addr: addr.toString()});
  return true;
}
/* One hook per function. kernel32 export addresses are unique;
   kernelbase exports point to the same implementations, so hooking
   kernelbase too only duplicated every record. */
var done = {};
done.WriteFile = hookOnce('kernel32.dll', 'WriteFile', {
  onEnter: function(a){
    if (!isExensPipe(a[0])) return;
    var d = dumpBuf(a[1], a[2].toInt32());
    d.t = 'pipewrite'; d.h = a[0].toString(); d.name = nameCache[a[0].toString()];
    send(d);
  }
});
done.ReadFile = hookOnce('kernel32.dll', 'ReadFile', {
  onEnter: function(a){ this.h = a[0]; this.buf = a[1]; this.want = a[2].toInt32(); this.num = a[3]; this.ok = isExensPipe(a[0]); },
  onLeave: function(ret){
    if (!this.ok) return;
    var n = this.want;
    try { n = this.num.readU32(); } catch(e){}
    var d = dumpBuf(this.buf, n);
    d.t = 'piperead'; d.h = this.h.toString(); d.name = nameCache[this.h.toString()];
    send(d);
  }
});
send({t:'ready'});
"""

def log(line):
    print(line, flush=True)
    with open(LOG, "a", encoding="utf-8") as f:
        f.write(line + "\n")

def on_message(msg, data):
    log("[%s] %s" % (time.strftime("%H:%M:%S"), msg.get("payload", msg)))

def main():
    LOG.write_text("", encoding="utf-8")
    log("pipe watcher start %s duration %ds" % (time.strftime("%H:%M:%S"), DURATION))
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
    log("pipe watcher done")
    for s, sc in list(sessions.values()):
        try: sc.unload()
        except Exception: pass
        try: s.detach()
        except Exception: pass

if __name__ == "__main__":
    main()
