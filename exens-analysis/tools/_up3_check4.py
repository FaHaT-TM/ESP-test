#!/usr/bin/env python3
"""Up 2 more levels for 0x48e6eb chain + 0x5a3d80 neighbours + EC table bases."""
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
    for j in range(idx-2, idx+3):
        if 0<=j<len(recs) and recs[j][0]<=addr<recs[j][1]: return recs[j]
    return None
def e8_callers(target):
    hits=[]; i=0
    while True:
        i=data.find(b"\xe8",i)
        if i<0 or i+5>len(data): break
        rel=struct.unpack_from("<i",data,i+1)[0]
        if i+5+rel==target: hits.append(i)
        i+=1
    return hits
def cstr(rva):
    if rva<0 or rva>=len(data): return None
    end=data.find(b"\x00",rva,rva+120)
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

# FILL5 chain: 0x48fa25 body, 0x49069d body, 0x4909fc/0x490a4c body
print("== FILL5 chain bodies ==")
for site in [0x48fa25,0x49069d,0x4909fc,0x490a4c]:
    body=body_of(site)
    print(" site 0x%x body=%s" % (site, ("0x%x-0x%x (%d b)"%(body[0],body[1],body[1]-body[0])) if body else None))
    if body:
        print("   strings: %s" % lea_strings(body[0],body[1])[:6])
        h=e8_callers(body[0])
        print("   E8 callers of body entry 0x%x: %d %s" % (body[0],len(h),[hex(x) for x in h[:12]]))
        for x in h[:8]:
            print("     site 0x%x body=%s" % (x, body_of(x)))

# fallthrough check 0x48e690 -> 0x48e6eb: last insn je 0x48e75b, so 0x48e6eb is fallthrough-entered? check flow: je taken skips to 48e75b, not-taken falls to 48e6eb. confirm bytes between
print("\n0x48e690 tail bytes:", data[0x48e6e0:0x48e6f5].hex())
for ins in md.disasm(data[0x48e690:0x48e700],0x48e690):
    if ins.address>=0x48e6d0: print(" 0x%x %s %s"%(ins.address,ins.mnemonic,ins.op_str))

# FILL6: neighbours done. Check 0x5a3bd0 strings body callers (level+2 over neighbour)
print("\n== 0x5a3bd0 (OCSP) callers ==")
for x in e8_callers(0x5a3bd0):
    print(" site 0x%x body=%s" % (x, body_of(x)))
print(" 0x5a3bd0 strings:", lea_strings(0x5a3bd0,0x5a3d55)[:4])
# 0x5a3d60 is 0x5a3bd0's func? check which body contains tail jmp 0x49fcf0 predecessor
print("0x5a3d60 body:", body_of(0x5a3d60))

# EC table bases: LEA to 0x69b900 area specifically (bases of the two tables holding 0x3feb70)
print("\n== LEA to 0x69b900-0x69bc00 (0x3feb70 tables) ==")
c=0
for i in range(0x1000,0x667000-7):
    if data[i] in (0x48,0x4C,0x49,0x4D) and data[i+1]==0x8D and (data[i+2]&0xC7)==0x05:
        disp=struct.unpack_from("<i",data,i+3)[0]
        tgt=i+7+disp
        if 0x69b900<=tgt<0x69bc00:
            print("  0x%x lea -> 0x%x body=%s" % (i,tgt,body_of(i))); c+=1
print(" count",c)
# qword VA of table bases themselves? (pointers to tables)
BASE=0x7ff6cd4b0000
for tb in [0x69b988,0x69bac8,0x69b980,0x69bac0]:
    pat=struct.pack("<Q",BASE+tb)
    hits=[]; i=0
    while True:
        i=data.find(pat,i)
        if i<0: break
        hits.append(i); i+=1
    print(" qword VA of 0x%x: %d %s" % (tb,len(hits),[hex(h) for h in hits[:10]]))
