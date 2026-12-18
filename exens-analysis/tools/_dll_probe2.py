"""Second pass: strings, keywords, resources, .pdata coverage, entry disasm."""
import re
import struct
import sys
import collections

PATH = sys.argv[1] if len(sys.argv) > 1 else "stalzone_dll/Не подтвержден 534023.crdownload"
data = open(PATH, "rb").read()

# ---- ascii + utf16 strings
pat = re.compile(rb"[\x20-\x7e]{5,}")
strs = []
for m in pat.finditer(data):
    strs.append((m.start(), m.group().decode("latin1")))
print("ascii strings >=5:", len(strs))

kw = ["vmp", "vprotect", "themida", "enigma", "upx", "mprotect", "netreact",
      "confus", "obfusc", "license", "hwid", "inject", "exens", "eac", "easyanticheat",
      "battleye", "stalzone", "stalcraft", "exbo", "cheat", "esp", "aimbot", "wallhack",
      "dll", ".exe", "imgui", "directx", "d3d", "overlay", "img", "http", "api", "key"]
print("\n-- keyword hits (case-insensitive) --")
seen = collections.Counter()
for off, s in strs:
    low = s.lower()
    for k in kw:
        if k in low and seen[k] < 12:
            seen[k] += 1
            print("  %-10s %#010x %s" % (k, off, s[:110]))
        elif k in low:
            seen[k] += 1
print("\ncounts:", dict(seen))

# ---- version info resource
print("\n-- .rsrc raw scan for VS_VERSION_INFO --")
i = data.find(b"V\x00S\x00_\x00V\x00E\x00R\x00S\x00I\x00O\x00N")
print("vs_version utf16 at:", hex(i) if i >= 0 else "none")
if i > 0:
    blob = data[i:i + 1400]
    # utf16 strings in there
    for m in re.finditer(rb"(?:[\x20-\x7e]\x00){3,}", blob):
        print("   ", m.group().decode("utf-16le", "replace"))

print("\n-- .rsrc ascii strings --")
# rsrc va 0x2f89000 -> file 0x29ec00, size 0x200
print(data[0x29EC00:0x29EE00].hex()[:400])

# ---- debug dir
print("\n-- debug directory --")
dbg_rva = 0x268270


def rva2off(rva, secs):
    for name, vsz, va, rsz, rp in secs:
        if va <= rva < va + max(vsz, rsz):
            d = rva - va
            if d < rsz:
                return rp + d
    return None


secs = [(".text", 0x1780ca, 0x1000, 0x178200, 0x400),
        (".rdata", 0x10b994, 0x17a000, 0x10ba00, 0x178600),
        (".data", 0x2cf036c, 0x286000, 0x9c00, 0x284000),
        (".pdata", 0x10d88, 0x2f77000, 0x10e00, 0x28dc00),
        (".fptable", 0x100, 0x2f88000, 0x200, 0x29ea00),
        (".rsrc", 0x1e0, 0x2f89000, 0x200, 0x29ec00),
        (".reloc", 0x5608, 0x2f8a000, 0x5800, 0x29ee00)]

o = rva2off(dbg_rva, secs)
if o:
    print(data[o:o + 0x1c].hex())
    typ = struct.unpack_from("<I", data, o + 12)[0]
    print("debug type:", typ, "(2=CODEVIEW, 16=REPRO)")

# ---- .pdata count
pc = 0x10d88 // 12
print("\n.pdata entries:", pc)

# ---- entry disasm
import capstone
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
eo = rva2off(0x143e90, secs)
print("\n-- entry 0x143e90 --")
for ins in md.disasm(data[eo:eo + 120], 0x143e90):
    print("  %#x %-24s %s %s" % (ins.address, ins.bytes.hex(), ins.mnemonic, ins.op_str))

# ---- how many code-looking bytes vs data in .text (packer detector)
t = data[0x400:0x400 + 0x178200]
n = 0
for ins in md.disasm(t, 0x1000):
    n += 1
    if ins.address - 0x1000 > 0x40000:
        break
print("\nlinear disasm first 0x40000 bytes ->", n, "instructions")

# ---- known DLL fingerprint: PE rich header / linker version
print("\nlinker ver:", data[0x100 + 24 + 2], data[0x100 + 24 + 3])
