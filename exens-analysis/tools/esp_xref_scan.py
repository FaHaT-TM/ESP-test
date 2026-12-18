"""Find code xrefs to given strings by scanning .text for RIP-relative operands.

Usage: esp_xref_scan.py <keyword> [<keyword> ...]
Prints: keyword -> string RVA, then every referencing code RVA.
"""
import re
import struct
import sys

PATH = "stalzone_dll/StalcraftESP9.dll"
data = open(PATH, "rb").read()

SECS = [(".text", 0x1000, 0x1780CA, 0x178200, 0x400),
        (".rdata", 0x17A000, 0x10B994, 0x10BA00, 0x178600),
        (".data", 0x286000, 0x2CF036C, 0x9C00, 0x284000)]
text = data[0x400:0x400 + 0x178200]
TEXT_RVA = 0x1000


def off2rva(off):
    for nm, va, vsz, rsz, rp in SECS:
        if rp <= off < rp + rsz:
            return va + off - rp
    return None


def rva2off(rva):
    for nm, va, vsz, rsz, rp in SECS:
        if va <= rva < va + rsz:
            return rp + rva - va
    return None


# decode every 2-4 byte opcode with a modrm rip-relative operand:
# 48/4c lea r64,[rip+d32] = 48 8d /r ; 48 8b mov ; 4c 8d ; f2/f3 prefix movsd etc.
PAT = re.compile(rb"[\x40-\x4f\xf2\xf3]?[\x89\x8b\x8d][\x05\x0d\x15\x1d\x25\x2d\x35\x3d]")
hits = {}
for m in PAT.finditer(text):
    p = m.start()
    # byte layout: [rex/prefix] opcode modrm disp32
    plen = 1 if (0x40 <= text[p] <= 0x4F or text[p] in (0xF2, 0xF3)) else 0
    d = p + plen + 2
    if d + 4 > len(text):
        continue
    disp = struct.unpack_from("<i", text, d)[0]
    tgt = TEXT_RVA + d + 4 + disp
    hits.setdefault(tgt, []).append(TEXT_RVA + p)

print("scanned .text bytes:", len(text), "rip-targets indexed:", len(hits))

for kw in sys.argv[1:]:
    needle = kw.encode()
    off = data.find(needle + b"\x00")
    if off < 0:
        off = data.find(needle)
    if off < 0:
        print("\n%s -> string not found" % kw)
        continue
    rva = off2rva(off)
    print("\n%s -> string rva %s (file %#x)" % (kw, hex(rva) if rva else "?", off))
    if rva is None:
        continue
    refs = hits.get(rva, [])
    if not refs:
        # allow refs into the middle of the string
        for d in range(1, 120):
            refs += hits.get(rva - d, [])
    print("   xrefs:", " ".join(hex(x) for x in refs[:12]) or "none")
