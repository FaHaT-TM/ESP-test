#!/usr/bin/env python3
"""Map combined47_watcher.log hits to .pdata bodies; corrected verdict.

Input lines come from combined47_watcher.py (t='combined_enter').

CORRECTED INTERPRETATION (14.12): downstream hits alone do NOT prove
the signed action reached the FILL branch. "Reached FILL branch"
counts ONLY:
  (a) a hit on a FILL entry itself (0x3977d0, 0x4213d0, 0x48e6eb,
      0x5a3d80, 0x3feb70), or
  (b) a downstream hit (0x3a3530, 0x3a3590, 0x3a3c60, 0x3a4200)
      whose return_rva lies inside a FILL body.
Downstream hits from other bodies are BACKGROUND (other callers:
0x3a24a0, 0x420f60, 0x421fad, 0x478b20 ...). Compare against a
separate idle-baseline window (no action) before trusting any
excess; this checker reports raw counts per body so the baseline
comparison is possible. It never claims reachability from
background hits.

Fail closed: missing log / missing image_pe.exe exit nonzero.
Usage: python combined47_check_log.py [log_path]
Default log: combined47_watcher.log next to this script.
Exit: 0 normal; 2 log missing; 3 image_pe.exe/.pdata unreadable.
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
DEFAULT_LOG = HERE / "combined47_watcher.log"

FILL_ENTRIES = [
    ("0x3977d0", "fill4_entry_3977d0"),
    ("0x4213d0", "fill4_entry_4213d0"),
    ("0x48e6eb", "fill5_pred_48e6eb"),
    ("0x5a3d80", "fill6_pred_5a3d80"),
    ("0x3feb70", "fill7_entry_3feb70"),
]
DOWN_ENTRIES = [
    ("0x3a3530", "down_wrap_3a3530"),
    ("0x3a3590", "down_wrap_3a3590"),
    ("0x3a3c60", "down_wrap_3a3c60"),
    ("0x3a4200", "down_big_3a4200"),
]
FILL_FN = {fn for _, fn in FILL_ENTRIES}
FILL_BODIES = [
    (0x3977d0, 0x397867),   # 0x3977d0
    (0x4213d0, 0x4214cc),   # 0x4213d0
    (0x48e6eb, 0x48e75b),   # predecessor of 0x48e774
    (0x48e774, 0x48e7da),   # 0x48e774 body
    (0x5a3d80, 0x5a3de4),   # predecessor of 0x5a3de4
    (0x5a3de4, 0x5a3e24),   # 0x5a3de4 body
    (0x3feb70, 0x3fec31),   # 0x3feb70
]
LINE_RE = re.compile(r"^\[[^\]]*\]\s+(.*)$")


def load_pdata():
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
    idx = bisect.bisect_right(begins, addr)
    return [r for r in recs[max(0, idx - 4):idx + 4] if r[0] <= addr < r[1]]


def in_fill_body(v):
    return any(b <= v < e for b, e in FILL_BODIES)


def parse_log(path):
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
        if t == "combined_enter":
            events.append(d)
        elif t == "combined_leave":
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
    fill_hits = 0
    reached_sites = []
    for rva_s, fn in FILL_ENTRIES + DOWN_ENTRIES:
        lines.append("")
        lines.append("== entry %s (%s) ==" % (rva_s, fn))
        lines.append("hookfail lines: %d" % hookfails.get(fn, 0))
        evs = [e for e in events if e.get("fn") == fn]
        lines.append("hits: %d" % len(evs))
        if fn in FILL_FN:
            fill_hits += len(evs)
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
            if fn not in FILL_FN and in_fill_body(v):
                reached_sites.append((fn, v, c))
        for (kind, body), c in sorted(body_counts.items(),
                                      key=lambda kv: (-kv[1], str(kv[0]))):
            site_str = ", ".join("0x%x x%d" % (v, cc) for v, cc in sorted(sites[(kind, body)]))
            if kind == "unmapped":
                lines.append("  UNMAPPED x%d: %s" % (c, site_str))
            else:
                b, e_end, u = body
                lines.append("  body 0x%x-0x%x (%d b, unwind 0x%x) x%d: %s"
                             % (b, e_end, e_end - b, u, c, site_str))
    lines.append("")
    if fill_hits > 0:
        lines.append("REACHED FILL BRANCH: YES (FILL-entry hits=%d)" % fill_hits)
    elif reached_sites:
        lines.append("REACHED FILL BRANCH: YES (downstream from FILL bodies: %s)"
                     % ", ".join("%s ret 0x%x x%d" % (fn, v, c) for fn, v, c in reached_sites[:10]))
    else:
        lines.append("REACHED FILL BRANCH: NO (FILL hits=0, downstream-from-FILL=0; "
                     "downstream hits from other bodies are background — "
                     "compare with idle baseline before any claim)")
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
