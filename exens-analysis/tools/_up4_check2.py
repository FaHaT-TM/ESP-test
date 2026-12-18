#!/usr/bin/env python3
"""Tail/flow check: last insns of neighbours + callers' bodies strings for 0x3977d0/0x5a3d80 clusters."""
import struct, bisect
from pathlib import Path
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
base_dir = Path(__file__).resolve().parent.parent
data = (base_dir/"dump_live5"/"image.bin").read_bytes()
pe = (base_dir/"dump_live5"/"image_pe.exe").read_bytes()
md = Cs(CS_ARCH_X86, CS_MODE_64)
e_lfanew = struct.unpack_from("<I", pe, 0x3C)[0]
numsec = struct.unpack_from("<H", pe, e_lfanew+6)[0]
optsz = struct.unpack_from("<H", pe, e_lfanew+20)[0]
opt = e_lfanew+24
exc_rva, exc_sz = struct.unpack_from("<II", pe, opt+112+3*8)
secs=[]
for i in range(numsec):
    soff=e_lfanew+24+optsz+i*40
    vsize,va,rawsz,rawptr=struct.unpack_from("<IIII",pe,soff+8)
    secs.append((va,max(vsize,rawsz),rawptr))
def rva2off(rva):
    for va,span,rawptr in secs:
        if va<=rva<va+span: return rawptr+(rva-va)
    return None
exc_off=rva2off(exc_rva)
recs=[]
for k in range(0,exc_sz-11,12):
    b,e,u=struct.unpack_from("<III",pe,exc_off+k)
    if e>b and e-b<0x200000: recs.append((b,e,u))
recs.sort(); begins=[r[0] for r in recs]
def body_of(addr):
    idx=bisect.bisect_right(begins,addr)-1
    for j in range(idx-3, idx+4):
        if 0<=j<len(recs) and recs[j][0]<=addr<recs[j][1]: return recs[j]
    return None
def cstr(rva):
    if rva<0 or rva>=len(data): return None
    end=data.find(b"\x00",rva,rva+140)
    if end<0: return None
    try: return data[rva:end].decode("utf-8")
    except Exception: return data[rva:end].decode("latin1",errors="ignore")
def lea_strings(b,e):
    out=[]
    for ins in md.disasm(data[b:e],b):
        if ins.mnemonic=="lea" and "rip" in ins.op_str:
            raw=ins.bytes
            if len(raw)>=7:
                disp=struct.unpack_from("<i",raw,len(raw)-4)[0]
                s=cstr(ins.address+ins.size+disp)
                if s: out.append((ins.address,s))
    return out

print("== last 4 insns of each neighbour ==")
for tgt in [0x3977d0,0x5a3d80]:
    idx=bisect.bisect_right(begins,tgt)-1
    print("\n-- around 0x%x --" % tgt)
    for j in range(max(0,idx-4), min(len(recs),idx+5)):
        b,e,u=recs[j]
        insns=list(md.disasm(data[b:e],b))
        tail=[("0x%x %s %s"%(i.address,i.mnemonic,i.op_str)) for i in insns[-4:]]
        print(" 0x%x-0x%x last4=%s" % (b,e,tail))

print("\n== caller bodies ==")
for site in [0x3a49a1,0x4300b6,0x5536a7,0x4c8bc2,0x5a3e47]:
    body=body_of(site)
    if body:
        print(" site 0x%x body 0x%x-0x%x (%d b) strings=%s" % (site,body[0],body[1],body[1]-body[0],[s for _,s in lea_strings(body[0],body[1])[:5]]))
    else:
        print(" site 0x%x NO BODY" % site)

# What does jmp 0x49fcf0 (tail of 0x5a3d60) do? disasm head + strings
print("\n== tail target 0x49fcf0 ==")
b=body_of(0x49fcf0)
print(" body:", ("0x%x-0x%x (%d b)"%(b[0],b[1],b[1]-b[0])) if b else None)
if b:
    print(" strings:", [s for _,s in lea_strings(b[0],b[1])[:5]])
    for ins in list(md.disasm(data[b[0]:b[1]],b[0]))[:14]:
        print("  0x%x %s %s"%(ins.address,ins.mnemonic,ins.op_str))

# 0x3977d0 body callee arg setup to 0x3a3530 - already known. Check 0x3a0e00 role: strings in its body?
b=body_of(0x3a0e00)
print("\n0x3a0e00 body:", ("0x%x-0x%x (%d b)"%(b[0],b[1],b[1]-b[0])) if b else None)
if b: print(" strings:", [s for _,s in lea_strings(b[0],b[1])[:5]])
