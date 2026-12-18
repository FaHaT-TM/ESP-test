"""Report the lists EXENS keeps in memory: processes, drivers, windows.

Usage:
    python session_report.py dump_live2/session --out dump_live2/report.txt
    python session_report.py dump_live2/hits --out dump_live2/report_hits.txt

Reads image.bin and regions/*.bin (or every *.bin) and writes one text report:
full process image paths, bare process names, drivers, device paths, registry
keys, and window class names. Read-only.
"""

import argparse
import re
import sys
from pathlib import Path

ASCII_RE = re.compile(rb"[\x20-\x7e]{4,}")
WIDE_RE = re.compile(rb"(?:[\x20-\x7e]\x00){4,}")

EXE_NAME = re.compile(r"(?i)\b[a-z0-9][a-z0-9_.\-]{1,62}\.exe\b")
EXE_PATH = re.compile(r"(?i)(?:[a-z]:\\|\\device\\harddiskvolume\d+\\)[ -~]{2,180}?\.exe")
SYS_NAME = re.compile(r"(?i)\b[a-z0-9][a-z0-9_.\-]{1,62}\.sys\b")
SYS_PATH = re.compile(r"(?i)(?:[a-z]:\\|\\device\\harddiskvolume\d+\\)[ -~]{2,180}?\.sys")
DEVICE = re.compile(r"\\Device\\[A-Za-z0-9_]{2,40}")
REGKEY = re.compile(r"(?i)(?:HKEY_LOCAL_MACHINE|HKLM)\\[ -~]{3,120}")
WINCLASS = re.compile(r"(?:Class|Wnd|WClass|Window|WINCLASS)$")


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
        yield m.group().decode("latin-1")
    for m in WIDE_RE.finditer(blob):
        yield m.group().decode("utf-16-le", "replace")


def collect(root):
    bags = {k: set() for k in
            ("exe_path", "exe_name", "sys_name", "sys_path", "device", "regkey", "wclass")}
    counts = {"files": 0, "strings": 0}
    for path in files_of(root):
        counts["files"] += 1
        for text in strings_of(path.read_bytes()):
            counts["strings"] += 1
            for m in EXE_PATH.finditer(text):
                bags["exe_path"].add(m.group().lower())
            for m in EXE_NAME.finditer(text):
                bags["exe_name"].add(m.group().lower())
            for m in SYS_NAME.finditer(text):
                bags["sys_name"].add(m.group().lower())
            for m in SYS_PATH.finditer(text):
                bags["sys_path"].add(m.group().lower())
            for m in DEVICE.finditer(text):
                bags["device"].add(m.group())
            for m in REGKEY.finditer(text):
                bags["regkey"].add(m.group())
            if 4 <= len(text) <= 80 and WINCLASS.search(text) and "\\" not in text:
                bags["wclass"].add(text.strip())
    return bags, counts


def write_report(bags, counts, target, out):
    lines = ["source %s" % target,
             "files %d, strings %d" % (counts["files"], counts["strings"]), ""]

    lines.append("== process image paths (%d) ==" % len(bags["exe_path"]))
    lines += sorted(bags["exe_path"])
    lines.append("")
    lines.append("== process names (%d) ==" % len(bags["exe_name"]))
    lines += sorted(bags["exe_name"])
    lines.append("")
    lines.append("== drivers .sys (%d) ==" % len(bags["sys_name"]))
    lines += sorted(bags["sys_name"])
    lines.append("")
    lines.append("== driver paths (%d) ==" % len(bags["sys_path"]))
    lines += sorted(bags["sys_path"])
    lines.append("")
    lines.append("== device paths (%d) ==" % len(bags["device"]))
    lines += sorted(bags["device"])
    lines.append("")
    lines.append("== registry keys (%d) ==" % len(bags["regkey"]))
    lines += sorted(bags["regkey"])
    lines.append("")
    lines.append("== window classes (%d) ==" % len(bags["wclass"]))
    lines += sorted(bags["wclass"])
    lines.append("")

    Path(out).write_text("\n".join(lines), encoding="utf-8", errors="replace")
    print("\n".join(lines[:3]))
    for key in ("exe_path", "exe_name", "sys_name", "sys_path", "device", "regkey", "wclass"):
        print("%-10s %d" % (key, len(bags[key])))
    print("report %s" % out)


def main(argv):
    ap = argparse.ArgumentParser()
    ap.add_argument("target")
    ap.add_argument("--out", required=True)
    args = ap.parse_args(argv[1:])
    bags, counts = collect(args.target)
    if not counts["files"]:
        raise SystemExit("no *.bin under %s" % args.target)
    write_report(bags, counts, args.target, args.out)
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv))
