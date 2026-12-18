"""Static PE report: sections, entropy, imports.

Usage:
    python pe_report.py <file.exe>

A code section with raw_size 0, or one import per DLL, is the mark of a packer:
until the image is dumped from memory there is nothing to read.
Pure stdlib; PE32+ only.
"""

import hashlib
import math
import struct
import sys
from collections import Counter


def rd(data, off, fmt):
    return struct.unpack_from("<" + fmt, data, off)[0]


def entropy(blob):
    if not blob:
        return 0.0
    total = len(blob)
    return -sum((c / total) * math.log2(c / total) for c in Counter(blob).values())


def rva_to_off(sections, rva):
    for s in sections:
        delta = rva - s["va"]
        if 0 <= delta < s["raw_size"]:
            return s["raw_ptr"] + delta
    return None


def parse(data):
    if data[:2] != b"MZ":
        raise ValueError("no MZ header")
    pe = rd(data, 0x3C, "I")
    if data[pe:pe + 4] != b"PE\0\0":
        raise ValueError("no PE signature")
    coff = pe + 4
    nsect = rd(data, coff + 2, "H")
    opt_size = rd(data, coff + 16, "H")
    opt = coff + 20
    if rd(data, opt, "H") != 0x20B:
        raise ValueError("only PE32+ is supported")

    entry = rd(data, opt + 16, "I")
    image_base = rd(data, opt + 24, "Q")
    size_image = rd(data, opt + 56, "I")
    ndirs = rd(data, opt + 108, "I")
    dirs = []
    for i in range(min(ndirs, 16)):
        rva, size = struct.unpack_from("<II", data, opt + 112 + i * 8)
        if rva or size:
            dirs.append((i, rva, size))

    sect_off = opt + opt_size
    sections = []
    for i in range(nsect):
        o = sect_off + i * 40
        vsize, vaddr, rsize, rptr = struct.unpack_from("<IIII", data, o + 8)
        flags = rd(data, o + 36, "I")
        sections.append({
            "name": data[o:o + 8].rstrip(b"\0").decode("latin-1"),
            "va": vaddr,
            "vsize": vsize,
            "raw_ptr": rptr,
            "raw_size": rsize,
            "exec": bool(flags & 0x20000000),
            "write": bool(flags & 0x80000000),
            "entropy": round(entropy(data[rptr:rptr + rsize]), 3),
        })

    imports = {}
    imp_dir = next((d for d in dirs if d[0] == 1), None)
    desc = rva_to_off(sections, imp_dir[1]) if imp_dir else None
    while desc is not None:
        ilt, _, _, name_rva, iat = struct.unpack_from("<IIIII", data, desc)
        if not name_rva:
            break
        name_off = rva_to_off(sections, name_rva)
        if name_off is None:
            break
        end = data.index(b"\0", name_off)
        funcs = []
        table = rva_to_off(sections, ilt or iat)
        if table:
            for p in range(table, table + 4096 * 8, 8):
                val = rd(data, p, "Q")
                if val == 0:
                    break
                if val & (1 << 63):
                    funcs.append("#%d" % (val & 0xFFFF))
                    continue
                fo = rva_to_off(sections, val)
                if fo is None:
                    break
                funcs.append(data[fo + 2:data.index(b"\0", fo + 2)].decode("latin-1"))
        imports[data[name_off:end].decode("latin-1")] = funcs
        desc += 20

    return {
        "size": len(data),
        "sha256": hashlib.sha256(data).hexdigest(),
        "entry": entry,
        "base": image_base,
        "size_image": size_image,
        "dirs": dirs,
        "sections": sections,
        "imports": imports,
    }


def main(argv):
    if len(argv) != 2:
        print(__doc__)
        return 2
    report = parse(open(argv[1], "rb").read())

    print("file      %s" % argv[1])
    print("sha256    %s" % report["sha256"])
    print("size      %d bytes" % report["size"])
    print("image     base 0x%x size %d entry 0x%x" % (report["base"], report["size_image"], report["entry"]))
    print("dirs      %s" % ", ".join("%d@0x%x" % (i, r) for i, r, _ in report["dirs"]))
    print()
    print("%-10s %10s %10s %10s %8s %5s %5s" % ("section", "va", "vsize", "rawsize", "entropy", "x", "w"))
    for s in report["sections"]:
        print("%-10s %10s %10d %10d %8.3f %5s %5s" % (
            s["name"], hex(s["va"]), s["vsize"], s["raw_size"], s["entropy"],
            "X" if s["exec"] else "-", "W" if s["write"] else "-"))
    print()
    for dll, funcs in report["imports"].items():
        print("%-28s %4d  %s" % (dll, len(funcs), " ".join(funcs[:12])))
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv))
