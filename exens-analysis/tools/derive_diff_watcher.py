#!/usr/bin/env python3
"""Diff hook on derivewrap (RVA 0x38f360) in ExensService. Elevated, 1200s.

On enter: snapshot 256B of rcx (context), and of the two buffers the
caller passes on the stack. On leave: snapshot again, diff in Python
(logs are easier to parse there than in JS).

Stack args (x64 Windows): at function entry rsp points at the return
address. 5th arg is at [rsp+0x28], 6th at [rsp+0x30]. The caller at
0xa4418e passes s1 at [rsp+0x28] and s2 at [rsp+0x30]; both are
pointers. We read them at entry and store the pointers in this.* for
the leave handler. Diff uses the snapshots taken on enter, not a
second read — the old version re-read memory in diffCmd and crashed
on NativePointer()/forEach-this bugs.

Also hooks the confirmed exens_service pipe (name checked once per
handle via NtQueryObject class 1) for a plain buffer dump.

Single hook set: kernel32 only. Log: derive_diff_watcher.log.
"""
import ctypes
import time
from ctypes import wintypes as w
from pathlib import Path
import frida


def _enable_debug_privilege():
    """SeDebugPrivilege is off by default even in elevated tokens.
    Without it OpenProcess on a LocalSystem service fails with err=5
    and Frida cannot attach. Best-effort: log nothing here, the
    attach result line carries the proof."""
    try:
        k32 = ctypes.WinDLL("kernel32", use_last_error=True)
        adv = ctypes.WinDLL("advapi32", use_last_error=True)

        class LUID(ctypes.Structure):
            _fields_ = [("LowPart", w.DWORD), ("HighPart", w.LONG)]

        class LAA(ctypes.Structure):
            _fields_ = [("Luid", LUID), ("Attributes", w.DWORD)]

        class TP(ctypes.Structure):
            _fields_ = [("Count", w.DWORD), ("Priv", LAA * 1)]

        tok = w.HANDLE()
        if not adv.OpenProcessToken(ctypes.c_void_p(-1), 0x0020 | 0x0008, ctypes.byref(tok)):  # pseudo-handle: bare -1 int -> err=6
            return False
        luid = LUID()
        if not adv.LookupPrivilegeValueW(None, "SeDebugPrivilege", ctypes.byref(luid)):
            k32.CloseHandle(tok)
            return False
        tp = TP()
        tp.Count = 1
        tp.Priv[0].Luid = luid
        tp.Priv[0].Attributes = 0x2  # SE_PRIVILEGE_ENABLED
        ok = adv.AdjustTokenPrivileges(tok, False, ctypes.byref(tp), ctypes.sizeof(tp), None, None)
        err = ctypes.get_last_error()
        k32.CloseHandle(tok)
        return bool(ok) and err != 12288  # 12288 = ERROR_NOT_ALL_ASSIGNED
    except Exception:
        return False


def _find_service_pids():
    """Frida enumerate_processes hides the LocalSystem service in
    this environment (seen: only launcher + game). Toolhelp32
    snapshot sees every process. Returns ExensService pids."""
    try:
        k32 = ctypes.WinDLL("kernel32", use_last_error=True)

        class PROCESSENTRY32W(ctypes.Structure):
            _fields_ = [
                ("dwSize", w.DWORD), ("cntUsage", w.DWORD),
                ("th32ProcessID", w.DWORD), ("th32DefaultHeapID", ctypes.c_void_p),
                ("th32ModuleID", w.DWORD), ("cntThreads", w.DWORD),
                ("th32ParentProcessID", w.DWORD), ("pcPriClassBase", w.LONG),
                ("dwFlags", w.DWORD), ("szExeFile", ctypes.c_wchar * 260),
            ]

        snap = k32.CreateToolhelp32Snapshot(0x2, 0)  # TH32CS_SNAPPROCESS
        if not snap or snap == ctypes.c_void_p(-1).value:
            return []
        pe = PROCESSENTRY32W()
        pe.dwSize = ctypes.sizeof(pe)
        out = []
        ok = k32.Process32FirstW(snap, ctypes.byref(pe))
        while ok:
            if pe.szExeFile.lower() == "exensservice.exe":
                out.append(int(pe.th32ProcessID))
            ok = k32.Process32NextW(snap, ctypes.byref(pe))
        k32.CloseHandle(snap)
        return out
    except Exception:
        return []


LOG = Path(__file__).with_name("derive_diff_watcher.log")
DURATION = 1200

JS = r"""
'use strict';
var BASE = Process.getModuleByName('ExensService.exe').base;
var MARKERS = ['PacketCBListDriversResponse','PacketBCListDrivers','ListDrivers','.sys','ntoskrnl','SystemRoot','Packet','New client connected','exbo'];
function hexOf(u8){ var s=''; for (var i=0;i<u8.length;i++){ s+=('0'+u8[i].toString(16)).slice(-2); } return s; }
function txtOf(u8){ var s=''; for (var i=0;i<u8.length;i++){ var c=u8[i]; s+=(c>=32&&c<127)?String.fromCharCode(c):'.'; } return s; }
function dumpMark(p, len){
  try {
    var n = Math.min(len, 16384);
    var u8 = new Uint8Array(p.readByteArray(n));
    var s = txtOf(u8); var hits=[];
    for (var i=0;i<MARKERS.length;i++){ if (s.indexOf(MARKERS[i])>=0) hits.push(MARKERS[i]); }
    return {len: len, hex: hexOf(u8.subarray(0,512)), txt: s.slice(0,1024), hits: hits};
  } catch(e){ return {err: ''+e}; }
}
function snap(ptr, len){
  if (!ptr) return null;
  try {
    var u8 = new Uint8Array(ptr.readByteArray(Math.min(len, 4096)));
    return {ptr: ptr.toString(), len: u8.length, hex: hexOf(u8)};
  } catch(e){ return {ptr: ptr.toString(), err: ''+e}; }
}

/* Handle name once per handle (NtQueryObject class 1). */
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

/* derivewrap diff. Stack args read once at entry. */
var deriveCount = 0;
Interceptor.attach(BASE.add(0x38f360), {
  onEnter: function(args){
    deriveCount++;
    var rsp = this.context.rsp;
    var rcx = args[0];
    var s1 = null, s2 = null;
    try { s1 = rsp.add(0x28).readPointer(); } catch(e){}
    try { s2 = rsp.add(0x30).readPointer(); } catch(e){}
    this.rcx = rcx; this.s1 = s1; this.s2 = s2;
    this.before = {
      rcx: snap(rcx, 256),
      s1: s1 ? snap(s1, 256) : null,
      s2: s2 ? snap(s2, 256) : null
    };
    var ctx = this.context;
    send({
      t:'derive_enter', n: deriveCount,
      rcx: rcx.toString(), rdx: args[1].toString(),
      r8: args[2].toString(), r9: args[3].toString(),
      rax: ctx.rax.toString(), rbx: ctx.rbx.toString(),
      rsi: ctx.rsi.toString(), rdi: ctx.rdi.toString(),
      rbp: ctx.rbp.toString(), rsp: ctx.rsp.toString(),
      ret: this.returnAddress.toString(),
      rva: '0x' + this.returnAddress.sub(BASE).toString(16),
      s1: s1 ? s1.toString() : null,
      s2: s2 ? s2.toString() : null,
      before: this.before
    });
  },
  onLeave: function(retval){
    send({
      t:'derive_leave', n: deriveCount, ret: retval.toInt32(),
      raxv: this.context.rax.toString(),
      before: this.before,
      after: {
        rcx: snap(this.rcx, 256),
        s1: this.s1 ? snap(this.s1, 256) : null,
        s2: this.s2 ? snap(this.s2, 256) : null
      }
    });
  }
});

/* Pipe buffers on the confirmed exens_service pipe only. One hook each. */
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
    var d = dumpMark(a[1], a[2].toInt32());
    d.t = 'pipewrite'; d.h = a[0].toString();
    send(d);
  }
});
hookOnce('ReadFile', {
  onEnter: function(a){ this.h = a[0]; this.buf = a[1]; this.want = a[2].toInt32(); this.num = a[3]; this.ok = isExensPipe(a[0]); },
  onLeave: function(ret){
    if (!this.ok) return;
    var n = this.want;
    try { n = this.num.readU32(); } catch(e){}
    var d = dumpMark(this.buf, n);
    d.t = 'piperead'; d.h = this.h.toString();
    send(d);
  }
});
send({t:'readyD'});
"""

def diff_snaps(before, after):
    """Byte diff of two hex snapshots. Returns list of (off, old, new)."""
    out = {}
    for k in ("rcx", "s1", "s2"):
        b, a = (before or {}).get(k), (after or {}).get(k)
        if not b or not a or "hex" not in b or "hex" not in a:
            out[k] = "no-snapshot"
            continue
        bb, aa = bytes.fromhex(b["hex"]), bytes.fromhex(a["hex"])
        ch = [(i, bb[i], aa[i]) for i in range(min(len(bb), len(aa))) if bb[i] != aa[i]]
        out[k] = {"changed": len(ch), "first": ch[:24]}
    return out

def log(line):
    print(line, flush=True)
    with open(LOG, "a", encoding="utf-8") as f:
        f.write(line + "\n")

def on_message(msg, data):
    p = msg.get("payload", msg) if isinstance(msg, dict) else msg
    if isinstance(p, dict) and p.get("t") == "derive_leave" and "before" in p:
        p = dict(p)
        p["diff"] = diff_snaps(p.pop("before"), p.get("after"))
    log("[%s] %s" % (time.strftime("%H:%M:%S"), p))

def main():
    LOG.write_text("", encoding="utf-8")
    log("derive diff watcher start %s duration %ds" % (time.strftime("%H:%M:%S"), DURATION))
    sessions = {}
    retry_at = {}
    t0 = time.time()
    log("debug_privilege=%s" % _enable_debug_privilege())
    while time.time() - t0 < DURATION:
        pids = _find_service_pids()
        seen = set(pids)
        for pid in pids:
            if pid in sessions:
                continue
            if time.time() < retry_at.get(pid, 0):
                continue
            try:
                log("[%s] attach pid %d" % (time.strftime("%H:%M:%S"), pid))
                s = frida.attach(pid)
                sc = s.create_script(JS)
                sc.on("message", on_message)
                sc.load()
                sessions[pid] = (s, sc)
                log("[%s] hooked pid %d" % (time.strftime("%H:%M:%S"), pid))
            except Exception as e:
                retry_at[pid] = time.time() + 15
                log("[%s] attach pid %d failed: %r" % (time.strftime("%H:%M:%S"), pid, e))
        for pid in list(sessions):
            if pid not in seen:
                try:
                    key = ("gone", pid)
                    if key not in retry_at:
                        retry_at[key] = time.time()
                        continue
                    if time.time() - retry_at[key] < 30:
                        continue
                    s, sc = sessions.pop(pid)
                    sc.unload(); s.detach()
                    log("[%s] detached dead pid %d" % (time.strftime("%H:%M:%S"), pid))
                except Exception:
                    sessions.pop(pid, None)
        time.sleep(0.25)
    log("derive diff watcher done")
    for s, sc in list(sessions.values()):
        try: sc.unload()
        except Exception: pass
        try: s.detach()
        except Exception: pass

if __name__ == "__main__":
    main()
