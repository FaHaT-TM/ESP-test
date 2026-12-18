#!/usr/bin/env python3
"""Move enter hook 0x3a48df (2-byte call rax, Frida cannot trampoline)
to 0x3a48ce (mov r9,[rsp+0x58], same block). At 0x3a48ce the argument
registers are not loaded yet, so read them from the stack slots:
r8=[rsp+0x40], r9=[rsp+0x58], rcx=[rdi+0x30], rdx=r15, rax=fn ptr."""
import pathlib

P = pathlib.Path(__file__).with_name("inner_derive_watcher.py")
s = P.read_text(encoding="utf-8")
if "site48ce_before_call_rax" in s:
    print("already moved")
    raise SystemExit(0)

pairs = [
    ("caller site RVA 0x3a48df (`call rax`, method from [r14+0xb0]/[r14+0x90]):",
     "caller site RVA 0x3a48ce (enter before `call rax` at 0x3a48df):"),
    ("/* caller site 0x3a48df: call rax (method from [r14+0xb0]/[r14+0x90])",
     "/* caller site 0x3a48ce: mov r9,[rsp+0x58] (enter moved off 2-byte call rax at 0x3a48df)"),
    ("hookAt(0x3a48df, 'site48df_before_call_rax', {",
     "hookAt(0x3a48ce, 'site48ce_before_call_rax', {"),
    ("    saved48 = {n: site48Count, rcx: ctx.rcx, rdx: ctx.rdx, r8: ctx.r8, r9: ctx.r9,",
     "    saved48 = {n: site48Count, rcx: rdi30 ? rdi30 : ctx.rcx, rdx: ctx.r15, r8: s40 ? s40 : ctx.r8, r9: s58 ? s58 : ctx.r9,"),
    ("    send({t:'site48df_enter', n: site48Count,",
     "    send({t:'site48ce_enter', n: site48Count,"),
    ("      rcx: ctx.rcx.toString(), rdx: ctx.rdx.toString(), r8: ctx.r8.toString(),\n"
     "      r9: ctx.r9.toString(), r15: ctx.r15.toString(), rax_fn: ctx.rax.toString(),",
     "      rcx: rdi30 ? rdi30.toString() : ctx.rcx.toString(), rdx: ctx.r15.toString(), r8: s40 ? s40.toString() : ctx.r8.toString(),\n"
     "      r9: s58 ? s58.toString() : ctx.r9.toString(), r15: ctx.r15.toString(), rax_fn: ctx.rax.toString(),"),
    ("      rcx_fields: strFields(ctx.rcx), rdx_mem: snap(ctx.rdx, 512),\n"
     "      r8_mem: snap(ctx.r8, 512), r8_u64: u64At(ctx.r8),\n"
     "      r9_mem: snap(ctx.r9, 512), r15_mem: snap(ctx.r15, 512),",
     "      rcx_fields: rdi30 ? strFields(rdi30) : null, rdx_mem: snap(ctx.r15, 512),\n"
     "      r8_mem: s40 ? snap(s40, 512) : null, r8_u64: s40 ? u64At(s40) : null,\n"
     "      r9_mem: s58 ? snap(s58, 512) : null, r15_mem: snap(ctx.r15, 512),"),
]
for old, new in pairs:
    assert s.count(old) == 1, old[:70]
    s = s.replace(old, new, 1)
assert "site48df_" not in s and "hookAt(0x3a48df" not in s
P.write_text(s, encoding="utf-8")
print("moved, hookAt(0x3a48ce) present:", "hookAt(0x3a48ce" in s)
