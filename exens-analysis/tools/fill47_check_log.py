#!/usr/bin/env python3
"""Map fill47_watcher.log hits to containing function bodies in .pdata.

Input log lines come from fill47_watcher.py:
  [HH:MM:SS] {'t': 'fill47_enter', 'fn': ..., 'rva': '0x...', 'n': ...,
              'tid': ..., 'rcx': ..., 'rdx': ..., 'r8': ..., 'r9': ...,
              'ret_rva': '0x...' or None, 'ret_abs': '0x...'}
(Parse: ast.literal_eval on the part after the [time] prefix.)

For each of the five hooked entries it prints:
  - hit count (fill47_enter lines),
  - per distinct return_rva: count + containing .pdata body
    (begin-end, size, flags) from dump_live5/image_pe.exe ExceptionDir;
    a return_rva with no containing body is reported as unmapped,
  - lines with ret_rva=None counted separately (return address outside
    the module range on the JS side),
  - hookfail lines counted per fn; zero hits over the window is a
    recorded negative result, not proof of no caller.

A return_rva inside a .pdata body proves that body called the entry
directly (call/jmp tail). It does not by itself name the call site
instruction; sites are listed per body from return_rva values.

Fail closed: missing log / missing image_pe.exe / malformed lines
exit nonzero with counts; nothing is guessed.

Usage: python fill47_check_log.py [log_path]
Default log: fill47_watcher.log next to this script.
Exit: 0 normal report; 2 log missing or unreadable; 3 image_pe.exe or
.pdata unreadable. A zero-hit report is still exit 0.
"""
import ast
import bisect
import re
import struct
import sys
from collections import Counter, defaultdict
from pathlib import Path

HERE = Path(__file__).resolve().parent
PEPATH = HERE.parent / "dump_live5" / "image_pe.exe"
DEFAULT_LOG = HERE / "fill47_watcher.log"

ENTRIES = [
    ("0x3977d0", "fill4_entry_3977d0"),
    ("0x4213d0", "fill4_entry_4213d0"),
    ("0x48e6eb", "fill5_pred_48e6eb"),
    ("0x5a3d80", "fill6_pred_5a3d80"),
    ("0x3feb70", "fill7_entry_3feb70"),
]
LINE_RE = re.compile(r"^\[[^\]]*\]\s+(.*)$")


def load_pdata():
    """(begins, recs) from ExceptionDir; rec = (begin, end, unwind)."""
    pe = PEPATH.read_bytes()
    e_lfanew = struct.unpack_from("<I", pe, 0x3C)[0]
    numsec = struct.unpack_from("<H", pe, e_lfanew + 6)[0]
    optsz = struct.unpack_from("<H", pe, e_lfanew + 20)[0]
    opt = e_lfanew + 24
    exc_rva, exc_sz = struct.unpack_from("<II", pe, opt + 112 + 3 * 8)
    secs = []
    for i in range(numsec):
        soff = e_lfanew + 24 + optsz + i * 40
        vsize, va, rawsz, rawptr = struct.unpack_from("<IIII", pe, soff + 8)
        secs.append((va, max(vsize, rawsz), rawptr))

    def rva2off(rva):
        for va, span, rawptr in secs:
            if va <= rva < va + span:
                return rawptr + (rva - va)
        return None

    exc_off = rva2off(exc_rva)
    if exc_off is None or exc_sz < 12:
        return None, None
    recs = []
    for k in range(0, exc_sz - 11, 12):
        b, e, u = struct.unpack_from("<III", pe, exc_off + k)
        if e > b and e - b < 0x200000:
            recs.append((b, e, u))
    recs.sort()
    return [r[0] for r in recs], recs


def containing(begins, recs, addr):
    """All .pdata records covering addr (usually 0 or 1)."""
    idx = bisect.bisect_right(begins, addr)
    return [r for r in recs[max(0, idx - 4):idx + 4] if r[0] <= addr < r[1]]


def parse_log(path):
    """Return (events, malformed, other_lines, hookfails, leaves)."""
    events = []
    malformed = 0
    other_lines = 0
    hookfails = Counter()
    leaves = 0
    for raw in path.read_text(encoding="utf-8", errors="replace").splitlines():
        m = LINE_RE.match(raw)
        if not m:
            other_lines += 1
            continue
        body = m.group(1).strip()
        if not body.startswith("{"):
            other_lines += 1
            continue
        try:
            d = ast.literal_eval(body)
        except Exception:
            malformed += 1
            continue
        if not isinstance(d, dict):
            malformed += 1
            continue
        t = d.get("t")
        if t == "fill47_enter":
            events.append(d)
        elif t == "fill47_leave":
            leaves += 1
        elif t == "hookfail":
            hookfails[d.get("fn")] += 1
        else:
            other_lines += 1
    return events, malformed, other_lines, hookfails, leaves


def hex_or_none(v):
    if v is None:
        return None
    try:
        return int(str(v), 16)
    except (TypeError, ValueError):
        return None


def report(events, begins, recs, hookfails, malformed, other_lines, leaves):
    lines = []
    lines.append("pdata records=%d" % (len(recs) if recs else 0))
    lines.append("malformed=%d other=%d leave=%d" % (malformed, other_lines, leaves))
    for rva_s, fn in ENTRIES:
        lines.append("")
        lines.append("== entry %s (%s) ==" % (rva_s, fn))
        lines.append("hookfail lines: %d" % hookfails.get(fn, 0))
        evs = [e for e in events if e.get("fn") == fn]
        lines.append("hits: %d" % len(evs))
        if not evs:
            lines.append("  NEGATIVE: no hits in window (not proof of no caller)")
            continue
        ret_counts = Counter()
        none_count = 0
        bad_count = 0
        regs_seen = 0
        for e in evs:
            if all(k in e for k in ("rcx", "rdx", "r8", "r9")):
                regs_seen += 1
            rr = e.get("ret_rva")
            if rr is None:
                none_count += 1
                continue
            v = hex_or_none(rr)
            if v is None:
                bad_count += 1
            else:
                ret_counts[v] += 1
        lines.append("hits with rcx/rdx/r8/r9: %d/%d" % (regs_seen, len(evs)))
        lines.append("ret_rva=None: %d  ret_rva unparsable: %d" % (none_count, bad_count))
        if not ret_counts:
            lines.append("  no return_rva inside module in any hit")
            continue
        body_counts = Counter()
        sites = defaultdict(list)
        for v, c in ret_counts.items():
            cont = containing(begins, recs, v)
            if not cont:
                body_counts[("unmapped", None)] += c
                sites[("unmapped", None)].append((v, c))
            else:
                for b, e_end, u in cont:
                    body_counts[("body", (b, e_end, u))] += c
                    sites[("body", (b, e_end, u))].append((v, c))
        for (kind, body), c in sorted(body_counts.items(),
                                      key=lambda kv: (-kv[1], str(kv[0]))):
            site_str = ", ".join("0x%x x%d" % (v, cc) for v, cc in sorted(sites[(kind, body)]))
            if kind == "unmapped":
                lines.append("  UNMAPPED x%d: %s" % (c, site_str))
            else:
                b, e_end, u = body
                lines.append("  body 0x%x-0x%x (%d b, unwind 0x%x) x%d: %s"
                             % (b, e_end, e_end - b, u, c, site_str))
    return "\n".join(lines)


def main():
    logpath = Path(sys.argv[1]) if len(sys.argv) > 1 else DEFAULT_LOG
    if not logpath.is_file():
        print("log not found: %s" % logpath)
        print("run the watcher first (operator command only); nothing checked")
        return 2
    try:
        begins, recs = load_pdata()
    except Exception as e:
        print("image_pe.exe/.pdata unreadable: %r" % (e,))
        return 3
    if recs is None:
        print("ExceptionDir not found in image_pe.exe")
        return 3
    events, malformed, other_lines, hookfails, leaves = parse_log(logpath)
    print(report(events, begins, recs, hookfails, malformed, other_lines, leaves))
    return 0


if __name__ == "__main__":
    sys.exit(main())
