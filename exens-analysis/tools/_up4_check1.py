#!/usr/bin/env python3
"""Deep trace 0x3977d0 + 0x5a3d80: indirect refs, tables, tail-call entries, neighbours' callers."""
import struct, bisect
from pathlib import Path
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
base_dir = Path(__file__).resolve().parent.parent
data = (base_dir/"dump_live5"/"image.bin").read_bytes()
pe = (base_dir/"dump_live5"/"image_pe.exe").read_bytes()
md = Cs(CS_ARCH_X86, CS_MODE_64)
BASE = 0x7ff6cd4b0000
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
def e8e9(target, op):
    hits=[]; i=0
    needle=bytes([op])
    while True:
        i=data.find(needle,i)
        if i<0 or i+5>len(data): break
        rel=struct.unpack_from("<i",data,i+1)[0]
        if i+5+rel==target: hits.append(i)
        i+=1
    return hits

TARGETS=[0x3977d0,0x5a3d80]
for tgt in TARGETS:
    va=BASE+tgt
    body=body_of(tgt)
    print("\n===== 0x%x body=%s =====" % (tgt, ("0x%x-0x%x (%d b)"%(body[0],body[1],body[1]-body[0])) if body else None))
    # qword VA anywhere (incl data) + dword RVA anywhere with offset
    pat=struct.pack("<Q",va); hits=[]; i=0
    while True:
        i=data.find(pat,i)
        if i<0: break
        hits.append(i); i+=1
    print(" qword VA hits=%d %s" % (len(hits),[hex(h) for h in hits]))
    pat=struct.pack("<I",tgt); hits=[]; i=0
    while True:
        i=data.find(pat,i)
        if i<0: break
        hits.append(i); i+=1
    print(" dword RVA hits=%d %s" % (len(hits),[hex(h) for h in hits]))
    # LEA rip to entry, mov reg,[rip] to entry slot (value load), FF rip-indirect to entry VA in .rdata?
    lea=[]; movl=[]
    for i in range(0x1000,0x667000-7):
        if data[i+1]==0x8D and (data[i+2]&0xC7)==0x05 and data[i] in (0x48,0x4C,0x49,0x4D):
            disp=struct.unpack_from("<i",data,i+3)[0]
            if i+7+disp==tgt: lea.append(i)
        if data[i+1]==0x8B and (data[i+2]&0xC7)==0x05 and data[i] in (0x48,0x4C,0x49,0x4D):
            disp=struct.unpack_from("<i",data,i+3)[0]
            if i+7+disp==tgt: movl.append(i)
    print(" LEA->entry=%d %s  MOVload->entry=%d %s" % (len(lea),[hex(x) for x in lea],len(movl),[hex(x) for x in movl]))
    # E8/E9 count (re-confirm)
    print(" E8=%d E9=%d" % (len(e8e9(tgt,0xE8)), len(e8e9(tgt,0xE9))))

# Neighbourhood expansion: 6 records each side, their strings + E8 callers of entries
for tgt in TARGETS:
    idx=bisect.bisect_right(begins,tgt)-1
    print("\n===== neighbourhood 0x%x (idx %d) =====" % (tgt,idx))
    for j in range(max(0,idx-6), min(len(recs),idx+7)):
        b,e,u=recs[j]
        strs=lea_strings(b,e)
        callers=e8e9(b,0xE8)
        print(" rec 0x%x-0x%x (%d b) E8callers=%d %s strings=%s" % (b,e,e-b,len(callers),[hex(x) for x in callers[:8]], [s for _,s in strs[:3]]))
