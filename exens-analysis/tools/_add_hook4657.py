#!/usr/bin/env python3
"""Add site46 hooks for derive path 0x3a4657 (method [r14+0x28], call rbx at 0x3a468c).

Enter moved off 2-byte `call rbx` to 0x3a4681 (mov r12,[rsp+0x38], 5 bytes):
at that point rcx-for-call = rax (return of 0x3d26e0), rdx-for-call = [rsp+0x38],
method = [r14+0x28] (= rbx), result will land in [rdi+0x30].
After hook on 0x3a4695 (jne, 6 bytes): rax = result, [rdi+0x30] already written.
Idempotent: skips if site4681 already present.
"""
from pathlib import Path

p = Path(__file__).with_name("inner_derive_watcher.py")
text = p.read_text(encoding="utf-8")

if "site4681_before_call_rbx" in text:
    print("already_present")
    raise SystemExit(0)

marker = "/* derivewrap 0x38f360"
assert text.count(marker) == 1, text.count(marker)

block = r"""/* caller site46 path 0x3a4657: enter at 0x3a4681 (mov r12,[rsp+0x38]),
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

"""
text = text.replace(marker, block + marker)
p.write_text(text, encoding="utf-8")
print("patched")
