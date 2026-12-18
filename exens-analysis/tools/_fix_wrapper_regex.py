#!/usr/bin/env python3
from pathlib import Path
p=Path("exens-analysis/tools/run_recon_S0_S6.ps1")
t=p.read_text(encoding="utf-8")
old=r"'^\\d{8}-\\d{6}`$'"
assert old in t, repr([l for l in t.splitlines() if "match" in l])
t=t.replace(old, r"'^[0-9]{8}-[0-9]{6}`$'",1)
p.write_text(t,encoding="utf-8")
print("ok")
print([l for l in t.splitlines() if "match" in l])
