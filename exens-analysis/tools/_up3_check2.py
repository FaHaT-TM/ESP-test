#!/usr/bin/env python3
"""Neighbours in .pdata + table readers for 0x3feb70 + fallthrough predecessors."""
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
def idx_of(addr):
    return bisect.bisect_right(begins,addr)-1

for tgt in [0x3977d0,0x4213d0,0x48e6eb,0x5a3d80,0x3feb70]:
    i = idx_of(tgt)
    print("\n== 0x%x neighbours ==" % tgt)
    for j in range(max(0,i-3), min(len(recs), i+4)):
        b,e,u = recs[j]
        mark = " <--" if b<=tgt<e else ""
        first = data[b:b+16].hex()
        print("  rec 0x%x-0x%x (%d b unwind 0x%x) %s first=%s" % (b,e,e-b,u,mark,first))
    # gap before entry
    if i>=0:
        pb,pe_,pu = recs[i-1] if i>0 else (0,0,0)
        print("  gap before containing/entry: prev_end=0x%x entry=0x%x gap=%d bytes=%s" % (pe_, tgt, tgt-pe_, data[pe_:tgt].hex()))

# Table readers for 0x3feb70 slots
print("\n== LEA/mov to table slots 0x69b9a8 / 0x69bae8 and bases ==")
for base in [0x69b9a8, 0x69bae8, 0x69b900, 0x69ba00, 0x69b980, 0x69bac0]:
    hits=[]
    # LEA rip-rel
    for i in range(0x1000,0x667000-7):
        if data[i] in (0x48,0x4C,0x49,0x4D) and data[i+1]==0x8D and (data[i+2]&0xC7)==0x05:
            disp=struct.unpack_from("<i",data,i+3)[0]
            if i+7+disp==base: hits.append(i)
    # mov reg, [rip+disp] 48/4C 8B modrm 05
    hits2=[]
    for i in range(0x1000,0x667000-7):
        if data[i] in (0x48,0x4C,0x49,0x4D) and data[i+1]==0x8B and (data[i+2]&0xC7)==0x05:
            disp=struct.unpack_from("<i",data,i+3)[0]
            if i+7+disp==base: hits2.append(i)
    if hits or hits2:
        print(" base 0x%x LEA=%s MOVload=%s" % (base,[hex(h) for h in hits],[hex(h) for h in hits2]))

# dump table area qwords
for base in [0x69b980, 0x69bac0]:
    print("\n table at 0x%x:" % base)
    for k in range(0,0x60,8):
        v=struct.unpack_from("<Q",data,base+k)[0]
        print("  0x%x: 0x%x" % (base+k, v))

# predecessors: 48e6eb-48e75b tail bytes; 5a3d80 tail; check ret presence
for name,b,e in [("0x48e6eb-0x48e75b",0x48e6eb,0x48e75b),("0x5a3d80-0x5a3de4",0x5a3d80,0x5a3de4)]:
    print("\n %s tail disasm:" % name)
    for ins in md.disasm(data[b:e], b):
        if ins.address >= e-40:
            print("  0x%x %s %s (%s)" % (ins.address, ins.mnemonic, ins.op_str, ins.bytes.hex()))
