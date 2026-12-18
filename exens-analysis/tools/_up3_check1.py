#!/usr/bin/env python3
"""Level 3-4 static trace for five FILL bodies: direct + indirect refs."""
import struct, bisect
from pathlib import Path
from collections import Counter
base_dir = Path(__file__).resolve().parent.parent
data = (base_dir/"dump_live5"/"image.bin").read_bytes()
pe = (base_dir/"dump_live5"/"image_pe.exe").read_bytes()
BASE = 0x7ff6cd4b0000
TARGETS = {0x3977d0:"FILL4a",0x4213d0:"FILL4b",0x48e6eb:"FILL5pred",0x48e774:"FILL5body",
           0x5a3d80:"FILL6pred",0x5a3de4:"FILL6body",0x3feb70:"FILL7"}
# pdata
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
def containing(addr):
    idx=bisect.bisect_right(begins,addr)
    return [r for r in recs[max(0,idx-4):idx+4] if r[0]<=addr<r[1]]
def body_of(addr):
    c=containing(addr)
    return c[0] if c else None

def scan_all(name, rva):
    va = BASE+rva
    print("\n== %s 0x%x VA 0x%x ==" % (name, rva, va))
    # E8/E9 rel32 to rva
    for op,opname in [(0xE8,"E8 call"),(0xE9,"E9 jmp")]:
        hits=[]
        i=0
        needle=bytes([op])
        while True:
            i=data.find(needle,i)
            if i<0 or i+5>len(data): break
            rel=struct.unpack_from("<i",data,i+1)[0]
            if i+5+rel==rva: hits.append(i)
            i+=1
        print(" %s -> entry: %d %s" % (opname,len(hits),[hex(h) for h in hits[:20]]))
        for h in hits[:20]:
            print("   site 0x%x body=%s" % (h, body_of(h)))
    # EB rel8 / Jcc rel8 (70-7F) and Jcc rel32 (0F 8x)
    for kind in ["EB","Jcc8","Jcc32"]:
        hits=[]
        if kind=="EB":
            for i in range(0x1000,0x667000-2):
                if data[i]==0xEB:
                    rel=struct.unpack_from("<b",data,i+1)[0]
                    if i+2+rel==rva: hits.append(i)
        elif kind=="Jcc8":
            for i in range(0x1000,0x667000-2):
                if 0x70<=data[i]<=0x7F:
                    rel=struct.unpack_from("<b",data,i+1)[0]
                    if i+2+rel==rva: hits.append(i)
        else:
            i=0x1000
            while i<0x667000-6:
                if data[i]==0x0F and 0x80<=data[i+1]<=0x8F:
                    rel=struct.unpack_from("<i",data,i+2)[0]
                    if i+6+rel==rva: hits.append(i)
                    i+=6
                else: i+=1
        print(" %s -> entry: %d %s" % (kind,len(hits),[hex(h) for h in hits[:20]]))
        for h in hits[:20]:
            print("   site 0x%x body=%s" % (h, body_of(h)))
    # LEA rip-relative to rva: scan 48/4C 8D modrm(mod=00,rm=101)
    hits=[]
    for i in range(0x1000,0x667000-7):
        if data[i] in (0x48,0x4C,0x49,0x4D) and data[i+1]==0x8D and (data[i+2]&0xC7)==0x05:
            disp=struct.unpack_from("<i",data,i+3)[0]
            if i+7+disp==rva: hits.append(i)
    print(" LEA -> entry: %d %s" % (len(hits),[hex(h) for h in hits[:20]]))
    # movabs imm64 == VA
    pat=struct.pack("<Q",va)
    hits=[]; i=0
    while True:
        i=data.find(pat,i)
        if i<0: break
        hits.append(i); i+=1
    print(" qword VA in image: %d %s" % (len(hits),[hex(h) for h in hits[:30]]))
    for h in hits[:30]:
        print("   at 0x%x body=%s qwords_around=%s" % (h, body_of(h), [hex(struct.unpack_from("<Q",data,h+k*8)[0]) for k in (-8,-16,8,16) if 0<=h+k*8<len(data)]))
    # dword RVA
    pat=struct.pack("<I",rva)
    hits=[]; i=0
    while True:
        i=data.find(pat,i)
        if i<0: break
        hits.append(i); i+=1
    # filter .pdata range
    hits_text=[h for h in hits if 0x1000<=h<0x667000]
    print(" dword RVA in .text: %d %s" % (len(hits_text),[hex(h) for h in hits_text[:20]]))
    print(" dword RVA total: %d (incl .pdata/unwind)" % len(hits))
    # E8 into body interior (not entry)
    cont=containing(rva)
    if cont:
        b,e,u=cont[0]
        print(" body: 0x%x-0x%x (%d b unwind 0x%x)" % (b,e,e-b,u))
        inside=[]
        i=0
        while True:
            i=data.find(b"\xe8",i)
            if i<0 or i+5>len(data): break
            rel=struct.unpack_from("<i",data,i+1)[0]
            t=i+5+rel
            if b<t<e and t!=rva: inside.append((i,t))
            i+=1
        print(" E8 into interior: %d %s" % (len(inside),[(hex(a),hex(t)) for a,t in inside[:20]]))

for rva,name in TARGETS.items():
    scan_all(name,rva)
