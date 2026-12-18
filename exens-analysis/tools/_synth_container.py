#!/usr/bin/env python3
"""Build a synthetic container snapshot to test container_parse.py.

Two files: one with a single record layout (step must be confirmed), one with
one join shifted by two bytes (step must be refuted). Layout: hdr 8 + path + NUL,
padded to 8.
"""
import struct
import sys


def align_up(v, a):
    return (v + a - 1) // a * a


def build(names, hdr=8, align=8, term=2, size=4096, break_at=None):
    out = bytearray(b"\x00" * size)
    pos = 0
    for i, name in enumerate(names):
        body = struct.pack("<IHH", 0x65618fbd + i, 0x0800 + i, 0x8000)
        p = name.encode("utf-16-le")
        rec = body + p + b"\x00" * term
        out[pos:pos + len(rec)] = rec
        pos = align_up(pos + len(rec), align)
        if i == break_at:
            pos += 2  # one join no longer lands on the next header
        if pos > size:
            raise SystemExit("size too small")
    return bytes(out)


def main():
    out_dir = sys.argv[1]
    names = [
        "C:\\Windows\\System32\\ApplicationFrameHost.exe",
        "C:\\ProgramData\\Dolby\\DAX3\\RADARHOST\\DSRHost.exe",
        "C:\\Windows\\System32\\svchost.exe",
        "C:\\Windows\\explorer.exe",
        "C:\\Program Files\\STALZONE\\stalzone.exe",
        "C:\\Windows\\System32\\drivers\\EasyAntiCheat.sys",
        "C:\\Games\\Steam\\steam.exe",
        "C:\\Windows\\System32\\winlogon.exe",
    ]
    good = build(names)
    bad = build(names, break_at=2)  # join 3 is off by two bytes
    open(out_dir + "/synth_good.bin", "wb").write(good)
    open(out_dir + "/synth_bad.bin", "wb").write(bad)
    print(f"wrote {out_dir}/synth_good.bin {len(good)} "
          f"{out_dir}/synth_bad.bin {len(bad)}")


if __name__ == "__main__":
    main()
