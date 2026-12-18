#!/usr/bin/env python3
"""Verify the reported fmod.dll singleton slot at RVA 0x1aee90.

Checks on the local copy stalzone_rust/fmod.dll:
  1. PE map + file version (FMOD build identity);
  2. RVA 0x1aee90: section, raw bytes, 8-byte alignment;
  3. relocation entries in .reloc that cover 0x1aee90 (a nonzero
     initialized pointer needs one; a zero .data slot gets none);
  4. RIP-relative code references to 0x1aee90 anywhere in .text
     (x86-64 modrm mod=00 rm=101), with 6 instructions of context via
     capstone; a `mov [rip+X], reg` in FMOD_System_Create-style code is
     the proof the slot holds FMOD::System*;
  5. nearest exports by RVA for naming.

Fail closed: missing file or unreadable PE exits 2. Prints only what it read.
"""
import struct
import sys
from pathlib import Path

DLL = Path(__file__).resolve().parent.parent.parent / "stalzone_rust" / "fmod.dll"
TARGET = 0x1aee90


def u16(b, o): return struct.unpack_from("<H", b, o)[0]
def u32(b, o): return struct.unpack_from("<I", b, o)[0]


def sections(pe, e):
    numsec = u16(pe, e + 6)
    optsz = u16(pe, e + 20)
    opt = e + 24
    out = []
    for i in range(numsec):
        s = opt + optsz + i * 40
        name = pe[s:s + 8].rstrip(b"\0").decode("latin1")
        vsize, va, rawsz, rawptr = struct.unpack_from("<IIII", pe, s + 8)
        out.append((name, va, max(vsize, rawsz), rawptr, rawsz))
    return opt, out


def rva2off(secs, rva, need=1):
    for name, va, span, rawptr, rawsz in secs:
        if va <= rva < va + span:
            d = rva - va
            if d + need <= rawsz:
                return rawptr + d
            return None
    return None


def vinfo(pe, e, secs):
    opt, _ = sections(pe, e)
    res_rva, res_sz = struct.unpack_from("<II", pe, opt + 112 + 2 * 8)
    off = rva2off(secs, res_rva)
    if off is None:
        return None
    blob = pe[off:off + res_sz]
    out = {}
    for key in (b"FileVersion\0", b"ProductVersion\0", b"ProductName\0"):
        i = blob.find(key)
        if i < 0:
            continue
        j = blob.find(b"\0\0", i + len(key))
        raw = blob[i + len(key):j] if j > 0 else b""
        txt = raw.decode("utf-16-le", "ignore").strip("\0")
        out[key.rstrip(b"\0").decode()] = txt
    return out or None


def relocs(pe, e, secs):
    opt = e + 24
    magic = u16(pe, opt)
    cnt = opt + (112 if magic == 0x20B else 96)
    rel_rva, rel_sz = struct.unpack_from("<II", pe, cnt + 5 * 8)
    off = rva2off(secs, rel_rva)
    if off is None or rel_sz == 0:
        return []
    out = []
    p = off
    end = off + rel_sz
    while p + 8 <= end:
        page, blocksize = u32(pe, p), u32(pe, p + 4)
        if blocksize < 8 or p + blocksize > end:
            break
        n = (blocksize - 8) // 2
        for k in range(n):
            v = u16(pe, p + 8 + 2 * k)
            if v >> 12 == 10:  # IMAGE_REL_BASED_DIR64
                out.append(page + (v & 0xFFF))
        p += blocksize
    return out


def refs_to(pe, secs, target):
    """RIP-relative operands pointing at target, x86-64."""
    hits = []
    for name, va, span, rawptr, rawsz in secs:
        if name != ".text":
            continue
        code = pe[rawptr:rawptr + rawsz]
        i = 0
        n = len(code)
        while i + 6 < n:
            # REX.W or any REX followed by 0x8B/0x89 with modrm mod=00 rm=101
            b = code[i]
            if 0x40 <= b <= 0x4F:
                op = code[i + 1]
                if op in (0x8B, 0x89, 0x8D, 0xC7) and (code[i + 2] & 0xC7) == 0x05:
                    disp = struct.unpack_from("<i", code, i + 3)[0]
                    insn_len = 7
                    src = va + i + insn_len
                    if src + disp == target:
                        hits.append((va + i, code[i:i + insn_len]))
                    i += insn_len
                    continue
            i += 1
    return hits


def exports(pe, e, secs):
    opt = e + 24
    exp_rva, exp_sz = struct.unpack_from("<II", pe, opt + 112)
    eo = rva2off(secs, exp_rva, 40)
    if eo is None:
        return []
    nfun, nname, aof, aon = [u32(pe, eo + k) for k in (20, 24, 32, 36)]
    name_tbl = rva2off(secs, aon, 4 * nname)
    func_tbl = rva2off(secs, aof, 4 * nfun)
    if name_tbl is None or func_tbl is None:
        return []
    out = []
    for i in range(nname):
        nr = u32(pe, name_tbl + 4 * i)
        no = rva2off(secs, nr)
        if no is None:
            continue
        end = pe.index(b"\0", no)
        out.append((u32(pe, func_tbl + 4 * i), pe[no:end].decode("latin1")))
    return out


def main():
    if not DLL.is_file():
        print("missing %s" % DLL)
        return 2
    pe = DLL.read_bytes()
    e = u32(pe, 0x3C)
    if pe[e:e + 4] != b"PE\0\0":
        print("not PE")
        return 2
    opt, secs = sections(pe, e)
    magic = u16(pe, opt)
    base = struct.unpack_from("<Q", pe, opt + 24)[0] if magic == 0x20B else u32(pe, opt + 28)
    ts = u32(pe, e + 8)
    print("dll=%s size=%d base=0x%x timestamp=%d magic=0x%x" % (DLL.name, len(pe), base, ts, magic))
    v = vinfo(pe, e, secs)
    print("version info:", v)

    off = rva2off(secs, TARGET, 8)
    if off is None:
        print("rva 0x%x not mapped" % TARGET)
        return 2
    raw = pe[off:off + 8]
    print("rva 0x%x -> file 0x%x bytes=%s qword=0x%x aligned8=%s"
          % (TARGET, off, raw.hex(), struct.unpack("<Q", raw)[0], TARGET % 8 == 0))

    rl = relocs(pe, e, secs)
    print("relocations total=%d covering 0x%x: %s"
          % (len(rl), TARGET, [hex(x) for x in rl if x == TARGET] or "none"))

    hits = refs_to(pe, secs, TARGET)
    print("code refs to 0x%x: %d" % (TARGET, len(hits)))
    try:
        import capstone
        md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    except ImportError:
        md = None
    for rva, b in hits[:12]:
        print("  site 0x%x %s" % (rva, b.hex()))
        if md:
            start = max(0, off - 0)
            fo = rva2off(secs, max(0, rva - 24), 32)
            if fo:
                for ins in md.disasm(pe[fo:fo + 32], base + rva - 24):
                    mark = " <=" if ins.address == base + rva else ""
                    print("    %08x  %-20s %s %s%s"
                          % (ins.address, ins.bytes.hex(), ins.mnemonic, ins.op_str, mark))

    ex = exports(pe, e, secs)
    print("exports=%d" % len(ex))
    inside = sorted([(r, n) for r, n in ex if r <= TARGET], key=lambda t: -t[0])
    if inside:
        r, n = inside[0]
        print("enclosing export: %s rva=0x%x offset_into=+0x%x" % (n, r, TARGET - r))
    near = sorted(ex, key=lambda t: abs(t[0] - TARGET))[:5]
    for r, n in near:
        print("  near %-40s rva=0x%-8x delta=%+d" % (n, r, TARGET - r))
    return 0


if __name__ == "__main__":
    sys.exit(main())
