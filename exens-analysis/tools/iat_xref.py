"""Find the import slots of named functions and the code that calls them.

Usage:
    python iat_xref.py FILE K32EnumDeviceDrivers [MORE ...]

Parses the PE import directory, prints the IAT slot for each name, then scans
.text for call/jmp/mov forms that use that slot with a RIP-relative operand:
    FF 15 disp32   call [rip+disp32]
    FF 25 disp32   jmp  [rip+disp32]
    48/4C 8B modrm disp32   mov reg,[rip+disp32]
Read-only.
"""

import argparse
import struct
import sys

from pkt_refs import Pe


def imports(blob, pe):
    def at(rva):
        off, _ = pe.va_to_off(pe.base + rva)
        if off is None:
            raise SystemExit("rva 0x%x is not mapped" % rva)
        return off

    # data directories sit in the optional header
    opt = pe.e_lfanew + 24
    magic = struct.unpack_from("<H", blob, opt)[0]
    dd = opt + (112 if magic == 0x20B else 96)
    imp_rva, imp_size = struct.unpack_from("<II", blob, dd + 8)
    if not imp_rva:
        raise SystemExit("no import directory")

    out = {}
    pos = at(imp_rva)
    while True:
        ilt, ts, fc, name_rva, iat = struct.unpack_from("<IIIII", blob, pos)
        if not name_rva:
            break
        dll_raw = at(name_rva)
        dll = blob[dll_raw:blob.index(b"\0", dll_raw)].decode("latin-1")
        thunk_raw = at(ilt) if ilt else None
        slot_raw = at(iat)
        idx = 0
        while True:
            if ilt:
                value = struct.unpack_from("<Q", blob, thunk_raw + idx * 8)[0]
            else:
                value = struct.unpack_from("<Q", blob, slot_raw + idx * 8)[0]
            if value == 0:
                break
            if not value & 0x8000000000000000:
                hint_raw = at(value & 0x7FFFFFFF)
                fname = blob[hint_raw + 2:blob.index(b"\0", hint_raw + 2)].decode("latin-1")
                slot_va = pe.base + iat + idx * 8
                out.setdefault(fname, []).append((dll, slot_va))
            idx += 1
        pos += 20
    return out


def scan(blob, pe, slot_va):
    text = next(s for s in pe.sections if s[0] == ".text")
    _, _, _, rawptr, rawsize = text
    start = rawptr
    end = rawptr + rawsize
    hits = []
    pos = start
    while pos < end - 6:
        b0 = blob[pos]
        if b0 == 0xFF and blob[pos + 1] in (0x15, 0x25):
            disp = struct.unpack_from("<i", blob, pos + 2)[0]
            va = pe.base + (pos - rawptr) + 0x1000 + 6
            if va + disp == slot_va:
                hits.append((pos, "call" if blob[pos + 1] == 0x15 else "jmp"))
        elif b0 in (0x48, 0x4C) and blob[pos + 1] == 0x8B:
            modrm = blob[pos + 2]
            if modrm & 0xC7 == 0x05:
                disp = struct.unpack_from("<i", blob, pos + 3)[0]
                va = pe.base + (pos - rawptr) + 0x1000 + 7
                if va + disp == slot_va:
                    hits.append((pos, "mov"))
        pos += 1
    return hits


def main(argv):
    ap = argparse.ArgumentParser()
    ap.add_argument("path")
    ap.add_argument("names", nargs="+")
    args = ap.parse_args(argv[1:])

    with open(args.path, "rb") as f:
        blob = f.read()
    pe = Pe(blob)
    imp = imports(blob, pe)
    for name in args.names:
        for dll, slot in imp.get(name, []):
            print("%s!%s slot VA 0x%x" % (dll, name, slot))
            hits = scan(blob, pe, slot)
            for off, kind in hits:
                va, _ = pe.off_to_va(off)
                print("   %-4s file 0x%-8x va 0x%x" % (kind, off, va))
            print("   refs: %d" % len(hits))
        if name not in imp:
            print("%s: not imported" % name)
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv))
