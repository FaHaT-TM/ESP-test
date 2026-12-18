"""Find direct call/jmp rel32 sites that target the given VAs.

Usage:
    python find_calls.py FILE 0x14434b6ea [MORE ...]
Read-only.
"""

import argparse
import struct
import sys

from pkt_refs import Pe


def main(argv):
    ap = argparse.ArgumentParser()
    ap.add_argument("path")
    ap.add_argument("targets", nargs="+", type=lambda s: int(s, 0))
    args = ap.parse_args(argv[1:])

    with open(args.path, "rb") as f:
        blob = f.read()
    pe = Pe(blob)
    text = next(s for s in pe.sections if s[0] == ".text")
    _, tvaddr, _, rawptr, rawsize = text
    want = set(args.targets)

    pos = rawptr
    end = rawptr + rawsize
    found = 0
    while pos < end - 5:
        if blob[pos] in (0xE8, 0xE9):
            rel = struct.unpack_from("<i", blob, pos + 1)[0]
            insn_va = pe.base + tvaddr + (pos - rawptr)
            target = insn_va + 5 + rel
            if target in want:
                kind = "call" if blob[pos] == 0xE8 else "jmp"
                print("%-4s file 0x%-8x va 0x%x -> 0x%x" % (
                    kind, pos, insn_va, target))
                found += 1
        pos += 1
    print("sites: %d" % found)
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv))
