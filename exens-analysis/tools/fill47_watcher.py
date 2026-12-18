#!/usr/bin/env python3
"""Live entry hooks for FILL No.4-7 (ghidra_out/README.md), static pass level 2.

Targets inside ExensService.exe, by RVA (AoB sig first, RVA fallback):
  - 0x3977d0   FILL No.4  (caller not found by static E8/E9/EB/Jcc/LEA/movabs/qword)
  - 0x4213d0   FILL No.4  (caller not found by static sweep)
  - 0x48e6eb   FILL No.5  (predecessor of 0x48e774; its caller not found)
  - 0x5a3d80   FILL No.6  (predecessor of 0x5a3de4; its caller not found)
  - 0x3feb70   FILL No.7  (VA sits in tables 0x69b9a8/0x69bae8; path not proven)

Per hit: fn, rva, n (per-hook counter), tid, rcx, rdx, r8, r9,
return_rva ([rsp] minus module base; null when outside the module),
ret_abs. On leave: rax. Fail closed: {t:'hookfail'} instead of guessing.

NOTHING here starts the service or the game. Attach only: the watcher
waits for a running ExensService.exe (retry 15s). Run elevated.
Usage: python fill47_watcher.py [duration_seconds]   (default 180)
Log: fill47_watcher.log next to this script.
"""
import ctypes
import json
import sys
import time
from ctypes import wintypes as w
from pathlib import Path
import frida


def _enable_debug_privilege():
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
        if not adv.OpenProcessToken(ctypes.c_void_p(-1), 0x0020 | 0x0008, ctypes.byref(tok)):
            return False
        luid = LUID()
        if not adv.LookupPrivilegeValueW(None, "SeDebugPrivilege", ctypes.byref(luid)):
            k32.CloseHandle(tok)
            return False
        tp = TP()
        tp.Count = 1
        tp.Priv[0].Luid = luid
        tp.Priv[0].Attributes = 0x2
        ok = adv.AdjustTokenPrivileges(tok, False, ctypes.byref(tp), ctypes.sizeof(tp), None, None)
        err = ctypes.get_last_error()
        k32.CloseHandle(tok)
        return bool(ok) and err != 12288
    except Exception:
        return False


def _find_service_pids():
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

        snap = k32.CreateToolhelp32Snapshot(0x2, 0)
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


LOG = Path(__file__).with_name("fill47_watcher.log")
DURATION = int(sys.argv[1]) if len(sys.argv) > 1 else 180
RETRY_SECONDS = 15

# 40-byte AoB at each entry RVA in dump_live5/image.bin; each verified
# unique (exactly 1 hit) by tools/_fill47_sigs.py, 13.12.
SIGS = {
    "0x3977d0": "48895c240848896c2410488974241848897c24204156b840000000e8c01c0300482be0498bd9498b",
    "0x4213d0": "48895c240848896c2410488974241848897c2420415441564157b830000000e8bc80faff482be048",
    "0x48e6eb": "4889ac2498000000e80827f1ff488be84885c07574e82b1af4ff4c8d0544122300bac5030000488d",
    "0x5a3d80": "4055564154415541564157b868000000e81b57e2ff482be0488b05a14329004833c448894424484c",
    "0x3feb70": "48895c241057b850000000e830a9fcff482be0488b05b69543004833c44889442440488bbc248800",
}

JS = r"""
'use strict';
var MOD = Process.getModuleByName('ExensService.exe');
var BASE = MOD.base;
var SIGS = __SIGS__;
function resolveAnchor(rva){
  var key = '0x' + rva.toString(16);
  var pat = SIGS[key];
  if (!pat) return {addr: BASE.add(rva), how: 'rva'};
  var hits = [];
  try { hits = Memory.scanSync(MOD.base, MOD.size, pat); }
  catch(e){ return {addr: BASE.add(rva), how: 'scanerr', err: ''+e}; }
  if (hits.length === 1){
    var off = hits[0].address.sub(MOD.base).toInt32();
    return {addr: hits[0].address, how: 'sig', off: off, rva_match: off === rva};
  }
  return {addr: BASE.add(rva), how: hits.length === 0 ? 'sigmiss' : 'sigdup',
    hits: hits.length};
}
function retRva(ra){
  try {
    if (ra.compare(BASE) >= 0 && ra.compare(BASE.add(MOD.size)) < 0)
      return '0x' + ra.sub(BASE).toString(16);
  } catch(e){}
  return null;
}
function hookEntry(rva, name){
  var r = resolveAnchor(rva);
  var counter = 0;
  try {
    Interceptor.attach(r.addr, {
      onEnter: function(args){
        counter++;
        this.n = counter;
        send({t: 'fill47_enter', fn: name, rva: '0x' + rva.toString(16),
          n: counter, tid: Process.getCurrentThreadId(),
          rcx: args[0].toString(), rdx: args[1].toString(),
          r8: args[2].toString(), r9: args[3].toString(),
          ret_rva: retRva(this.returnAddress),
          ret_abs: this.returnAddress.toString()});
      },
      onLeave: function(retval){
        send({t: 'fill47_leave', fn: name, rva: '0x' + rva.toString(16),
          n: this.n, rax: retval.toString()});
      }
    });
    send({t: 'hooked', fn: name, rva: '0x' + rva.toString(16),
      addr: r.addr.toString(), how: r.how,
      off: r.off === undefined ? null : r.off,
      rva_match: r.rva_match === undefined ? null : r.rva_match,
      hits: r.hits === undefined ? null : r.hits, err: r.err || null});
  } catch(e){
    send({t: 'hookfail', fn: name, rva: '0x' + rva.toString(16), err: '' + e});
  }
}

hookEntry(0x3977d0, 'fill4_entry_3977d0');
hookEntry(0x4213d0, 'fill4_entry_4213d0');
hookEntry(0x48e6eb, 'fill5_pred_48e6eb');
hookEntry(0x5a3d80, 'fill6_pred_5a3d80');
hookEntry(0x3feb70, 'fill7_entry_3feb70');
send({t: 'readyFill47'});
"""


def log(line):
    print(line, flush=True)
    with open(LOG, "a", encoding="utf-8") as f:
        f.write(line + "\n")


def on_message(msg, data):
    p = msg.get("payload", msg) if isinstance(msg, dict) else msg
    log("[%s] %s" % (time.strftime("%H:%M:%S"), p))


def main():
    LOG.write_text("", encoding="utf-8")
    log("fill47 watcher start %s duration %ds" % (time.strftime("%H:%M:%S"), DURATION))
    log("debug_privilege=%s" % _enable_debug_privilege())
    sessions = {}
    retry_at = {}
    t0 = time.time()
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
                sc = s.create_script(JS.replace("__SIGS__", json.dumps(SIGS)))
                sc.on("message", on_message)
                sc.load()
                sessions[pid] = (s, sc)
                log("[%s] hooked pid %d" % (time.strftime("%H:%M:%S"), pid))
            except Exception as e:
                retry_at[pid] = time.time() + RETRY_SECONDS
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
    log("fill47 watcher done")
    for s, sc in list(sessions.values()):
        try: sc.unload()
        except Exception: pass
        try: s.detach()
        except Exception: pass


if __name__ == "__main__":
    main()
