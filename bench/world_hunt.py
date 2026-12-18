"""Launch the client, enter the zone, and watch the GameobjectWorld global
every 2 ms. Freeze the process the instant it becomes a heap pointer, or
right after the server kick if it never does (whatever state the world is in).

    python bench/world_hunt.py [--world-rva 0x4e370c0] [--drop-after-kick]
"""
from __future__ import annotations

import argparse
import ctypes
import ctypes.wintypes as wt
import os
import re
import subprocess
import sys
import time

sys.path.insert(0, os.path.dirname(__file__))
from memprobe import k32, find_pid
from procmod import module_info
from world_capture import (LOG, ROOT, freeze, log_size, new_log_text, press_enter,
                           user32, wait_log)

k32.ReadProcessMemory.argtypes = [wt.HANDLE, ctypes.c_void_p, ctypes.c_void_p,
                                  ctypes.c_size_t, ctypes.POINTER(ctypes.c_size_t)]


def rdq(h, addr):
    buf = ctypes.create_string_buffer(8)
    got = ctypes.c_size_t()
    if not k32.ReadProcessMemory(h, ctypes.c_void_p(addr), buf, 8, ctypes.byref(got)):
        return 0
    return int.from_bytes(buf.raw, "little")


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--world-rva", type=lambda s: int(s, 0), default=0x4e370c0)
    ap.add_argument("--kick-grace", type=float, default=0.05,
                    help="if world never initializes, freeze this long after the kick line")
    ap.add_argument("--boot-wait", type=int, default=160)
    args = ap.parse_args()

    old = find_pid()
    if old:
        subprocess.run(["taskkill", "/F", "/PID", str(old)], capture_output=True)
        time.sleep(1.5)
    try:
        old_mtime = os.path.getmtime(LOG)
    except OSError:
        old_mtime = 0.0
    subprocess.run(["powershell", "-ExecutionPolicy", "Bypass", "-File",
                    os.path.join(ROOT, "bench", "launch-menu.ps1"), "-NoAgent",
                    "-WaitSeconds", "2"], capture_output=True)
    t0 = time.time()
    end = time.time() + 20
    while time.time() < end:
        try:
            if os.path.getmtime(LOG) != old_mtime:
                break
        except OSError:
            pass
        time.sleep(0.05)
    wait_log(0, r"Opening screen MainMenu", args.boot_wait)
    time.sleep(4.0)

    pid = find_pid()
    hwnd = user32.FindWindowW(None, "STALZONE")
    pid_h = k32.OpenProcess(0x1F0FFF, False, pid)
    base, so = module_info(pid)
    world_addr = base + args.world_rva
    print(f"pid={pid} base={base:#x} world_slot={world_addr:#x} "
          f"init={rdq(pid_h, world_addr):#x}", flush=True)
    if not pid_h or not hwnd:
        return 2

    # press Enter until the client picks the character
    def is_heapish(v):
        return v > 0x10000 and not (base <= v < base + so)

    last_log_len = 0
    connected = False
    frozen = False
    kick_seen_at = None
    last_val = rdq(pid_h, world_addr)
    t_enter = None
    while time.time() - t0 < args.boot_wait + 40:
        txt = new_log_text(0)
        if "Connecting with character" in txt and not connected:
            connected = True
            t_enter = time.time()
            print(f"connecting at +{t_enter-t0:.2f}s", flush=True)
        v = rdq(pid_h, world_addr)
        if v != last_val:
            last_val = v
            print(f"+{time.time()-t0:.3f}s world={v:#x} "
                  f"{'HEAP' if is_heapish(v) else ('IMG' if base <= v < base + so else '')}",
                  flush=True)
        if is_heapish(v):
            ok = freeze(pid)
            print(f"FROZEN on world heap ptr {v:#x} at +{time.time()-t0:.3f}s ok={ok}",
                  flush=True)
            open(os.path.join(ROOT, "bench", "world_pid.txt"), "w").write(
                f"{pid} 0 0 world={v:#x}\n")
            frozen = True
            break
        if connected and kick_seen_at is None and (
                "Kick payload" in txt or "Connection closed: kicked" in txt):
            kick_seen_at = time.time()
            print(f"kick line seen at +{kick_seen_at-t0:.3f}s world={v:#x}", flush=True)
        if kick_seen_at and time.time() - kick_seen_at > args.kick_grace:
            ok = freeze(pid)
            print(f"FROZEN after kick grace at +{time.time()-t0:.3f}s "
                  f"world={rdq(pid_h, world_addr):#x} ok={ok}", flush=True)
            open(os.path.join(ROOT, "bench", "world_pid.txt"), "w").write(
                f"{pid} 0 0\n")
            frozen = True
            break
        if not connected and "Connecting with character" not in txt:
            # keep nudging Enter until the character screen accepts it
            if time.time() - t0 > 8:
                press_enter(hwnd)
                time.sleep(0.9)
        time.sleep(0.002)

    k32.CloseHandle(pid_h)
    if not frozen:
        print("no freeze; last log:", new_log_text(0)[-400:])
        return 1
    return 0


if __name__ == "__main__":
    sys.exit(main())
