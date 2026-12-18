#!/usr/bin/env python3
"""Combined FILL No.4-7 + downstream watcher (merged 14.12; run only on operator command).

Hooks nine entries in ExensService.exe, by AoB sig first, RVA fallback:
  FILL entries (the question):
    0x3977d0 fill4_entry_3977d0     0x4213d0 fill4_entry_4213d0
    0x48e6eb fill5_pred_48e6eb      0x5a3d80 fill6_pred_5a3d80
    0x3feb70 fill7_entry_3feb70
  Downstream entries (context only):
    0x3a3530 down_wrap_3a3530       0x3a3590 down_wrap_3a3590
    0x3a3c60 down_wrap_3a3c60       0x3a4200 down_big_3a4200

CORRECTED INTERPRETATION (14.12, supersedes down-only plan): downstream
hits alone do NOT prove the signed action reached the FILL branch.
The wrappers/big body also fire via other callers (0x3a24a0, 0x420f60,
0x421fad, 0x478b20 ...) in background. "Reached FILL branch" counts
ONLY: (a) a hit on a FILL entry itself, or (b) a downstream hit whose
return_rva lies inside a FILL body (0x3977d0, 0x4213d0, 0x48e6eb/
0x48e774, 0x5a3d80/0x5a3de4, 0x3feb70). Downstream hits from other
bodies are background; compare against an idle-baseline window
(no action) recorded separately before trusting any excess.

Per hit: fn, rva, n, tid, rcx, rdx, r8, r9, return_rva, ret_abs; on
leave: rax. Fail closed: hookfail instead of guessing.
NOTHING here starts the service or the game. Attach only, retry 15s.
Run elevated. Usage: python combined47_watcher.py [duration] (default 180)
Log: combined47_watcher.log next to this script.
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


LOG = Path(__file__).with_name("combined47_watcher.log")
DURATION = int(sys.argv[1]) if len(sys.argv) > 1 else 180
RETRY_SECONDS = 15

# 40-byte AoB at each entry RVA in dump_live5/image.bin; fill47 five
# verified 13.12 unique, downstream four verified 14.12 unique
# (tools/_down_prep.py).
SIGS = {
    "0x3977d0": "48895c240848896c2410488974241848897c24204156b840000000e8c01c0300482be0498bd9498b",
    "0x4213d0": "48895c240848896c2410488974241848897c2420415441564157b830000000e8bc80faff482be048",
    "0x48e6eb": "4889ac2498000000e80827f1ff488be84885c07574e82b1af4ff4c8d0544122300bac5030000488d",
    "0x5a3d80": "4055564154415541564157b868000000e81b57e2ff482be0488b05a14329004833c448894424484c",
    "0x3feb70": "48895c241057b850000000e830a9fcff482be0488b05b69543004833c44889442440488bbc248800",
    "0x3a3530": "b858000000e8765f0200482be0488b8424900000004533d24889442448488b842488000000448954",
    "0x3a3590": "b858000000e8165f0200482be0488b8424800000004533d24c89542448448954244048894424384c",
    "0x3a3c60": "b858000000e846580200482be0488b8424800000004533d24c89542448c744244001000000488944",
    "0x3a4200": "40555356574154415541564157488d6c24f9b8f8000000e894520200482be0488b051a3f49004833",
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
        send({t: 'combined_enter', fn: name, rva: '0x' + rva.toString(16),
          n: counter, tid: Process.getCurrentThreadId(),
          rcx: args[0].toString(), rdx: args[1].toString(),
          r8: args[2].toString(), r9: args[3].toString(),
          ret_rva: retRva(this.returnAddress),
          ret_abs: this.returnAddress.toString()});
      },
      onLeave: function(retval){
        send({t: 'combined_leave', fn: name, rva: '0x' + rva.toString(16),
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
hookEntry(0x3a3530, 'down_wrap_3a3530');
hookEntry(0x3a3590, 'down_wrap_3a3590');
hookEntry(0x3a3c60, 'down_wrap_3a3c60');
hookEntry(0x3a4200, 'down_big_3a4200');
send({t: 'readyCombined47'});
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
    log("combined47 watcher start %s duration %ds" % (time.strftime("%H:%M:%S"), DURATION))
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
    log("combined47 watcher done")
    for s, sc in list(sessions.values()):
        try: sc.unload()
        except Exception: pass
        try: s.detach()
        except Exception: pass


if __name__ == "__main__":
    main()
