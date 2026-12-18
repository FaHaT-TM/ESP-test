#!/usr/bin/env python3
"""Scan dump_live*_session regions for: (a) markers and counts, (b) key
candidates near HKDF param name strings, (c) driver-list plaintext.

Usage: python heap_scan2.py dump_live4 [dump_live2 ...]
Prints only counts and short contexts. Open-text hits go to report txt.
"""
import json, re, sys
from pathlib import Path

MARKERS = [
    b"secret", b"salt", b"info", b"pass", b"HKDF",
    b"EVP_PKEY_derive", b"EVP_KDF_derive",
    b"PacketBCListDrivers", b"PacketCBListDrivers",
    b"ListDrivers", b"<", b".sys", b"ntoskrnl",
    b"Microsoft.Kernel", b"storage_classpnp", b"\\SystemRoot\\",
    b"SystemRoot", b"encryption.cpp",
    b"Invalid session", b"New client connected",
]
NAME_RE = re.compile(rb"[A-Za-z0-9_.\-]+\.(sys|exe)", re.I)
ANGLE_RE = re.compile(rb"<[A-Za-z0-9_.\-\\]+>")
DRVWIN_RE = re.compile(rb"(?i)[A-Za-z0-9_.\-\\]{4,80}\.sys")

def main(argv):
    for dump in argv[1:]:
        d = Path(dump)
        mp = d / "map.json"
        if not mp.exists():
            print("skip %s (no map.json)" % dump); continue
        meta = json.loads(mp.read_text())
        print("=== %s pid=%s base=0x%x" % (dump, meta.get("pid"), meta.get("base", 0)))
        total_names = set()
        for reg in meta.get("regions", []):
            p = d / reg["file"]
            if not p.exists():
                continue
            blob = p.read_bytes()
            low = blob.lower()
            counts = {}
            for m in MARKERS:
                c = blob.count(m) if m != b"<" else 0
                if c:
                    counts[m.decode("latin-1")] = c
            names = set(x.lower() for x in NAME_RE.findall(blob))
            ang = set(ANGLE_RE.findall(blob))
            drv = set(DRVWIN_RE.findall(blob))
            if counts or names or ang or drv:
                print("  region %s base=0x%x size=%d markers=%s names=%d angle=%d drvwin=%d" %
                      (reg["file"], reg["base"], len(blob), counts, len(names), len(ang), len(drv)))
                if ang:
                    print("    angle examples:", sorted(ang)[:10])
                if drv:
                    print("    drv examples:", sorted(drv)[:10])
            total_names |= names
        print("  TOTAL distinct .exe/.sys names:", len(total_names))
        print("  sample:", sorted(total_names)[:40])

if __name__ == "__main__":
    sys.exit(main(sys.argv))
