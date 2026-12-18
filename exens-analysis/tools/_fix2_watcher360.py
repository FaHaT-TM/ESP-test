#!/usr/bin/env python3
"""Delete lines 359-374 (0-based 358..373): corrupt seam, junk lines,
duplicate site746 hook, duplicate derivewrap comment. Keep at seam a
single derivewrap comment at old line 374, plus the deriveCount decl."""
import pathlib

P = pathlib.Path(__file__).with_name("inner_derive_watcher.py")
lines = P.read_text(encoding="utf-8").splitlines(keepends=True)
assert lines[358].startswith("/* derivewrap"), lines[358]
assert "deriveCount = 0;\"}]" in lines[359], lines[359][:80]
assert "site746_after_final_call" in lines[362], lines[362][:80]
assert lines[374].startswith("hookAt(0x38f360"), lines[374][:80]
new = lines[:358] + [
    "/* derivewrap 0x38f360: same arg capture as derive_diff_watcher */\n",
    "var deriveCount = 0;\n",
] + lines[374:]
P.write_text("".join(new), encoding="utf-8")
print("lines", len(lines), "->", len(new))
