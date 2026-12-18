"""Probe an unknown (maybe encrypted/packed) PE from stalzone_dll.

Read-only. Prints headers, sections, entropy, imports/exports, and detects
truncation (crdownload).
"""
import math
import os
import struct
import sys
import hashlib

PATH = sys.argv[1] if len(sys.argv) > 1 else "stalzone_dll/Не подтвержден 534023.crdownload"


def ent(b):
    if not b:
        return 0.0
    c = [0] * 256
    for x in b:
        c[x] += 1
    n = len(b)
    return -sum((k / n) * math.log2(k / n) for k in c if k)


def main():
    data = open(PATH, "rb").read()
    print("file:", PATH)
    print("size:", len(data))
    print("sha256:", hashlib.sha256(data).hexdigest())
    print("tail64zero:", data[-64:] == b"\0" * 64)

    if data[:2] != b"MZ":
        print("NOT MZ")
        return
    e_lfanew = struct.unpack_from("<I", data, 0x3C)[0]
    print("e_lfanew:", hex(e_lfanew))
    if e_lfanew + 24 > len(data) or data[e_lfanew:e_lfanew + 4] != b"PE\0\0":
        print("no PE sig at e_lfanew -> truncated header")
        return
    machine, nsec, tstamp, _, _, optsz, chars = struct.unpack_from("<HHIIIHH", data, e_lfanew + 4)
    print("machine:", hex(machine), "sections:", nsec, "timestamp:", tstamp,
          "optsz:", optsz, "chars:", hex(chars))
    opt = e_lfanew + 24
    magic = struct.unpack_from("<H", data, opt)[0]
    print("opt magic:", hex(magic), "(0x20b=PE32+)")
    entry = struct.unpack_from("<I", data, opt + 16)[0]
    ib = struct.unpack_from("<Q", data, opt + 24)[0] if magic == 0x20B else struct.unpack_from("<I", data, opt + 28)[0]
    print("entry RVA:", hex(entry), "imagebase:", hex(ib))
    ddoff = opt + (112 if magic == 0x20B else 96)
    dirs = []
    for i in range(16):
        rva, sz = struct.unpack_from("<II", data, ddoff + i * 8)
        dirs.append((rva, sz))
    names = ["export", "import", "resource", "exception", "security", "reloc",
             "debug", "arch", "globalptr", "tls", "loadcfg", "bound_import",
             "iat", "delay_import", "clr", "reserved"]
    print("data dirs (rva,size,nz):")
    for n, (rva, sz) in zip(names, dirs):
        if rva or sz:
            print("  %-12s %#x %#x" % (n, rva, sz))

    sec = opt + optsz
    print("sections:")
    secs = []
    for i in range(nsec):
        off = sec + i * 40
        if off + 40 > len(data):
            print("  section table truncated")
            break
        name = data[off:off + 8].rstrip(b"\0").decode("latin1", "replace")
        vsz, va, rsz, rp = struct.unpack_from("<IIII", data, off + 8)
        ch = struct.unpack_from("<I", data, off + 36)[0]
        body = data[rp:rp + rsz] if rp < len(data) else b""
        secs.append((name, vsz, va, rsz, rp))
        print("  %-8s va=%#010x vsz=%#08x raw=%#08x rp=%#08x ch=%#010x ent=%.3f bytes=%d"
              % (name, va, vsz, rsz, rp, ch, ent(body), len(body)))

    def rva2off(rva):
        for name, vsz, va, rsz, rp in secs:
            if va <= rva < va + max(vsz, rsz):
                d = rva - va
                return rp + d if d < rsz else None
        return None

    # exports
    er, es = dirs[0]
    if er:
        o = rva2off(er)
        if o is None or o + 40 > len(data):
            print("exports: dir not mapped (truncated)")
        else:
            nnames, nfuncs = struct.unpack_from("<II", data, o + 24)[0], struct.unpack_from("<I", data, o + 20)[0]
            nrva = struct.unpack_from("<I", data, o + 32)[0]
            dllname_rva = struct.unpack_from("<I", data, o + 12)[0]
            print("exports: funcs=%d names=%d" % (nfuncs, nnames))
            no = rva2off(nrva)
            mo = rva2off(dllname_rva)
            if mo:
                end = data.index(b"\0", mo)
                print("  dllname:", data[mo:end].decode("latin1"))
            if no:
                outs = []
                for i in range(min(nnames, 400)):
                    p = struct.unpack_from("<I", data, no + i * 4)[0]
                    q = rva2off(p)
                    if q is None:
                        continue
                    e = data.index(b"\0", q)
                    outs.append(data[q:e].decode("latin1"))
                print("  names(%d):" % len(outs), ", ".join(outs[:200]))
    else:
        print("exports: none")

    # imports
    ir, isz = dirs[1]
    if not ir:
        print("imports: none")
    else:
        o = rva2off(ir)
        if o is None:
            print("imports: dir not mapped (truncated)")
        else:
            print("imports:")
            i = 0
            while i < 64:
                p = o + i * 20
                if p + 20 > len(data):
                    break
                ilt, ts, fc, name_rva, iat = struct.unpack_from("<IIIII", data, p)
                if not (ilt or name_rva or iat):
                    break
                q = rva2off(name_rva)
                dll = data[q:data.index(b"\0", q)].decode("latin1") if q else "?"
                print("  %s (thunk rva %#x, iat %#x)" % (dll, ilt or iat, iat))
                t = rva2off(ilt or iat)
                if t:
                    k = 0
                    names2 = []
                    while k < 300:
                        v = struct.unpack_from("<Q", data, t + k * 8)[0] if magic == 0x20B else struct.unpack_from("<I", data, t + k * 4)[0]
                        if v == 0:
                            break
                        if not (v >> (63 if magic == 0x20B else 31)):
                            h = rva2off(v & 0x7FFFFFFF)
                            if h:
                                names2.append(data[h + 2:data.index(b"\0", h + 2)].decode("latin1"))
                        k += 1
                    print("     ->", ", ".join(names2[:60]))
                i += 1

    print("first 16 text bytes:", data[rva2off(entry) or 0:][:16].hex() if rva2off(entry) else "entry unmapped")


main()
