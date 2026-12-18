#!/usr/bin/env python3
"""Xref search in memory-layout image.bin (offset==RVA) and log structure dump."""
import struct, sys, re
from pathlib import Path

def xref_mem(path, rvas):
    blob = Path(path).read_bytes()
    e = struct.unpack_from("<I", blob, 0x3c)[0]
    coff=e+4; n=struct.unpack_from("<H",blob,coff+2)[0]; optsz=struct.unpack_from("<H",blob,coff+16)[0]; opt=coff+20
    secs=[]
    for i in range(n):
        o=opt+optsz+i*40; name=blob[o:o+8].rstrip(b"\0").decode("latin-1")
        vs,va,rs,rp=struct.unpack_from("<IIII",blob,o+8); secs.append((name,va,vs,rs,rp))
    print(secs)
    text=next(s for s in secs if s[0]==".text")
    _,tva,tvs,_,_=text
    # in memory image offset = RVA
    base=0x7ff7f5d90000  # nominal, only for VA display when known; use RVA math instead
    for rva in rvas:
        hits=[]
        for i in range(tva, tva+tvs-7):
            b0=blob[i]
            if b0 in (0x48,0x4c,0x49,0x4d,0x4a,0x4b,0x4e,0x4f) and blob[i+1] in (0x8d,0x8b):
                if blob[i+2] & 0xc7 == 0x05:
                    disp=struct.unpack_from("<i",blob,i+3)[0]
                    if i+7+disp==rva+0x1000000000000 or (i+7+disp) - rva in (0,):  # RVA math below
                        pass
                    if i+7+disp==rva:
                        hits.append((i,"lea/mov64"))
            if b0==0x8d and (blob[i+1] & 0xc7)==0x05:
                disp=struct.unpack_from("<i",blob,i+2)[0]
                if i+6+disp==rva: hits.append((i,"lea32"))
            # mov edi, imm32 style absolute refs unlikely
        print("RVA 0x%x hits %d" % (rva,len(hits)))
        for off,k in hits[:30]:
            lo=max(0,off-32); ctx=blob[lo:off+48]
            print("  %s RVA 0x%x  %s" % (k,off,"".join(chr(c) if 32<=c<127 else "." for c in ctx)))
    # also any 4-byte RVA value (absolute pointer stored) search for low 32 bits of VA with base unknown: skip

def logdump(path):
    blob=Path(path).read_bytes()
    print("len",len(blob))
    for base in range(0, min(len(blob), 4096), 16):
        chunk=blob[base:base+16]
        txt="".join(chr(c) if 32<=c<127 else "." for c in chunk)
        print("%06x  %-47s  %s" % (base, chunk.hex(" "), txt))
    print("--- plain runs ---")
    for m in re.finditer(rb"[\x20-\x7e]{5,}", blob):
        print("@%d %r" % (m.start(), m.group()[:160]))

if __name__=="__main__":
    if sys.argv[1]=="xref": xref_mem(sys.argv[2],[int(x,0) for x in sys.argv[3:]])
    elif sys.argv[1]=="logdump": logdump(sys.argv[2])
