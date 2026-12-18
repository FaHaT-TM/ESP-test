#!/usr/bin/env python3
"""Backtrace watcher for pipe IO in ExensService. Elevated, auto-attach, 900s.

Purpose: find the send/recv wrapper functions above WriteFile/ReadFile.
Method: on the exens_service pipe only (name checked via NtQueryObject
class 1, once per handle), log the first caller RVA in ExensService.exe
plus the next 11 frames. Dedup: one record per (fn, caller RVA) pair
per process session; repeat calls only bump a counter in the same
record if the caller changes... no — one record per pair, first call.
Buffer dump kept small (256B hex) so the log stays readable.
Single hook set: kernel32 only. Log: pipe_bt_watcher.log.
"""
import time
from pathlib import Path
import frida

LOG = Path(__file__).with_name("pipe_bt_watcher.log")
DURATION = 900

JS = r"""
'use strict';
var BASE = Process.getModuleByName('ExensService.exe').base;
var IMGSIZE = 0x1d1b000;
var MARKERS = ['PacketCBListDriversResponse','PacketBCListDrivers','ListDrivers','.sys','ntoskrnl','SystemRoot','Packet','New client connected','exbo'];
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
function inImage(a){ return a.compare(BASE) >= 0 && a.compare(BASE.add(IMGSIZE)) < 0; }
function rvaStr(a){ return inImage(a) ? '0x' + a.sub(BASE).toString(16) : a.toString(); }

/* Handle name check, once per handle. */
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
var pipeCache = {};
function isExensPipe(h){
  var hs = h.toString();
  if (pipeCache[hs] !== undefined) return pipeCache[hs];
  var name = objectName(h);
  var ok = (name !== null && name.indexOf('exens_service') >= 0);
  pipeCache[hs] = ok;
  send({t:'handlename', h: hs, name: name, exens: ok});
  return ok;
}

/* One record per (fn, first in-image caller RVA). Frames capped at 12. */
var seen = {};
function note(fn, h, bufdesc, ctx){
  var frames;
  try { frames = Thread.backtrace(ctx, Backtracer.FUZZY); }
  catch(e){ return; }
  var top = null;
  for (var i = 0; i < frames.length; i++){
    if (inImage(frames[i])) { top = frames[i]; break; }
  }
  if (!top) return;
  var key = fn + '@' + top.sub(BASE).toString(16);
  if (seen[key]) return;
  seen[key] = 1;
  var bt = [];
  for (var j = 0; j < Math.min(frames.length, 12); j++) bt.push(rvaStr(frames[j]));
  var d = bufdesc || {};
  d.t = 'pipebt'; d.fn = fn; d.h = h; d.bt = bt;
  send(d);
}

function hookOnce(fname, attach){
  var addr = null;
  try { addr = Process.getModuleByName('kernel32.dll').findExportByName(fname); }
  catch(e){}
  if (!addr) { send({t:'hookfail', fn: fname}); return; }
  Interceptor.attach(addr, attach);
  send({t:'hooked', fn: fname, addr: addr.toString()});
}
hookOnce('WriteFile', {
  onEnter: function(a){
    if (!isExensPipe(a[0])) return;
    note('WriteFile', a[0].toString(), dumpBuf(a[1], a[2].toInt32()), this.context);
  }
});
hookOnce('ReadFile', {
  onEnter: function(a){ this.h = a[0]; this.buf = a[1]; this.want = a[2].toInt32(); this.num = a[3]; this.ok = isExensPipe(a[0]); },
  onLeave: function(ret){
    if (!this.ok) return;
    var n = this.want;
    try { n = this.num.readU32(); } catch(e){}
    note('ReadFile', this.h.toString(), dumpBuf(this.buf, n), this.context);
  }
});
send({t:'readyBT'});
"""

def log(line):
    print(line, flush=True)
    with open(LOG, "a", encoding="utf-8") as f:
        f.write(line + "\n")

def on_message(msg, data):
    log("[%s] %s" % (time.strftime("%H:%M:%S"), msg.get("payload", msg)))

def main():
    LOG.write_text("", encoding="utf-8")
    log("pipe bt watcher start %s duration %ds" % (time.strftime("%H:%M:%S"), DURATION))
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
    log("pipe bt watcher done")
    for s, sc in list(sessions.values()):
        try: sc.unload()
        except Exception: pass
        try: s.detach()
        except Exception: pass

if __name__ == "__main__":
    main()
