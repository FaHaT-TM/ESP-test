#!/usr/bin/env python3
"""Diff second service handle snapshot against the one-time baseline.

Baseline is at recon-runs/20261212-153122/handles/baseline.tsv (service PID 18156).
Second snapshot is handles/second_service.tsv (same PID, taken later).
Compare by handle value (column 3). New = in second, not in baseline.
Gone = in baseline, not in second. Writes handles/diff_second.tsv.
No network, no process access. Pure file compare."""
from pathlib import Path

ROOT = Path("exens-analysis/recon-runs/20261212-153122/handles")
BASE = ROOT / "baseline.tsv"
SECOND = ROOT / "second_service.tsv"
OUT = ROOT / "diff_second.tsv"

def load(p):
    rows = {}
    for line in p.read_text(encoding="utf-8-sig").splitlines():
        line = line.strip()
        if not line:
            continue
        f = line.split("\t")
        if len(f) >= 3:
            rows[f[1].upper()] = f[2].upper()
    return rows

base = load(BASE)
second = load(SECOND)
new = sorted(set(second) - set(base))
gone = sorted(set(base) - set(second))
changed_access = sorted(h for h in set(base) & set(second) if base[h] != second[h])

lines = []
lines.append("# diff second_service.tsv vs baseline.tsv")
lines.append(f"# baseline_rows\t{len(base)}")
lines.append(f"# second_rows\t{len(second)}")
lines.append(f"# new_handles\t{len(new)}")
lines.append(f"# gone_handles\t{len(gone)}")
lines.append(f"# same_handle_changed_access\t{len(changed_access)}")
lines.append("kind\thandle\taccess\tother_access")
for h in new:
    lines.append(f"NEW\t{h}\t{second[h]}\t")
for h in gone:
    lines.append(f"GONE\t{h}\t{base[h]}\t")
for h in changed_access:
    lines.append(f"ACCESS\t{h}\t{second[h]}\t{base[h]}")
OUT.write_text("\n".join(lines) + "\n", encoding="utf-8")
print("\n".join(lines[:10]))
print(f"wrote {OUT} ({len(lines)} lines)")
