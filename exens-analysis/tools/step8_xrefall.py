#!/usr/bin/env python3
"""Whole-image xref scan for memory-layout image. Offset == RVA."""
import struct, sys
from pathlib import Path

blob = Path(sys.argv[1]).read_bytes()
targets = [int(x,0) for x in sys.argv[2:]]
print("len", len(blob))
for rva in targets:
    hits=[]
    for i in range(0, len(blob)-7):
        b0=blob[i]
        if b0 in (0x48,0x4c,0x49,0x4d) and blob[i+1]==0x8d and (blob[i+2]&0xc7)==0x05:
            disp=struct.unpack_from("<i",blob,i+3)[0]
            if i+7+disp==rva: hits.append((i,"lea64"))
        elif b0==0x8d and (blob[i+1]&0xc7)==0x05:
            disp=struct.unpack_from("<i",blob,i+2)[0]
            if i+6+disp==rva: hits.append((i,"lea32"))
        elif b0 in (0x48,0x4c) and blob[i+1]==0x8b and (blob[i+2]&0xc7)==0x05:
            disp=struct.unpack_from("<i",blob,i+3)[0]
            if i+7+disp==rva: hits.append((i,"mov64"))
    print("RVA 0x%x hits %d: %s" % (rva, len(hits), [hex(h[0]) for h in hits[:12]]))
    for off,k in hits[:8]:
        ctx=blob[max(0,off-24):off+40]
        print("  %s 0x%x %s" % (k,off,"".join(chr(c) if 32<=c<127 else "." for c in ctx)))
