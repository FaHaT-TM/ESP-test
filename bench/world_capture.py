"""Launch stalzoner direct, enter the zone with Enter, freeze the process
the instant the log reports 'Game session started' (world live, before the
server's EAC kick lands), and leave it suspended for offline scanning.

    python bench/world_capture.py [--wait 150] [--freeze]

Writes pid to bench/world_pid.txt and prints the event timeline.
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

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
LOG = r"D:\SteamLibrary\steamapps\common\STALZONE\logs\client.log"
GAME = r"D:\SteamLibrary\steamapps\common\STALZONE"
EXE = os.path.join(GAME, "stalzone_rust", "stalzoner.exe")

k32 = ctypes.WinDLL("kernel32", use_last_error=True)
ntdll = ctypes.WinDLL("ntdll")
user32 = ctypes.WinDLL("user32", use_last_error=True)

k32.OpenProcess.restype = wt.HANDLE
k32.OpenProcess.argtypes = [wt.DWORD, wt.BOOL, wt.DWORD]
k32.CloseHandle.argtypes = [wt.HANDLE]
ntdll.NtSuspendProcess.argtypes = [wt.HANDLE]
ntdll.NtResumeProcess.argtypes = [wt.HANDLE]
user32.FindWindowW.restype = wt.HWND
user32.FindWindowW.argtypes = [wt.LPCWSTR, wt.LPCWSTR]
user32.SetForegroundWindow.argtypes = [wt.HWND]


def find_pid(name: str = "stalzoner.exe") -> int:
    out = subprocess.check_output(
        ["tasklist", "/FI", f"IMAGENAME eq {name}", "/FO", "CSV", "/NH"],
        text=True, errors="ignore")
    for line in out.splitlines():
        parts = [p.strip('"') for p in line.split(",")]
        if len(parts) > 1 and parts[1].isdigit():
            return int(parts[1])
    return 0


def log_size() -> int:
    try:
        return os.path.getsize(LOG)
    except OSError:
        return 0


def new_log_text(offset: int) -> str:
    try:
        with open(LOG, "rb") as f:
            f.seek(offset)
            return f.read().decode("utf-8", "replace")
    except OSError:
        return ""


def wait_log(offset: int, pattern: str, timeout: float, poll: float = 0.05) -> str | None:
    rx = re.compile(pattern)
    end = time.time() + timeout
    while time.time() < end:
        m = rx.search(new_log_text(offset))
        if m:
            return m.group(0)
        time.sleep(poll)
    return None


def wait_new_log(path: str, timeout: float) -> int:
    """Offset of a fresh client.log created after launch, or current size."""
    end = time.time() + timeout
    while time.time() < end:
        try:
            sz = os.path.getsize(path)
            if sz > 200:
                return 0
        except OSError:
            pass
        time.sleep(0.05)
    return 0


def press_enter(hwnd: int) -> None:
    user32.SetForegroundWindow(hwnd)
    time.sleep(0.1)
    user32.keybd_event(0x0D, 0x1C, 0, 0)
    time.sleep(0.06)
    user32.keybd_event(0x0D, 0x1C, 2, 0)


def freeze(pid: int) -> bool:
    h = k32.OpenProcess(0x1F0FFF, False, pid)
    if not h:
        return False
    try:
        return ntdll.NtSuspendProcess(h) == 0
    finally:
        k32.CloseHandle(h)


def resume(pid: int) -> bool:
    h = k32.OpenProcess(0x1F0FFF, False, pid)
    if not h:
        return False
    try:
        return ntdll.NtResumeProcess(h) == 0
    finally:
        k32.CloseHandle(h)


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--wait", type=int, default=150)
    ap.add_argument("--freeze", action="store_true", default=True)
    ap.add_argument("--no-freeze", dest="freeze", action="store_false")
    ap.add_argument("--press", type=float, default=70.0, help="seconds after launch before Enter")
    args = ap.parse_args()

    old = find_pid()
    if old:
        subprocess.run(["taskkill", "/F", "/PID", str(old)], capture_output=True)
        time.sleep(1.5)

    # the launcher rotates client.log; the new run writes from offset 0
    try:
        old_mtime = os.path.getmtime(LOG)
    except OSError:
        old_mtime = 0.0
    ps = ["powershell", "-ExecutionPolicy", "Bypass", "-File",
          os.path.join(ROOT, "bench", "launch-menu.ps1"), "-NoAgent", "-WaitSeconds", "2"]
    subprocess.run(ps, capture_output=True, text=True)
    print("launched", flush=True)

    t0 = time.time()
    # wait until the log file is fresh (rotated) then for the menu line
    end = time.time() + 20
    while time.time() < end:
        try:
            if os.path.getmtime(LOG) != old_mtime:
                break
        except OSError:
            pass
        time.sleep(0.05)
    before = 0
    menu = wait_log(before, r"Opening screen MainMenu", args.wait)
    print(f"menu at +{time.time()-t0:.1f}s: {menu}", flush=True)
    time.sleep(4.0)

    pid = find_pid()
    hwnd = user32.FindWindowW(None, "STALZONE")
    print(f"pid={pid} hwnd={hwnd:#x}", flush=True)
    if not pid or not hwnd:
        return 2

    # Enter may be ignored while the menu is still settling; repeat until the
    # log shows the client picked the character.
    emitted = log_size()
    connected = False
    for attempt in range(40):
        txt = new_log_text(0)
        if "Connecting with character" in txt:
            connected = True
            break
        press_enter(hwnd)
        time.sleep(1.2)
    print(f"connecting={connected} at +{time.time()-t0:.1f}s", flush=True)

    # watch for world session start and freeze the moment it appears
    rx = re.compile(r"Game session started: dimension (\d+), client entity (\d+)")
    end = time.time() + 30
    while time.time() < end:
        txt = new_log_text(0)
        m = rx.search(txt)
        if m:
            if args.freeze:
                ok = freeze(pid)
                print(f"FROZEN ok={ok} dim={m.group(1)} local_entity={m.group(2)} "
                      f"at +{time.time()-t0:.2f}s", flush=True)
            else:
                print(f"session dim={m.group(1)} local_entity={m.group(2)} "
                      f"at +{time.time()-t0:.2f}s", flush=True)
            with open(os.path.join(ROOT, "bench", "world_pid.txt"), "w") as f:
                f.write(f"{pid} {m.group(1)} {m.group(2)}\n")
            return 0
        time.sleep(0.004)
    print("no session start seen; tail:", flush=True)
    print(new_log_text(0)[-800:], flush=True)
    return 1


if __name__ == "__main__":
    sys.exit(main())
