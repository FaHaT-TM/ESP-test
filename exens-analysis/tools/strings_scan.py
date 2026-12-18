"""Extract and classify strings from a dump file or a region directory.

Usage:
    python strings_scan.py dump/image.bin --out dump/strings_image
    python strings_scan.py dump/regions --out dump/strings_heap

A directory is scanned as: regions/ only if it exists, else every *.bin.
Writes strings_all.txt plus one file per category.
"""

import argparse
import re
import sys
from collections import Counter
from pathlib import Path

ASCII_RE = re.compile(rb"[\x20-\x7e]{4,}")
WIDE_RE = re.compile(rb"(?:[\x20-\x7e]\x00){4,}")

PROC_RE = re.compile(r"(?i)\b[a-z0-9][a-z0-9_.\- ]{0,62}\.exe\b")
DRV_RE = re.compile(r"(?i)\b[a-z0-9][a-z0-9_.\- ]{0,62}\.sys\b")

WINDOW_HINTS = (
    "overlay", "esp", "aimbot", "aim ", "triggerbot", "wallhack", "wall hack",
    "radar", "macro", "autoclick", "auto click", "trainer", "speedhack",
    "injector", "debugger", "cheat", "hack", "bot", "render", "hook",
    "window class", "classname", "windowtitle", "#32770", "chrome_widgetwin",
    "cef", "imgui", "discord", "obs", "obs64", "medal", "xsplit", "nvidia",
    "amd", "rtss", "msi afterburner", "process hacker", "cheat engine",
)
CTRL_RE = re.compile(r"(?i)\b(class|wndclass|window|title|caption|overlay|layer)\b")

DEV_RE = re.compile(r"\\\\\.\\[A-Za-z0-9_\-]+")
REG_RE = re.compile(r"(?i)\b(SOFTWARE|SYSTEM|HARDWARE|HKEY_LOCAL_MACHINE|HKLM)\\[ -~]{3,120}")
URL_RE = re.compile(r"(?i)\bhttps?://[ -~]{4,120}")
GUID_RE = re.compile(r"(?i)\b[0-9a-f]{8}-[0-9a-f]{4}-[0-9a-f]{4}-[0-9a-f]{4}-[0-9a-f]{12}\b")
PATH_RES = (DEV_RE, REG_RE, URL_RE, GUID_RE)


def iter_files(root):
    root = Path(root)
    if root.is_file():
        yield root
        return
    regions = root / "regions"
    scan_root = regions if regions.is_dir() else root
    yield from sorted(scan_root.rglob("*.bin"))


def strings_of(blob):
    for m in ASCII_RE.finditer(blob):
        yield m.start(), m.group().decode("latin-1"), "a"
    for m in WIDE_RE.finditer(blob):
        yield m.start(), m.group().decode("utf-16-le", "replace"), "w"


def main(argv):
    ap = argparse.ArgumentParser()
    ap.add_argument("target")
    ap.add_argument("--out", required=True)
    args = ap.parse_args(argv[1:])

    out = Path(args.out)
    out.mkdir(parents=True, exist_ok=True)
    files = list(iter_files(args.target))
    if not files:
        raise SystemExit("no input files under %s" % args.target)

    buckets = {name: Counter() for name in ("processes", "drivers", "windows", "paths")}
    all_lines = []

    for path in files:
        for off, text, kind in strings_of(path.read_bytes()):
            all_lines.append("%s:%08x:%s:%s" % (path.name, off, kind, text))
            for m in PROC_RE.finditer(text):
                buckets["processes"][m.group()] += 1
            for m in DRV_RE.finditer(text):
                buckets["drivers"][m.group()] += 1
            low = text.lower()
            if CTRL_RE.search(low) or any(h in low for h in WINDOW_HINTS):
                buckets["windows"][text] += 1
            for rx in PATH_RES:
                for m in rx.finditer(text):
                    buckets["paths"][m.group()] += 1

    (out / "strings_all.txt").write_text("\n".join(all_lines), encoding="utf-8", errors="replace")
    for name, bucket in buckets.items():
        lines = ["%6d  %s" % (n, s) for s, n in bucket.most_common()]
        (out / (name + ".txt")).write_text("\n".join(lines) + "\n", encoding="utf-8", errors="replace")

    print("files %d, strings %d" % (len(files), len(all_lines)))
    for name, bucket in buckets.items():
        print("%-10s %d unique" % (name, len(bucket)))
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv))
