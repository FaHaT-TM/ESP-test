#!/usr/bin/env python3
"""Focused scan: image regions only (RVA < image size), plus private heap
regions with high-entropy key candidates near param-name strings.

1. Count markers per region class.
2. Image .data/.rdata: list offsets of 'secret','salt','info','key' param
   name tokens with 64-byte context (length-prefixed candidates).
3. Private (non-image) heap: find 16/24/32-byte high-entropy runs that
   sit within 128 bytes after a param-name string occurrence.
4. Driver plaintext: wide and narrow .sys paths, <name> patterns with a
   dot, \\SystemRoot\\ / C:\\Windows\\System32\\drivers\\ strings.
"""
import json, math, re, struct, sys
from pathlib import Path

def entropy(b):
    if not b: return 0.0
    from collections import Counter
    n = len(b); c = Counter(b)
    return -sum((v/n)*math.log2(v/n) for v in c.values())

def main(argv):
    d = Path(argv[1])
    meta = json.loads((d / "map.json").read_text())
    base = meta["base"]; size = meta["size_image"]
    names = [b"secret", b"salt", b"info", b"key", b"pass"]
    print("image %s base=%#x size=%#x regions=%d" % (d, base, size, len(meta["regions"])))
    img_regions = []
    heap_regions = []
    for reg in meta["regions"]:
        b = reg["base"]
        if base <= b < base + size:
            img_regions.append(reg)
        elif b < 0x7ff000000000:
            heap_regions.append(reg)
    print("image regions: %d  heap regions (<0x7ff0..): %d" % (len(img_regions), len(heap_regions)))

    # 1. image param-name contexts
    print("\n--- image param-name contexts (first 6 each) ---")
    blob_full = (d / "image.bin").read_bytes()
    for nm in names:
        hits = [m.start() for m in re.finditer(re.escape(nm) + rb"\x00", blob_full)]
        print("%s: %d hits %s" % (nm.decode(), len(hits), [hex(h) for h in hits[:6]]))
        for h in hits[:3]:
            ctx = blob_full[max(0,h-24):h+80]
            print("   %#x %r" % (h, ctx))

    # 2. heap key candidates: 32-byte windows with entropy>=7.5 within 256B after param names
    print("\n--- heap high-entropy 32B windows near param names ---")
    found = 0
    for reg in heap_regions:
        p = d / reg["file"]
        if not p.exists(): continue
        blob = p.read_bytes()
        for nm in (b"secret", b"salt", b"info"):
            for m in re.finditer(re.escape(nm), blob):
                win = blob[m.end():m.end()+256]
                for off in range(0, len(win)-31, 8):
                    seg = win[off:off+32]
                    if entropy(seg) >= 7.5 and len(set(seg)) >= 28:
                        print("  %s %#x after %s+%d ent=%.2f %s" % (reg["file"], reg["base"]+m.start(), nm.decode(), off, entropy(seg), seg.hex()[:64]))
                        found += 1
                        break
                if found > 20: break
            if found > 20: break
        if found > 20: break
    print("candidates:", found)

    # 3. driver plaintext in heap
    print("\n--- heap driver plaintext ---")
    pats = [rb"[ -~]{4,90}\\.sys", rb"(?:[ -~]\x00){4,90}\\.s\x00y\x00s\x00",
            rb"<[A-Za-z0-9_.\-]{2,60}>", rb"\\\\SystemRoot\\\\[ -~]{0,60}",
            rb"C:\\\\Windows\\\\System32\\\\drivers\\\\[ -~]{0,60}",
            rb"packetbclistdrivers", rb"packetcb[Kk]istdrivers"]
    for pat in pats:
        rx = re.compile(pat, re.I)
        total = 0; ex = []
        for reg in heap_regions:
            p = d / reg["file"]
            if not p.exists(): continue
            blob = p.read_bytes()
            ms = rx.findall(blob)
            total += len(ms)
            for x in ms[:3]:
                if len(ex) < 6: ex.append(x[:90])
        print("pat %r total=%d examples=%s" % (pat[:40], total, ex))

if __name__ == "__main__":
    sys.exit(main(sys.argv))
