#!/usr/bin/env python3
"""Count E8 rel32 targets in image.bin; print hottest .text targets."""
import struct, collections
from pathlib import Path
img = Path(__file__).resolve().parent.parent / "dump_live5" / "image.bin"
data = img.read_bytes()
print("image bytes", len(data))
cnt = collections.Counter()
i = 0
n = len(data)
# .text is roughly RVA 0x1000..0x667000 per PE; scan all, filter later
while True:
    i = data.find(b"\xe8", i)
    if i < 0 or i + 5 > n:
        break
    rel = struct.unpack_from("<i", data, i + 1)[0]
    tgt = i + 5 + rel
    if 0x1000 <= tgt < 0x667000 and i < 0x667000:
        cnt[tgt] += 1
    i += 1
for tgt, c in cnt.most_common(40):
    print("0x%x calls=%d bytes=%s" % (tgt, c, data[tgt:tgt+16].hex()))
print("distinct targets", len(cnt), "total E8 in .text", sum(cnt.values()))
# specifically candidates of interest
for name, rva in [("inner_derive",0x399070),("derive_body",0x38f366),("wrapper_3a3530",0x3a3530),("getter_3ff4d0",0x3ff4d0),("func_3a4200",0x3a4200),("derivewrap_thunk",0x38f360)]:
    print(name, hex(rva), "E8callers=", cnt.get(rva,0), "bytes=", data[rva:rva+16].hex())
