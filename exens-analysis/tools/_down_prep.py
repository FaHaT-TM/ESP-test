#!/usr/bin/env python3
"""Prep downstream check: bodies, bytes, E8 caller counts for 0x3a3530/0x3a3590/0x3a3c60/0x3a4200."""
import struct, bisect
from pathlib import Path
base_dir = Path(__file__).resolve().parent.parent
data = (base_dir/"dump_live5"/"image.bin").read_bytes()
pe = (base_dir/"dump_live5"/"image_pe.exe").read_bytes()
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
def e8_callers(target):
    hits=[]; i=0
    while True:
        i=data.find(b"\xe8",i)
        if i<0 or i+5>len(data): break
        rel=struct.unpack_from("<i",data,i+1)[0]
        if i+5+rel==target: hits.append(i)
        i+=1
    return hits

for tgt in [0x3a3530,0x3a3590,0x3a3c60,0x3a4200]:
    body=body_of(tgt)
    sig40=data[tgt:tgt+40]
    print("\n== 0x%x ==" % tgt)
    print(" body: %s" % (("0x%x-0x%x (%d b, unwind 0x%x)"%(body[0],body[1],body[1]-body[0],body[2])) if body else None))
    print(" sig40: %s hits=%d" % (sig40.hex(), data.count(sig40)))
    print(" first16: %s" % data[tgt:tgt+16].hex())
    callers=e8_callers(tgt)
    print(" E8 callers=%d: %s" % (len(callers), [hex(c) for c in callers]))
    for c in callers:
        print("   site 0x%x body=%s" % (c, body_of(c)))
print("\nimage bytes", len(data))
