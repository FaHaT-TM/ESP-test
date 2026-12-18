#!/usr/bin/env python3
"""Capture where derived bytes go after derivewrap at world entry.

Hooks (all inside ExensService.exe, single Frida session):
  - derivewrap RVA 0x38f360 (already known): enter/leave, rcx snap.
  - inner RVA 0x399070 (= EVP_PKEY_derive wrapper): on enter record
    rcx, rdx, *r8 (out slot), r9; on leave read *r14 if r8!=0,
    rax (=rsi), and *[r14] buffer (256B) + pointed struct fields.
  - caller site RVA 0x3a48ce (enter before `call rax` at 0x3a48df):
    on enter record rcx=[rdi+0x30], rdx=r15, r8=[rsp+0x40], r9=[rsp+0x58]
    and snaps of every pointed buffer; on after-call RVA 0x3a48e1 record
    eax and re-snap the saved rdx/r8/r9 buffers plus *r8 as a length qword.
  - caller site RVA 0x3a4771 (before setup for call 0x3fba90): record
    [rsp+0x40] (4096 bytes: the record container), [rbp-0x69] and
    *[rbp-0x69], buffer [rbp-0x61]; on after-call RVA 0x3a4789 record eax
    and snap [rbp-0x61] (0x50 bytes).
  - after derivewrap leave: follow rcx+0x28 and rcx+0x30 pointers,
    dump 512B of each target + qwords at struct offsets 0,8,10,18,20,28,30.

Pipe WriteFile/ReadFile hooks (name-checked once per handle) stay so
the log ties derived bytes to the 63-byte SPKI write / 35-byte frames.

Elevated, 900s default. Log: inner_derive_watcher.log.
Fails closed: on enter errors it sends {t:'hookfail'} instead of guessing.
"""
import ctypes
import json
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


LOG = Path(__file__).with_name("inner_derive_watcher.log")
SIGS_PATH = Path(__file__).resolve().parent.parent / "offsets" / "signatures.json"
DURATION = 900
RETRY_SECONDS = 15


def _load_sigs():
    """rva -> AoB hex from offsets/signatures.json; empty on any fault."""
    try:
        d = json.loads(SIGS_PATH.read_text(encoding="utf-8"))
        return {"0x%x" % int(i["rva"], 16): i["sig_hex"] for i in d["items"]}
    except Exception:
        return {}


SIGS = _load_sigs()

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
function hexOf(u8){ var s=''; for (var i=0;i<u8.length;i++){ s+=('0'+u8[i].toString(16)).slice(-2); } return s; }
function txtOf(u8){ var s=''; for (var i=0;i<u8.length;i++){ var c=u8[i]; s+=(c>=32&&c<127)?String.fromCharCode(c):'.'; } return s; }
function snap(ptr, len){
  if (!ptr) return null;
  try {
    var n = Math.min(len, 4096);
    var u8 = new Uint8Array(ptr.readByteArray(n));
    return {ptr: ptr.toString(), len: u8.length, hex: hexOf(u8), txt: txtOf(u8)};
  } catch(e){ return {ptr: ptr.toString(), err: ''+e}; }
}
function qwordAt(p, off){
  try { return p.add(off).readU64().toString(); } catch(e){ return null; }
}
function strFields(p){
  if (!p || p.isNull()) return null;
  return {
    q0: qwordAt(p, 0), q8: qwordAt(p, 8), q10: qwordAt(p, 0x10),
    q18: qwordAt(p, 0x18), q20: qwordAt(p, 0x20), q28: qwordAt(p, 0x28),
    q30: qwordAt(p, 0x30), q38: qwordAt(p, 0x38), q48: qwordAt(p, 0x48),
    q58: qwordAt(p, 0x58), q60: qwordAt(p, 0x60), q68: qwordAt(p, 0x68),
    q80: qwordAt(p, 0x80), q88: qwordAt(p, 0x88), qb8: qwordAt(p, 0xb8), qc8: qwordAt(p, 0xc8)
  };
}
function dumpFollow(p){
  if (!p || p.isNull()) return null;
  var o = {ptr: p.toString(), fields: strFields(p), mem512: snap(p, 512)};
  try {
    var inner = p.readPointer();
    if (inner && !inner.isNull()) o.target0 = {ptr: inner.toString(), fields: strFields(inner), mem512: snap(inner, 512)};
  } catch(e){}
  try {
    var q28 = p.add(0x28).readPointer();
    if (q28 && !q28.isNull()) o.target28 = {ptr: q28.toString(), fields: strFields(q28), mem512: snap(q28, 512)};
  } catch(e){}
  try {
    var q30 = p.add(0x30).readPointer();
    if (q30 && !q30.isNull()) o.target30 = {ptr: q30.toString(), fields: strFields(q30), mem512: snap(q30, 512)};
  } catch(e){}
  return o;
}

/* pipe name check (NtQueryObject class 1), copied verbatim pattern */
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

function hookAt(rva, name, cb){
  var r = resolveAnchor(rva);
  try {
    Interceptor.attach(r.addr, cb);
    send({t:'hooked', fn: name, rva: '0x'+rva.toString(16),
      addr: r.addr.toString(), how: r.how, off: r.off === undefined ? null : r.off,
      rva_match: r.rva_match === undefined ? null : r.rva_match,
      hits: r.hits === undefined ? null : r.hits, err: r.err || null});
  } catch(e){ send({t:'hookfail', fn: name, rva: '0x'+rva.toString(16), err: ''+e}); }
}

/* inner EVP_PKEY_derive wrapper 0x399070 */
var innerCount = 0;
hookAt(0x399070, 'inner_derive_399070', {
  onEnter: function(args){
    innerCount++;
    var r8 = args[2];
    var slotBefore = null;
    try { if (r8 && !r8.isNull()) slotBefore = r8.readPointer().toString(); } catch(e){}
    this.r8 = r8; this.rcx = args[0]; this.rdx = args[1]; this.r9 = args[3];
    this.n = innerCount;
    send({t:'inner_enter', n: innerCount,
      rcx: args[0].toString(), rdx: args[1].toString(),
      r8: r8.toString(), r9: args[3].toString(), slot_before: slotBefore,
      rcx_fields: strFields(args[0]), rdx_fields: strFields(args[1]),
      r9_fields: strFields(args[3]),
      ret_rva: '0x'+this.returnAddress.sub(BASE).toString(16)});
  },
  onLeave: function(retval){
    var slotAfter = null, bufSnap = null, bufFields = null;
    try {
      if (this.r8 && !this.r8.isNull()){
        var p = this.r8.readPointer();
        slotAfter = p.toString();
        if (p && !p.isNull()){ bufSnap = snap(p, 512); bufFields = strFields(p); }
      }
    } catch(e){}
    send({t:'inner_leave', n: this.n, rax: retval.toString(),
      slot_after: slotAfter, out_buf: bufSnap, out_fields: bufFields,
      rcx_after: strFields(this.rcx)});
  }
});

function u64At(p){
  try { return p.readU64().toString(); } catch(e){ return null; }
}
function derefLen(p){ /* *p as unsigned length, valid only if small */
  try {
    var v = p.readU64();
    var hi = v >> 32;
    if (hi.toInt32() !== 0) return null;
    var lo = v.toInt64 ? null : null;
    return v.toString();
  } catch(e){ return null; }
}

/* caller site 0x3a48ce: mov r9,[rsp+0x58] (enter moved off 2-byte call rax at 0x3a48df)
   rcx=[rdi+0x30] ctx, rdx=r15, r8=[rsp+0x40] (EVP_PKEY from inner),
   r9=[rsp+0x58]. Save every pointer; after-call hook re-reads them. */
var site48Count = 0;
var saved48 = null;
hookAt(0x3a48ce, 'site48ce_before_call_rax', {
  onEnter: function(args){
    site48Count++;
    var ctx = this.context;
    var rsp = ctx.rsp, rdi = ctx.rdi, r14 = ctx.r14;
    var s40 = null, s58 = null, s38 = null, rdi30 = null;
    try { s40 = rsp.add(0x40).readPointer(); } catch(e){}
    try { s58 = rsp.add(0x58).readPointer(); } catch(e){}
    try { s38 = rsp.add(0x38).readPointer(); } catch(e){}
    try { rdi30 = rdi.add(0x30).readPointer(); } catch(e){}
    saved48 = {n: site48Count, rcx: rdi30 ? rdi30 : ctx.rcx, rdx: ctx.r15, r8: s40 ? s40 : ctx.r8, r9: s58 ? s58 : ctx.r9,
      r15: ctx.r15, rax_fn: ctx.rax, s40: s40, s58: s58, s38: s38, rdi: rdi, r14: r14};
    send({t:'site48ce_enter', n: site48Count,
      rcx: rdi30 ? rdi30.toString() : ctx.rcx.toString(), rdx: ctx.r15.toString(), r8: s40 ? s40.toString() : ctx.r8.toString(),
      r9: s58 ? s58.toString() : ctx.r9.toString(), r15: ctx.r15.toString(), rax_fn: ctx.rax.toString(),
      rsp40: s40 ? s40.toString() : null, rsp58: s58 ? s58.toString() : null,
      rsp38: s38 ? s38.toString() : null, rdi30: rdi30 ? rdi30.toString() : null,
      rcx_fields: rdi30 ? strFields(rdi30) : null, rdx_mem: snap(ctx.r15, 512),
      r8_mem: s40 ? snap(s40, 512) : null, r8_u64: s40 ? u64At(s40) : null,
      r9_mem: s58 ? snap(s58, 512) : null, r15_mem: snap(ctx.r15, 512),
      s40_mem: s40 ? snap(s40, 4096) : null, s58_mem: s58 ? snap(s58, 512) : null,
      s38_mem: s38 ? snap(s38, 512) : null,
      rdi_fields: strFields(rdi), r14_fields: strFields(r14),
      rdx_fields: strFields(ctx.rdx), r15_fields: strFields(ctx.r15)});
  }
});

/* after call rax at 0x3a48e1: mov ebx, eax. Re-snap saved buffers. */
hookAt(0x3a48e1, 'site48e1_after_call_rax', {
  onEnter: function(args){
    var ctx = this.context;
    var s = saved48;
    send({t:'site48e1_after', eax: ctx.eax, rax: ctx.rax.toString(),
      ebx: ctx.rbx.toString(),
      saved: s ? {n: s.n, rcx: s.rcx.toString(), rdx: s.rdx.toString(),
        r8: s.r8.toString(), r9: s.r9.toString(), r15: s.r15.toString(),
        rax_fn: s.rax_fn.toString(),
        rsp40: s.s40 ? s.s40.toString() : null,
        rsp58: s.s58 ? s.s58.toString() : null,
        rsp38: s.s38 ? s.s38.toString() : null} : null,
      rdx_mem: s ? snap(s.rdx, 512) : null,
      r8_mem: s ? snap(s.r8, 512) : null, r8_u64: s ? u64At(s.r8) : null,
      r8_target_mem: (s && s.r8 && !s.r8.isNull()) ? (function(){ try { var t=s.r8.readPointer(); return t && !t.isNull() ? snap(t, 512) : null; } catch(e){ return null; } })() : null,
      r9_mem: s ? snap(s.r9, 512) : null,
      r15_mem: s ? snap(s.r15, 512) : null,
      rcx_mem: s ? snap(s.rcx, 512) : null,
      s40_mem: (s && s.s40) ? snap(s.s40, 4096) : null,
      rdx_fields: s ? strFields(s.rdx) : null,
      r15_fields: s ? strFields(s.r15) : null});
  }
});

/* caller site 0x3a4771: before call 0x3fba90 setup.
   [rsp+0x40]=EVP_PKEY, rcx=[rbp-0x69] will be loaded next,
   r8=[rbp-0x61] (stack buf, r9d=0x50). Capture stack slots now. */
var site47Count = 0;
var saved47 = null;
hookAt(0x3a4771, 'site4771_before_3fba90_setup', {
  onEnter: function(args){
    site47Count++;
    var ctx = this.context;
    var rsp = ctx.rsp, rbp = ctx.rbp;
    var s40 = null, slot69 = null, deref69 = null;
    try { s40 = rsp.add(0x40).readPointer(); } catch(e){}
    try { slot69 = rbp.add(-0x69).readPointer(); } catch(e){}
    try { if (slot69 && !slot69.isNull()) deref69 = slot69.readPointer(); } catch(e){}
    var buf61 = rbp.add(-0x61);
    saved47 = {n: site47Count, rbp: rbp, rsp: rsp, s40: s40,
      slot69: slot69, deref69: deref69, buf61: buf61};
    send({t:'site4771_enter', n: site47Count,
      rsp40: s40 ? s40.toString() : null, rbp_m69: slot69 ? slot69.toString() : null,
      deref_m69: deref69 ? deref69.toString() : null,
      buf_m61: buf61.toString(),
      s40_mem: s40 ? snap(s40, 4096) : null, s40_fields: s40 ? strFields(s40) : null,
      deref69_mem: deref69 ? snap(deref69, 512) : null,
      deref69_fields: deref69 ? strFields(deref69) : null,
      buf61_before: snap(buf61, 128),
      r15: ctx.r15.toString(), r13: ctx.r13.toString(), rdi: ctx.rdi.toString(),
      r14: ctx.r14.toString(), rsi: ctx.rsi.toString()});
  }
});

/* after call 0x3fba90 at 0x3a4789: test eax, eax */
hookAt(0x3a4789, 'site4789_after_3fba90', {
  onEnter: function(args){
    var ctx = this.context;
    var s = saved47;
    send({t:'site4789_after', eax: ctx.eax, rax: ctx.rax.toString(),
      saved: s ? {n: s.n, rbp: s.rbp.toString(), rsp40: s.s40 ? s.s40.toString() : null,
        rbp_m69: s.slot69 ? s.slot69.toString() : null,
        deref_m69: s.deref69 ? s.deref69.toString() : null,
        buf_m61: s.buf61.toString()} : null,
      buf61_mem: s ? snap(s.buf61, 128) : null,
      s40_mem: (s && s.s40) ? snap(s.s40, 4096) : null,
      deref69_mem: (s && s.deref69) ? snap(s.deref69, 512) : null});
  }
});

/* caller site46 path 0x3a4657: enter at 0x3a4681 (mov r12,[rsp+0x38]),
   before 2-byte `call rbx` at 0x3a468c. rbx = [r14+0x28] method,
   rcx-for-call = rax (return of call 0x3d26e0 at 0x3a467c),
   rdx-for-call = [rsp+0x38] (= r12). Result rax -> [rdi+0x30].
   After hook at 0x3a4695 (jne): [rdi+0x30] already written. */
var site46Count = 0;
var saved46 = null;
hookAt(0x3a4681, 'site4681_before_call_rbx', {
  onEnter: function(args){
    site46Count++;
    var ctx = this.context;
    var rsp = ctx.rsp, rdi = ctx.rdi, r14 = ctx.r14;
    var s38 = null, s30 = null, method = null, rdi30 = null;
    try { s38 = rsp.add(0x38).readPointer(); } catch(e){}
    try { s30 = rsp.add(0x30).readS32(); } catch(e){}
    try { method = r14.add(0x28).readPointer(); } catch(e){}
    try { rdi30 = rdi.add(0x30).readPointer(); } catch(e){}
    saved46 = {n: site46Count, rcx: ctx.rax, rdx: s38, rbx: ctx.rbx,
      method: method, rdi: rdi, r14: r14, s38: s38, rdi30_before: rdi30};
    send({t:'site4681_enter', n: site46Count,
      rcx: ctx.rax.toString(), rdx: s38 ? s38.toString() : ctx.rdx.toString(),
      rbx_fn: ctx.rbx.toString(),
      method: method ? method.toString() : null,
      method_rva: (method && !method.isNull()) ? '0x'+method.sub(BASE).toString(16) : null,
      rax: ctx.rax.toString(), rsp38: s38 ? s38.toString() : null,
      rsp30: s30, rdi30_before: rdi30 ? rdi30.toString() : null,
      rdi: rdi.toString(), r14: r14.toString(),
      rcx_mem: snap(ctx.rax, 512), rcx_fields: strFields(ctx.rax),
      rdx_mem: s38 ? snap(s38, 512) : null, rdx_fields: s38 ? strFields(s38) : null,
      s38_mem: s38 ? snap(s38, 512) : null,
      rdi_fields: strFields(rdi), r14_fields: strFields(r14),
      rbx_mem: snap(ctx.rbx, 64)});
  }
});

/* after call rbx at 0x3a4695: jne; rax=result, [rdi+0x30]=rax already stored. */
hookAt(0x3a4695, 'site4695_after_call_rbx', {
  onEnter: function(args){
    var ctx = this.context;
    var s = saved46;
    var rdi30now = null;
    try { rdi30now = ctx.rdi.add(0x30).readPointer(); } catch(e){}
    send({t:'site4695_after', eax: ctx.eax, rax: ctx.rax.toString(),
      rdi30_now: rdi30now ? rdi30now.toString() : null,
      saved: s ? {n: s.n, rcx: s.rcx.toString(), rdx: s.rdx ? s.rdx.toString() : null,
        rbx_fn: s.rbx.toString(),
        method: s.method ? s.method.toString() : null,
        rsp38: s.s38 ? s.s38.toString() : null,
        rdi30_before: s.rdi30_before ? s.rdi30_before.toString() : null} : null,
      result_mem: snap(ctx.rax, 512), result_fields: strFields(ctx.rax),
      rcx_mem: s ? snap(s.rcx, 512) : null, rcx_fields: s ? strFields(s.rcx) : null,
      rdx_mem: (s && s.s38) ? snap(s.s38, 512) : null,
      rdi_fields: strFields(ctx.rdi)});
  }
});

/* derivewrap 0x38f360: same arg capture as derive_diff_watcher */
var deriveCount = 0;
hookAt(0x38f360, 'derivewrap_38f360', {
  onEnter: function(args){
    deriveCount++;
    var rsp = this.context.rsp;
    var rcx = args[0];
    var s1 = null, s2 = null;
    try { s1 = rsp.add(0x28).readPointer(); } catch(e){}
    try { s2 = rsp.add(0x30).readPointer(); } catch(e){}
    this.rcx = rcx; this.s1 = s1; this.s2 = s2; this.n = deriveCount;
    this.before = { rcx: snap(rcx, 256), s1: s1 ? snap(s1, 256) : null, s2: s2 ? snap(s2, 256) : null };
    send({t:'derive_enter', n: deriveCount,
      rcx: rcx.toString(), rdx: args[1].toString(),
      r8: args[2].toString(), r9: args[3].toString(),
      ret: this.returnAddress.toString(),
      rva: '0x'+this.returnAddress.sub(BASE).toString(16),
      s1: s1 ? s1.toString() : null, s2: s2 ? s2.toString() : null,
      before: this.before, rcx_fields: strFields(rcx)});
  },
  onLeave: function(retval){
    var f28 = null, f30 = null;
    try { f28 = this.rcx.add(0x28).readPointer(); } catch(e){}
    try { f30 = this.rcx.add(0x30).readPointer(); } catch(e){}
    send({t:'derive_leave', n: this.n, ret: retval.toInt32(), rax: retval.toString(),
      before: this.before,
      after: { rcx: snap(this.rcx, 256), s1: this.s1 ? snap(this.s1, 256) : null, s2: this.s2 ? snap(this.s2, 256) : null },
      rcx_fields_after: strFields(this.rcx),
      follow28: f28 ? dumpFollow(f28) : null,
      follow30: f30 ? dumpFollow(f30) : null});
  }
});

function hookOnce(fname, attach){
  var addr = null;
  try { addr = Process.getModuleByName('kernel32.dll').findExportByName(fname); }
  catch(e){}
  if (!addr) { send({t:'hookfail', fn: fname}); return; }
  Interceptor.attach(addr, attach);
  send({t:'hooked', fn: fname, addr: addr.toString()});
}
function dumpMark(p, len){
  try {
    var n = Math.min(len, 16384);
    var u8 = new Uint8Array(p.readByteArray(n));
    var s = txtOf(u8);
    return {len: len, hex: hexOf(u8.subarray(0,512)), txt: s.slice(0,1024)};
  } catch(e){ return {err: ''+e}; }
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
send({t:'readyInner'});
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
    log("inner derive watcher start %s duration %ds" % (time.strftime("%H:%M:%S"), DURATION))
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
                sc = s.create_script(JS.replace('__SIGS__', json.dumps(SIGS)))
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
    log("inner derive watcher done")
    for s, sc in list(sessions.values()):
        try: sc.unload()
        except Exception: pass
        try: s.detach()
        except Exception: pass


if __name__ == "__main__":
    main()
