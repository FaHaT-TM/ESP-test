"""Fifth pass: anchors, opcode table, profile files, embedded name lists."""
import re
import struct
import datetime

PATH = "stalzone_dll/Не подтвержден 534023.crdownload"
data = open(PATH, "rb").read()

print("timestamp ->", datetime.datetime.utcfromtimestamp(1790515209))

strs = [(m.start(), m.group().decode("latin1"))
        for m in re.finditer(rb"[\x20-\x7e]{4,}", data)]

print("\n== anchor / signature strings ==")
for off, s in strs:
    if re.search(r"Anker|Signatur|Muster|Kette|Opcode|Profil|profil|Abzug|Merker", s, re.I):
        print("  %08x %s" % (off, s[:150]))

print("\n== file names written / read ==")
for off, s in strs:
    if re.search(r"\.txt|\.json|\.bin|\.dmp|\\\\", s) and not s.startswith("C:\\Users\\Shadow"):
        print("  %08x %s" % (off, s[:150]))

print("\n== .fptable (%#x) ==" % 0x2F88000)
print(data[0x29EA00:0x29EC00].hex())

print("\n== .data head (rva 0x286000) qwords ==")
d = data[0x284000:0x284000 + 0x100]
for i in range(0, 0x100, 16):
    print("  %#x %s" % (0x286000 + i, d[i:i + 16].hex()))

# any ASCII table of module names (heap-check list)
print("\n== candidate module-name list ==")
for m in re.finditer(rb"(?:[A-Za-z0-9_\-]{2,32}\.dll[\x00-\x20]){3,}", data):
    print("  %#x %s" % (m.start(), m.group()[:200]))
