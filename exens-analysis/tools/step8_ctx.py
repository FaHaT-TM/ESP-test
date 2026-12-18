#!/usr/bin/env python3
"""Context near known plain strings in heap regions; absolute ptr xref with correct base."""
import struct, sys, json
from pathlib import Path

base=140697982926848  # from map.json dump_live2
print("base hex 0x%x" % base)

def ctx(root, needle, before=64, after=64, cap=6):
    root=Path(root); raw=needle.encode(); hits=0
    files=list(root.rglob("*.bin")) if root.is_dir() else [root]
    for f in files:
        try: blob=f.read_bytes()
        except Exception: continue
        pos=0
        while True:
            i=blob.find(raw,pos)
            if i<0: break
            pos=i+1; hits+=1
            if hits>cap: break
            pre=blob[max(0,i-before):i]; post=blob[i:i+after]
            print("\n%s +%d %r" % (f,i,needle))
            print(" pre :", pre.hex(" "))
            print(" preT:", "".join(chr(c) if 32<=c<127 else "." for c in pre))
            print(" postT:", "".join(chr(c) if 32<=c<127 else "." for c in post))
        if hits>cap: break
    print("hits(shown capped)", hits)

def ptrxref(image, rvas):
    blob=Path(image).read_bytes()
    for rva in rvas:
        va=base+rva; pat=struct.pack("<Q",va)
        hits=[]; pos=0
        while True:
            i=blob.find(pat,pos)
            if i<0: break
            hits.append(i); pos=i+1
        print("RVA 0x%x VA 0x%x ptr64 hits %s" % (rva,va,[hex(h) for h in hits[:10]]))
        # also search heap regions for pointer to string? caller does separately

def search_ptr_in_regions(root, va):
    root=Path(root); pat=struct.pack("<Q",va)
    for f in root.rglob("*.bin"):
        try: blob=f.read_bytes()
        except Exception: continue
        if pat in blob:
            print(" ptr to 0x%x in %s at %d" % (va,f,blob.find(pat)))

if __name__=="__main__":
    mode=sys.argv[1]
    if mode=="ctx": ctx(sys.argv[2], sys.argv[3])
    elif mode=="ptrxref": ptrxref(sys.argv[2],[int(x,0) for x in sys.argv[3:]])
    elif mode=="searchptr": search_ptr_in_regions(sys.argv[2], int(sys.argv[3],0))
