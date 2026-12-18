#!/usr/bin/env python3
"""Log record statistics: header fields, cycle patterns, driver-string check."""
import struct, sys, collections, re
from pathlib import Path

def parse(path):
    blob=Path(path).read_bytes(); pos=0; recs=[]
    while pos+8<=len(blob):
        ln=struct.unpack_from("<Q",blob,pos)[0]
        if ln==0 or ln>1000000 or pos+8+ln>len(blob): break
        recs.append(blob[pos+8:pos+8+ln]); pos+=8+ln
    return recs, pos, len(blob)

for path in sys.argv[1:]:
    recs,end,total=parse(path)
    print("\n==",path,"records",len(recs),"end",end,"/",total)
    # header: bytes 0..15
    f4=collections.Counter(r[8:12] for r in recs if len(r)>=16)
    print(" field@8..11 distinct:", len(f4), f4.most_common(5))
    fbody=collections.Counter(r[16:] for r in recs if len(r)>16)
    print(" distinct bodies:", len(fbody), "top:", fbody.most_common(3))
    lens=collections.Counter(len(r) for r in recs)
    print(" len dist:", lens.most_common(10))
    # check driver-string candidates in bodies (plaintext only)
    for pat in [b"ntoskrnl", b".sys", b"\\Driver\\", b"ListDrivers", b"Packet", b"<"]:
        c=sum(1 for r in recs if pat.lower() in r.lower())
        print("  body contains %r: %d recs" % (pat,c))
    # printable bodies
    plain=[r for r in recs if all(32<=c<127 or c in (0,9,10,13) for c in r[16:])]
    print(" fully-printable bodies:", len(plain))
    for r in plain[:5]: print("   ", r[16:])
    # record 3-like: "New client"
    for i,r in enumerate(recs):
        if b"New client" in r: print("  New-client rec", i, r.hex(" ")[:160])
