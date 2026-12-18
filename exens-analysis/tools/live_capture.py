"""Catch the process, driver and window lists of EXENS during a live game.

Usage:
    python live_capture.py --out dump_live --duration 600
    python live_capture.py --game "C:\\path\\ExensLauncher.exe" --out dump_live

Reads the committed memory of ExensService.exe (and of the game, if the
handle is allowed) every few seconds, keeps the regions that bring new
process (.exe) or driver (.sys) names, keeps every region that mentions a
driver path or a driver enum call, and writes a full dump of the service
while the session is up. Read-only on both processes.

A driver list does not always carry .exe/.sys extensions: kernel driver
service names are bare words ("ntfs", "tcpip"). So name hits alone miss it.
DRIVER_MARKERS below catches the regions that hold a driver list or the
request for it, whatever the names look like.

The launcher must run at normal integrity: EAC refuses an elevated game.
So start the game first, then run this script from an elevated shell.
"""

import argparse
import ctypes
import os
import re
import subprocess
import sys
import time
from pathlib import Path

from dump_process import (k32, enable_debug_privilege, find_pid, is_readable,
                          query_regions, read_mem)

SERVICE = "ExensService.exe"
GAME = ("stalzoner.exe", "stalzone.exe", "ExensLauncher.exe")
PROCESS_QUERY_INFORMATION = 0x0400
PROCESS_VM_READ = 0x0010

WIDE_RE = re.compile(rb"(?:[\x20-\x7e]\x00){4,}")
ASCII_RE = re.compile(rb"[\x20-\x7e]{4,}")
NAME_RE = re.compile(r"(?i)\b[a-z0-9][a-z0-9_.\-]{1,62}\.(exe|sys)\b")

WINDOW_HINTS = (
    "stalcraft", "chrome_widgetwin", "unrealwindow", "glfw30", "sdl_app",
    "program manager", "cheat engine", "x64dbg", "process hacker",
    "overlay", "debugger",
)

DRIVER_MARKERS = (
    b"\\driver\\",
    b"packetbclistdrivers",
    b"enumdevicedrivers",
    b"currentcontrolset\\services",
    b"drivername",
    b"\\registry\\machine\\system",
    b"\\driver\\object",
)
DRIVER_RE = re.compile(rb"(?i)\\\\driver\\\\[a-z0-9_.\-]{2,40}")
MAX_DRIVER_LINES = 200


def strings_of(blob):
    for m in WIDE_RE.finditer(blob):
        yield m.group().decode("utf-16-le", "replace")
    for m in ASCII_RE.finditer(blob):
        yield m.group().decode("latin-1")


def driver_lines(blob):
    """Lines of this region that name a driver, a driver object or the enum call."""
    found = set()
    for m in DRIVER_RE.finditer(blob):
        found.add(m.group().decode("latin-1"))
    low = blob.lower()
    for marker in DRIVER_MARKERS:
        start = 0
        while len(found) < MAX_DRIVER_LINES:
            i = low.find(marker, start)
            if i < 0:
                break
            window = blob[max(0, i - 80):i + 160]
            text = "".join(chr(b) if 0x20 <= b <= 0x7e else " "
                           for b in window).strip()
            if text:
                found.add(text)
            start = i + 1
        if len(found) >= MAX_DRIVER_LINES:
            break
    return found


def pid_of(name):
    try:
        return find_pid(name)
    except SystemExit:
        return None


def game_pid():
    for name in GAME:
        pid = pid_of(name)
        if pid:
            return pid, name
    return None, None


def scan_proc(pid, proc, seen, seen_win, seen_drv, out, round_no, max_region):
    """Return {base: (new names, new window strings, new driver lines)} and an error code."""
    h = k32.OpenProcess(PROCESS_QUERY_INFORMATION | PROCESS_VM_READ, False, pid)
    if not h:
        return None, ctypes.get_last_error()

    fresh = {}
    for r in query_regions(h):
        if not is_readable(r) or r["size"] > max_region:
            continue
        base = r["base"]
        blob = read_mem(h, base, r["size"])
        if not blob:
            continue
        names, wins = set(), set()
        for text in strings_of(blob):
            for m in NAME_RE.finditer(text):
                names.add(m.group().lower())
            low = text.lower()
            if len(text) <= 120 and any(k in low for k in WINDOW_HINTS):
                wins.add(text.strip())
        drv = driver_lines(blob)
        new_names, new_wins = names - seen, wins - seen_win
        new_drv = drv - seen_drv
        seen |= names
        seen_win |= wins
        seen_drv |= drv
        if not new_names and not new_wins and not new_drv:
            continue
        fresh[base] = (sorted(new_names), sorted(new_wins), sorted(new_drv))
        tag = "%s_r%02d_%016x" % (proc.replace(".", "_"), round_no, base)
        if new_names or new_wins:
            (out / "hits" / (tag + ".bin")).write_bytes(blob)
            (out / "hits" / (tag + ".txt")).write_text(
                "base 0x%x  size %d\n%s\n%s\n" % (
                    base, len(blob), "\n".join(sorted(new_names)),
                    "\n".join(sorted(new_wins))),
                encoding="utf-8", errors="replace")
        if new_drv:
            (out / "drivers" / (tag + ".bin")).write_bytes(blob)
            (out / "drivers" / (tag + ".txt")).write_text(
                "base 0x%x  size %d\n%s\n" % (
                    base, len(blob), "\n".join(sorted(new_drv))),
                encoding="utf-8", errors="replace")
    k32.CloseHandle(h)
    return fresh, 0


def full_dump(out):
    script = Path(__file__).with_name("dump_process.py")
    target = out / "session"
    print("full dump of %s -> %s" % (SERVICE, target))
    subprocess.run([sys.executable, str(script), "--name", SERVICE,
                    "--out", str(target)], check=False)


def main(argv):
    ap = argparse.ArgumentParser()
    ap.add_argument("--out", required=True)
    ap.add_argument("--game", help="launcher or game exe to start (optional)")
    ap.add_argument("--interval", type=float, default=2.0)
    ap.add_argument("--duration", type=int, default=0,
                    help="seconds to watch, 0 = until the game closes")
    ap.add_argument("--idle", type=int, default=90,
                    help="stop after this many seconds without the game")
    ap.add_argument("--min-names", type=int, default=5,
                    help="new names that trigger the full dump")
    ap.add_argument("--max-region", type=int, default=64 << 20,
                    help="skip regions bigger than this; cap the game scan")
    args = ap.parse_args(argv[1:])

    enable_debug_privilege()
    out = Path(args.out).resolve()
    (out / "hits").mkdir(parents=True, exist_ok=True)
    (out / "drivers").mkdir(parents=True, exist_ok=True)

    if pid_of(SERVICE) is None:
        raise SystemExit("%s is not running: start the game first" % SERVICE)
    if args.game:
        os.startfile(args.game)
        print("started %s" % args.game)

    targets = (SERVICE,) + GAME

    seen = {p: set() for p in targets}
    seen_win = {p: set() for p in targets}
    seen_drv = {p: set() for p in targets}

    print("baseline scan; start the game now")
    for name in targets:
        pid = pid_of(name)
        if pid:
            scan_proc(pid, name, seen[name], seen_win[name], seen_drv[name],
                      out, 0, args.max_region)

    t0 = time.time()
    last_game = None
    full_done = False
    rnd = 0
    try:
        while True:
            rnd += 1
            gpid, gname = game_pid()
            if gpid:
                last_game = time.time()
            status = []
            for name in targets:
                pid = pid_of(name)
                if not pid:
                    continue
                fresh, err = scan_proc(pid, name, seen[name], seen_win[name],
                                       seen_drv[name], out, rnd, args.max_region)
                if err:
                    status.append("%s: open failed %d" % (name, err))
                    continue
                for base, (names, wins, drv) in fresh.items():
                    status.append("%s 0x%x: +%d names" % (name, base, len(names)))
                    if names:
                        print("  " + " ".join(names[:25]) +
                              (" ..." if len(names) > 25 else ""))
                    if wins:
                        print("  win: " + " | ".join(wins[:5]))
                    if drv:
                        status[-1] += " +%d drv" % len(drv)
                        print("  drv: " + " | ".join(drv[:5]))
                    if (name == SERVICE and not full_done
                            and len(names) >= args.min_names):
                        full_dump(out)
                        full_done = True
            print("[%4ds] %s" % (time.time() - t0,
                                 "; ".join(status) if status else "no new names"))
            if args.duration and time.time() - t0 >= args.duration:
                break
            if not gpid and last_game and time.time() - last_game > args.idle:
                print("game closed, stop")
                break
            time.sleep(args.interval)
    except KeyboardInterrupt:
        print("stopped by user")

    if not full_done:
        full_dump(out)

    with open(out / "summary.txt", "w", encoding="utf-8") as f:
        for name in targets:
            f.write("== %s ==\n" % name)
            f.write("\n".join(sorted(seen[name])) + "\n\n")
            f.write("== %s: drivers ==\n" % name)
            f.write("\n".join(sorted(seen_drv[name])) + "\n\n")
    print("hits %d, driver regions %d, summary %s" % (
        len(list((out / "hits").glob("*.bin"))),
        len(list((out / "drivers").glob("*.bin"))), out / "summary.txt"))
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv))
