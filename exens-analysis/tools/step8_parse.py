#!/usr/bin/env python3
"""Parse service.log as u64-length records; verify string bytes; whole-image xref scan."""
import struct, re, sys
from pathlib import Path

def parse_log(path):
    blob=Path(path).read_bytes()
    pos=0; recs=[]
    while pos+8<=len(blob):
        ln=struct.unpack_from("<Q",blob,pos)[0]
        if ln==0 or ln>1000000 or pos+8+ln>len(blob)+8:
            print("bad len %d at %d" % (ln,pos)); break
        payload=blob[pos+8:pos+8+ln]
        recs.append((pos,ln,payload))
        pos+=8+ln
    print("records:",len(recs),"endpos:",pos,"filelen:",len(blob))
    for i,(off,ln,pay) in enumerate(recs[:25]):
        printable = all(32<=c<127 or c in (0,9,10,13) for c in pay)
        print("rec%d off=%d len=%d head=%s tail=%s printable=%s" % (
            i,off,ln,pay[:24].hex(" "), pay[-16:].hex(" "), printable))
        if printable:
            print("   text:", pay[:200])
    # classify: last byte zero? structure fields
    print("--- payload field split (first bytes) ---")
    for i,(off,ln,pay) in enumerate(recs[:12]):
        if len(pay)>=20:
            u32s=struct.unpack_from("<IIIII",pay,0)
            u64s=struct.unpack_from("<QQ",pay,0)
            print("rec%d u32s=%s u64s=%s ascii_tail=%r" % (i, [hex(x) for x in u32s],[hex(x) for x in u64s], pay[16:60]))
    return recs

def check_strings(path):
    blob=Path(path).read_bytes()
    for rva,name in [(0x77f270,"HKDF"),(0x77f275,"exchange"),(0x77f27e,"SHA256"),(0x77f290,"salt"),(0x77f295,"encryption.cpp"),(0x77f71e,"Dropping"),(0x77c617,"New client")]:
        print("RVA 0x%x %s bytes=%r" % (rva,name,blob[rva:rva+40]))

def xref_all(path, rvas):
    blob=Path(path).read_bytes()
    print("whole-image scan len",len(blob))
    for rva in rvas:
        hits=[]
        for i in range(len(blob)-7):
            if blob[i] in (0x48,0x4c) and blob[i+1]==0x8d and (blob[i+2]&0xc7)==0x05:
                disp=struct.unpack_from("<i",blob,i+3)[0]
                if i+7+disp==rva: hits.append(i)
            elif blob[i]==0x8d and (blob[i+1]&0xc7)==0x05:
                disp=struct.unpack_from("<i",blob,i+2)[0]
                if i+6+disp==rva: hits.append(i)
        print("RVA 0x%x hits %s" % (rva,[hex(h) for h in hits[:10]]))

if __name__=="__main__":
    mode=sys.argv[1]
    if mode=="log": parse_log(sys.argv[2])
    elif mode=="strings": check_strings(sys.argv[2])
    elif mode=="xrefall": xref_all(sys.argv[2],[int(x,0) for x in sys.argv[3:]])
