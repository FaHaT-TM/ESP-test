#!/usr/bin/env python3
"""Step-8 helpers for ExensService image/log/heap.

Modes:
  xref PE RVA...            find RIP-relative refs (lea/mov) to image RVAs
  logframe LOG             parse 4-byte length records, counts + hex head
  framearound PATH SUBSTR  find plain paths in heap files, dump 96 bytes before + 32 after
Read-only.
"""
import struct, sys, re
from pathlib import Path

def pe_sections(blob):
    e = struct.unpack_from("<I", blob, 0x3c)[0]
    assert blob[e:e+4] == b"PE\0\0"
    coff = e+4; n = struct.unpack_from("<H", blob, coff+2)[0]
    optsz = struct.unpack_from("<H", blob, coff+16)[0]; opt = coff+20
    magic = struct.unpack_from("<H", blob, opt)[0]
    base = struct.unpack_from("<Q" if magic==0x20b else "<I", blob, opt+24)[0]
    secs=[]
    for i in range(n):
        o=opt+optsz+i*40
        name=blob[o:o+8].rstrip(b"\0").decode("latin-1")
        vs,va,rs,rp = struct.unpack_from("<IIII", blob, o+8)
        secs.append((name,va,vs,rp,rs))
    return base, secs

def xref(path, rvas):
    blob=Path(path).read_bytes(); base,secs=pe_sections(blob)
    text=next(s for s in secs if s[0]==".text")
    _,tva,_,trp,trs=text
    targets={r: base+r for r in rvas}
    print("base 0x%x text raw 0x%x" % (base,trp))
    for rva,va in targets.items():
        hits=[]
        for i in range(trs-7):
            # lea r64,[rip+disp32]: REX.W 8D /r mod=00 r/m=101 ; mov r64,[rip+disp]
            if blob[trp+i] in (0x48,0x4c,0x49,0x4d) and blob[trp+i+1] in (0x8d,0x8b):
                modrm=blob[trp+i+2]
                if modrm & 0xc7 == 0x05:
                    disp=struct.unpack_from("<i",blob,trp+i+3)[0]
                    insn_va=base+tva+i
                    if insn_va+7+disp==va:
                        hits.append((insn_va,trp+i,"lea" if blob[trp+i+1]==0x8d else "mov"))
            # lea r32 8D /r
            if blob[trp+i]==0x8d and (blob[trp+i+1] & 0xc7)==0x05:
                disp=struct.unpack_from("<i",blob,trp+i+2)[0]
                insn_va=base+tva+i
                if insn_va+6+disp==va:
                    hits.append((insn_va,trp+i,"lea32"))
        print("RVA 0x%x VA 0x%x hits %d" % (rva,va,len(hits)))
        for va2,off,k in hits[:20]:
            lo=max(0,off-48); hi=min(len(blob),off+64)
            ctx=blob[lo:hi]
            txt="".join(chr(c) if 32<=c<127 else "." for c in ctx)
            print("  %s file 0x%x va 0x%x  %s" % (k,off,va2,txt))

def logframe(path):
    blob=Path(path).read_bytes()
    print(path, len(blob), "bytes")
    print("head hex:", blob[:96].hex(" "))
    # try LE u32 lengths, and BE
    for endian,fmt in [("LE","<I"),("BE",">I")]:
        pos=0; n=0; lens=[]
        while pos+4<=len(blob) and n<10000:
            ln=struct.unpack_from(fmt,blob,pos)[0]
            if ln==0 or ln>100000: break
            lens.append(ln); pos+=4+ln; n+=1
        print(endian, "records parsed", n, "endpos", pos, "first lens", lens[:8])
    # printable runs
    for m in re.finditer(rb"[\x20-\x7e]{6,}", blob):
        print("  plain @%d: %r" % (m.start(), m.group()[:120]))

def framearound(root, needle):
    root=Path(root); raw=needle.encode()
    files=list(root.rglob("*.bin")) if root.is_dir() else [root]
    hits=0
    for f in files:
        try: blob=f.read_bytes()
        except Exception: continue
        start=0
        while True:
            i=blob.find(raw,start)
            if i<0: break
            hits+=1; start=i+1
            if hits>12: break
            pre=blob[max(0,i-96):i]
            post=blob[i:i+80]
            print("\n%s +%d needle=%r" % (f, i, needle))
            print("  pre96 :", pre.hex(" "))
            print("  preTxt:", "".join(chr(c) if 32<=c<127 else "." for c in pre))
            print("  post  :", post[:48].hex(" "))
            print("  postTxt:", post.decode("latin-1","replace")[:64].replace("\n"," "))
        if hits>12: break
    print("total shown hits (capped)", hits)

if __name__=="__main__":
    mode=sys.argv[1]
    if mode=="xref": xref(sys.argv[2], [int(x,0) for x in sys.argv[3:]])
    elif mode=="logframe": logframe(sys.argv[2])
    elif mode=="framearound": framearound(sys.argv[2], sys.argv[3])
    else: raise SystemExit("mode xref|logframe|framearound")
