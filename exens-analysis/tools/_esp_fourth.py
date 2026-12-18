"""Fourth pass: settings keys, code->string xrefs (proof the code is not encrypted)."""
import re
import struct
import capstone

PATH = "stalzone_dll/Не подтвержден 534023.crdownload"
data = open(PATH, "rb").read()
TEXT_RP, TEXT_RVA, TEXT_RSZ = 0x400, 0x1000, 0x178200
text = data[TEXT_RP:TEXT_RP + TEXT_RSZ]

# --- settings keys: the JSON template is one long string, split by \0
print("== settings keys ==")
i = 0x1D7C20
end = 0x1E4000
blob = data[i:end]
keys = []
for m in re.finditer(rb'"([A-Za-z_][A-Za-z0-9_]{2,40})"\s*:', blob):
    keys.append(m.group(1).decode())
seen = []
for k in keys:
    if k not in seen:
        seen.append(k)
print("count:", len(seen))
print(", ".join(seen))

# --- menu labels: utf8 strings that look like German menu entries
print("\n== menu-ish strings (0x1e4000-0x1f3000) ==")
for m in re.finditer(rb"[\x20-\x7e]{6,}", data[0x1E4000:0x1F3000]):
    s = m.group().decode("latin1")
    if s[0].isupper() and " " in s and not s.startswith(("http", "C:")):
        print("  %08x %s" % (0x1E4000 + m.start(), s[:110]))

# --- xref proof: find RIP-relative references from .text to three strings
def find_xrefs(target_rva):
    hits = []
    for m in re.finditer(rb"[\x48-\x4f][\x8d-\x8b]", text):
        pass
    # proper decode pass
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    md.detail = True
    for ins in md.disasm(text, TEXT_RVA):
        if ins.mnemonic in ("lea", "mov") and ins.address & 0xFFF != 0:
            pass
    return hits

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
md.detail = True
targets = {}
for name, s in (("StalcraftESP9", b"StalcraftESP9\x00"),
                ("jvm.dll", b"jvm.dll\x00"),
                ("HwBp DR", b"HwBp: VEH registered, ready for DR0-DR2.\x00"),
                ("java/lang/String", b"java/lang/String\x00")):
    rva = next((0x17A000 + 0x10BA00 * 0 for _ in [0]), None)
    off = data.find(s)
    # map file offset -> rva
    secs = [(".text", 0x1000, 0x178200, 0x400), (".rdata", 0x17A000, 0x10BA00, 0x178600),
            (".data", 0x286000, 0x9C00, 0x284000)]
    for nm, va, rsz, rp in secs:
        if rp <= off < rp + rsz:
            targets[name] = va + (off - rp)
print("\n== string RVAs ==")
for k, v in targets.items():
    print("  %-18s %#x (file %#x)" % (k, v, data.find(v and (k.encode() and b"")) if False else 0))

# count xrefs by scanning 4-byte rel32 operands of lea/mov in .text
print("\n== xref proof ==")
for name, rva in targets.items():
    cnt = 0
    first = None
    for m in re.finditer(rb"[\x48\x4c][\x8d\x8b\x8d\x89]", text):
        p = m.start()
        if p + 7 > len(text):
            continue
        disp = struct.unpack_from("<i", text, p + 3)[0]
        cur = TEXT_RVA + p + 7
        if cur + disp == rva:
            cnt += 1
            first = first or (TEXT_RVA + p)
    print("  %-18s %d refs from .text, first %s" % (name, cnt, hex(first) if first else "-"))

# --- .reloc / integrity
print("\n== integrity ==")
need = 0x29EE00 + 0x5800
print("file size:", len(data), "expected:", need, "missing:", need - len(data))

# --- module names for the Java heap check
print("\n== module-name list near 0x1e6000-0x1ec000 (.dll strings) ==")
for m in re.finditer(rb"[\x20-\x7e]{4,80}\.dll", data[0x1E6000:0x1EC000]):
    print("  %08x %s" % (0x1E6000 + m.start(), m.group().decode("latin1")))
