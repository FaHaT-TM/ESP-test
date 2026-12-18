#!/usr/bin/env python3
"""Remove the stray '}]} tail and the duplicate site746 block (lines
360-374) left by the failed patch, and any dangling deriveCount decl."""
import pathlib

P = pathlib.Path(__file__).with_name("inner_derive_watcher.py")
lines = P.read_text(encoding="utf-8").splitlines(keepends=True)
# locate the corrupted tail line
idx = None
for i, ln in enumerate(lines):
    if ln.rstrip("\r\n").endswith('var deriveCount = 0;"}]}'):
        idx = i
        break
assert idx is not None, "corrupt tail line not found"
print("removing lines", idx + 1, "to", idx + 15, ":", lines[idx][:80])
# the corrupted block spans idx .. idx+14 (deriveCount line, stray text,
# duplicate site746 hook, blank, derivewrap comment). Keep a clean
# derivewrap comment + decl at the seam.
new = lines[:idx] + [
    "/* derivewrap 0x38f360: same arg capture as derive_diff_watcher */\n",
    "var deriveCount = 0;\n",
] + lines[idx + 15:]
P.write_text("".join(new), encoding="utf-8")
print("fixed, lines now", len(new))
