#!/usr/bin/env python3
"""Insert site48df/site48e1 and site4771/site4789 hooks into
inner_derive_watcher.py, and raise DURATION to 900. Idempotent:
running again is a no-op if the marker hook is already present."""
import pathlib

P = pathlib.Path(__file__).with_name("inner_derive_watcher.py")
src = P.read_text(encoding="utf-8")
if "site48df_before_call_rax" in src:
    print("already patched")
    raise SystemExit(0)

src = src.replace("Elevated, 600s default.", "Elevated, 900s default.")
src = src.replace("DURATION = 600", "DURATION = 900")

doc_old = "  - caller after-call RVA 0x38f746: record return eax, rcx buffer 512B.\n"
doc_new = doc_old + (
    "  - caller site RVA 0x3a48df (`call rax`, method [r14+0xb0]/[r14+0x90]):\n"
    "    rcx=[rdi+0x30], rdx=r15, r8=[rsp+0x40], r9=[rsp+0x58]; snaps of\n"
    "    every pointed buffer. After-call RVA 0x3a48e1: eax + re-snap\n"
    "    saved rdx/r8/r9 buffers and *r8 as a length qword.\n"
    "  - caller site RVA 0x3a4771 (before call 0x3fba90 setup): [rsp+0x40],\n"
    "    [rbp-0x69] and *[rbp-0x69], stack buf [rbp-0x61]. After-call RVA\n"
    "    0x3a4789: eax + snap [rbp-0x61] (0x50 bytes).\n"
)
assert doc_old in src, "doc anchor missing"
src = src.replace(doc_old, doc_new, 1)

JS = r"""
function u64At(p){ try { return p.readU64().toString(); } catch(e){ return null; } }

/* 0x3a48df: call rax. rcx=[rdi+0x30], rdx=r15, r8=[rsp+0x40], r9=[rsp+0x58] */
var c48 = 0, sv48 = null;
hookAt(0x3a48df, 'site48df_before_call_rax', {
  onEnter: function(a){
    c48++; var x = this.context;
    var s40=null, s58=null, s38=null, d30=null;
    try { s40 = x.rsp.add(0x40).readPointer(); } catch(e){}
    try { s58 = x.rsp.add(0x58).readPointer(); } catch(e){}
    try { s38 = x.rsp.add(0x38).readPointer(); } catch(e){}
    try { d30 = x.rdi.add(0x30).readPointer(); } catch(e){}
    sv48 = {n:c48, rcx:x.rcx, rdx:x.rdx, r8:x.r8, r9:x.r9, r15:x.r15,
            fn:x.rax, s40:s40, s58:s58, s38:s38};
    send({t:'site48df_enter', n:c48,
      rcx:x.rcx.toString(), rdx:x.rdx.toString(), r8:x.r8.toString(),
      r9:x.r9.toString(), r15:x.r15.toString(), fn:x.rax.toString(),
      rsp40:s40?s40.toString():null, rsp58:s58?s58.toString():null,
      rsp38:s38?s38.toString():null, rdi30:d30?d30.toString():null,
      rcx_f:strFields(x.rcx), rdx_m:snap(x.rdx,512), r8_m:snap(x.r8,512),
      r8_u64:u64At(x.r8), r9_m:snap(x.r9,512), r15_m:snap(x.r15,512),
      s40_m:s40?snap(s40,512):null, s58_m:s58?snap(s58,512):null,
      s38_m:s38?snap(s38,512):null, rdi_f:strFields(x.rdi),
      r14_f:strFields(x.r14), rdx_f:strFields(x.rdx), r15_f:strFields(x.r15)});
  }
});

/* 0x3a48e1: mov ebx, eax (just after call rax). Re-snap saved buffers. */
hookAt(0x3a48e1, 'site48e1_after_call_rax', {
  onEnter: function(a){
    var x = this.context, s = sv48, t8 = null;
    try { if (s && !s.r8.isNull()) { var q = s.r8.readPointer();
      if (q && !q.isNull()) t8 = snap(q, 512); } } catch(e){}
    send({t:'site48e1_after', eax:x.eax, rax:x.rax.toString(),
      ebx:x.rbx.toString(),
      saved: s ? {n:s.n, rcx:s.rcx.toString(), rdx:s.rdx.toString(),
        r8:s.r8.toString(), r9:s.r9.toString(), r15:s.r15.toString(),
        fn:s.fn.toString(), rsp40:s.s40?s.s40.toString():null,
        rsp58:s.s58?s.s58.toString():null, rsp38:s.s38?s.s38.toString():null} : null,
      rdx_m: s?snap(s.rdx,512):null, r8_m: s?snap(s.r8,512):null,
      r8_u64: s?u64At(s.r8):null, r8_tgt:t8, r9_m: s?snap(s.r9,512):null,
      r15_m: s?snap(s.r15,512):null, rcx_m: s?snap(s.rcx,512):null,
      s40_m: (s&&s.s40)?snap(s.s40,512):null,
      rdx_f: s?strFields(s.rdx):null, r15_f: s?strFields(s.r15):null});
  }
});

/* 0x3a4771: mov rdx,[rsp+0x40] (before call 0x3fba90 setup).
   r8 will be [rbp-0x61], rcx will be [rbp-0x69], r9d=0x50. */
var c47 = 0, sv47 = null;
hookAt(0x3a4771, 'site4771_before_setup', {
  onEnter: function(a){
    c47++; var x = this.context;
    var s40=null, s69=null, d69=null;
    try { s40 = x.rsp.add(0x40).readPointer(); } catch(e){}
    try { s69 = x.rbp.add(-0x69).readPointer(); } catch(e){}
    try { if (s69 && !s69.isNull()) d69 = s69.readPointer(); } catch(e){}
    var b61 = x.rbp.add(-0x61);
    sv47 = {n:c47, rbp:x.rbp, s40:s40, s69:s69, d69:d69, b61:b61};
    send({t:'site4771_enter', n:c47,
      rsp40:s40?s40.toString():null, rbp_m69:s69?s69.toString():null,
      deref_m69:d69?d69.toString():null, buf_m61:b61.toString(),
      s40_m:s40?snap(s40,512):null, s40_f:s40?strFields(s40):null,
      d69_m:d69?snap(d69,512):null, d69_f:d69?strFields(d69):null,
      b61_pre:snap(b61,128), r15:x.r15.toString(), r13:x.r13.toString(),
      rdi:x.rdi.toString(), r14:x.r14.toString()});
  }
});

/* 0x3a4789: test eax, eax (just after call 0x3fba90) */
hookAt(0x3a4789, 'site4789_after_call', {
  onEnter: function(a){
    var x = this.context, s = sv47;
    send({t:'site4789_after', eax:x.eax, rax:x.rax.toString(),
      saved: s ? {n:s.n, rbp:s.rbp.toString(),
        rsp40:s.s40?s.s40.toString():null,
        rbp_m69:s.s69?s.s69.toString():null,
        deref_m69:s.d69?s.d69.toString():null,
        buf_m61:s.b61.toString()} : null,
      b61_m: s?snap(s.b61,128):null,
      s40_m: (s&&s.s40)?snap(s.s40,512):null,
      d69_m: (s&&s.d69)?snap(s.d69,512):null});
  }
});

"""

anchor = "/* derivewrap 0x38f360: same arg capture as derive_diff_watcher */"
assert anchor in src, "derivewrap anchor missing"
src = src.replace(anchor, JS + anchor, 1)
P.write_text(src, encoding="utf-8")
print("patched, new size", len(src))
