"""Disassemble a VA range of a PE file with capstone.

Usage:
    python disasm.py FILE --va 0x14433a300 --len 512
    python disasm.py FILE --va 0x14433a406          (function bounds from .pdata)
Read-only.
"""

import argparse
import struct
import sys

import capstone

from pkt_refs import Pe


def pdata_bounds(blob, pe, va):
    opt = pe.e_lfanew + 24
    magic = struct.unpack_from("<H", blob, opt)[0]
    dd = opt + (112 if magic == 0x20B else 96)
    exc_rva, exc_size = struct.unpack_from("<II", blob, dd + 24)
    if not exc_rva:
        return None
    off, _ = pe.va_to_off(pe.base + exc_rva)
    count = exc_size // 12
    best = None
    for i in range(count):
        start, end, unwind = struct.unpack_from("<III", blob, off + i * 12)
        if pe.base + start <= va < pe.base + end:
            best = (pe.base + start, pe.base + end)
            break
    return best


def main(argv):
    ap = argparse.ArgumentParser()
    ap.add_argument("path")
    ap.add_argument("--va", type=lambda s: int(s, 0), required=True)
    ap.add_argument("--len", type=int, default=0)
    ap.add_argument("--minlen", type=int, default=0)
    args = ap.parse_args(argv[1:])

    with open(args.path, "rb") as f:
        blob = f.read()
    pe = Pe(blob)

    start = args.va
    if args.len:
        end = start + args.len
    else:
        bounds = pdata_bounds(blob, pe, args.va)
        if not bounds:
            raise SystemExit("no .pdata entry for 0x%x" % args.va)
        start, end = bounds
        print("function 0x%x..0x%x (%d bytes)" % (start, end, end - start))

    off, _ = pe.va_to_off(start)
    code = blob[off:off + (end - start)]
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    md.detail = False
    for insn in md.disasm(code, start):
        if insn.size < args.minlen:
            continue
        print("0x%x  %-28s %s %s" % (insn.address,
                                     " ".join("%02x" % b for b in insn.bytes),
                                     insn.mnemonic, insn.op_str))
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv))
