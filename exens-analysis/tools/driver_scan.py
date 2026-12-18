"""Look for driver enumeration in a dump: driver links, the request, .sys names.

Usage:
    python driver_scan.py dump_live3/drivers --out dump_live3/driver_report.txt
    python driver_scan.py dump_live3 --out dump_live3/driver_report.txt
    python driver_scan.py dump_live2/session --out dump_live2/driver_report.txt

Scans image.bin, regions/*.bin or *.bin under the target. Writes the matched
strings per category, with the file and offset of every hit. Read-only.
"""

import argparse
import re
import sys
from pathlib import Path

ASCII_RE = re.compile(rb"[\x20-\x7e]{4,}")
WIDE_RE = re.compile(rb"(?:[\x20-\x7e]\x00){4,}")

CATEGORIES = (
    ("driver_link", re.compile(r"(?i)\\\\driver\\\\[a-z0-9_.\-]{2,40}")),
    ("driver_request", re.compile(
        r"(?i)[a-z_]*(?:listdrivers|drivernames|driverslist|enumerate?drivers)[a-z_]*")),
    ("enum_call", re.compile(
        r"(?i)enumdevicedrivers|ntquerysysteminformation|systemmoduleinformation|"
        r"setupdienumdeviceinfo|getdeviceorder")),
    ("sys_name", re.compile(r"(?i)\b[a-z0-9][a-z0-9_.\-]{1,62}\.sys\b")),
    ("driver_object", re.compile(r"(?i)\\\\driver\\\\object")),
    ("services_key", re.compile(
        r"(?i)\\\\registry\\\\machine\\\\system\\\\currentcontrolset\\\\services|"
        r"hklm\\\\system\\\\currentcontrolset\\\\services")),
)
MAX_PER_FILE = 500


def files_of(root):
    root = Path(root)
    if root.is_file():
        return [root]
    regions = root / "regions"
    scan = regions if regions.is_dir() else root
    found = sorted(scan.glob("*.bin"))
    image = root / "image.bin"
    if image.is_file():
        found.insert(0, image)
    return found


def strings_of(blob):
    for m in ASCII_RE.finditer(blob):
        yield m.start(), m.group().decode("latin-1")
    for m in WIDE_RE.finditer(blob):
        yield m.start(), m.group().decode("utf-16-le", "replace")


def scan(path, hits):
    blob = path.read_bytes()
    kept = 0
    for offset, text in strings_of(blob):
        for name, rx in CATEGORIES:
            for m in rx.finditer(text):
                if len(hits[name]) >= MAX_PER_FILE:
                    break
                hits[name].add((path.name, offset, m.group()))
        kept += 1
        if kept > 4_000_000:
            break
    return blob


def main(argv):
    ap = argparse.ArgumentParser()
    ap.add_argument("target")
    ap.add_argument("--out", required=True)
    args = ap.parse_args(argv[1:])

    files = files_of(args.target)
    if not files:
        raise SystemExit("no *.bin under %s" % args.target)

    hits = {name: set() for name, _ in CATEGORIES}
    for path in files:
        scan(path, hits)

    lines = ["source %s" % args.target, "files %d" % len(files), ""]
    for name, _ in CATEGORIES:
        lines.append("== %s (%d) ==" % (name, len(hits[name])))
        for file, offset, text in sorted(hits[name]):
            lines.append("%s +0x%x  %s" % (file, offset, text))
        lines.append("")

    Path(args.out).write_text("\n".join(lines), encoding="utf-8", errors="replace")
    print("files %d" % len(files))
    for name, _ in CATEGORIES:
        print("%-16s %d" % (name, len(hits[name])))
    print("report %s" % args.out)
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv))
