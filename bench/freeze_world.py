"""Resume a frozen stalzoner.exe, poll the GameobjectWorld global until it
turns into a heap pointer (lazy init finished), and freeze again.

    python bench/freeze_world.py [rva]
"""
from __future__ import annotations

import ctypes
import ctypes.wintypes as wt
import os
import struct
import sys
import time

sys.path.insert(0, os.path.dirname(__file__))
from memprobe import k32, find_pid
from procmod import module_info

ntdll = ctypes.WinDLL("ntdll")
ntdll.NtSuspendProcess.argtypes = [wt.HANDLE]
ntdll.NtResumeProcess.argtypes = [wt.HANDLE]

k32.ReadProcessMemory.argtypes = [wt.HANDLE, ctypes.c_void_p, ctypes.c_void_p,
                                  ctypes.c_size_t, ctypes.POINTER(ctypes.c_size_t)]


def rdq(h, addr):
    buf = ctypes.create_string_buffer(8)
    got = ctypes.c_size_t()
    if not k32.ReadProcessMemory(h, ctypes.c_void_p(addr), buf, 8, ctypes.byref(got)):
        return None
    return struct.unpack("<Q", buf.raw)[0]


def main():
    rva = int(sys.argv[1], 0) if len(sys.argv) > 1 else 0x4e370c0
    pid = find_pid()
    base, so = module_info(pid)
    h = k32.OpenProcess(0x1F0FFF, False, pid)
    if not h:
        print("OpenProcess fail")
        return 2
    print(f"pid={pid} base={base:#x} world_rva={rva:#x} initial={rdq(h, base + rva):#x}", flush=True)
    ntdll.NtResumeProcess(h)
    t0 = time.time()
    last = None
    try:
        while time.time() - t0 < 12.0:
            v = rdq(h, base + rva)
            if v != last:
                kind = ""
                if v and base <= v < base + so:
                    kind = "IMAGE"
                elif v and v > 0x10000:
                    kind = "HEAP?"
                print(f"+{time.time()-t0:.3f}s world={v:#x} {kind}", flush=True)
                last = v
            if v and v > 0x10000 and not (base <= v < base + so):
                ntdll.NtSuspendProcess(h)
                print(f"FROZEN on heap pointer at +{time.time()-t0:.3f}s world={v:#x}", flush=True)
                return 0
            time.sleep(0.002)
    finally:
        k32.CloseHandle(h)
    print("timeout; freezing current state")
    h = k32.OpenProcess(0x1F0FFF, False, pid)
    ntdll.NtSuspendProcess(h)
    k32.CloseHandle(h)
    return 1


if __name__ == "__main__":
    sys.exit(main())
