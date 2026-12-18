"""One read-only pass over the game process: does its heap hold a driver list?

Usage:
    python game_driver_probe.py --max-region 67108864

This process imports K32EnumDeviceDrivers, K32GetDeviceDriverBaseNameA and
K32GetDeviceDriverFileNameA (stalzoner.exe, file offset 0x4df16ed), while
ExensService.exe imports none of them. So the driver list, if it exists in
memory at all, is built in the game, not in the service.

The pass is bounded: it reads committed readable regions up to --max-region,
counts the markers, prints the hits and exits. Nothing is written.
"""

import argparse
import ctypes
import re
import sys

from dump_process import (k32, enable_debug_privilege, find_pid, is_readable,
                          query_regions, read_mem)

PROCESS_QUERY_INFORMATION = 0x0400
PROCESS_VM_READ = 0x0010
GAME = ("stalzoner.exe", "stalzone.exe")

MARKERS = (
    b"\\driver\\",
    b"packetbclistdrivers",
    b"enumdevicedrivers",
    b"getdevicedriverbasename",
    b"currentcontrolset\\services",
)


def main(argv):
    ap = argparse.ArgumentParser()
    ap.add_argument("--max-region", type=int, default=64 << 20)
    ap.add_argument("--lines", type=int, default=40)
    args = ap.parse_args(argv[1:])

    enable_debug_privilege()
    pid = name = None
    for candidate in GAME:
        try:
            pid = find_pid(candidate)
            name = candidate
            break
        except SystemExit:
            continue
    if not pid:
        raise SystemExit("game process is not running")

    h = k32.OpenProcess(PROCESS_QUERY_INFORMATION | PROCESS_VM_READ, False, pid)
    if not h:
        raise SystemExit("OpenProcess failed: %d" % ctypes.get_last_error())

    counts = {m: 0 for m in MARKERS}
    samples = []
    regions = 0
    failed = 0
    read = 0
    for r in query_regions(h):
        if not is_readable(r) or r["size"] > args.max_region:
            continue
        blob = read_mem(h, r["base"], r["size"])
        if not blob:
            failed += 1
            continue
        regions += 1
        read += len(blob)
        low = blob.lower()
        for marker in MARKERS:
            start = 0
            while True:
                i = low.find(marker, start)
                if i < 0:
                    break
                counts[marker] += 1
                if len(samples) < args.lines:
                    seg = blob[max(0, i - 60):i + 100]
                    samples.append((r["base"], i, "".join(
                        chr(c) if 32 <= c < 127 else "." for c in seg)))
                start = i + 1
    k32.CloseHandle(h)

    print("%s pid %d, regions read %d, read failed %d, bytes %d" % (
        name, pid, regions, failed, read))
    if regions == 0:
        print("ReadProcessMemory failed on every region, last error %d" %
              ctypes.get_last_error())
    for marker in MARKERS:
        print("%-26s %d" % (marker.decode(), counts[marker]))
    for base, off, text in samples:
        print("0x%x +0x%x  %s" % (base, off, text))
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv))
