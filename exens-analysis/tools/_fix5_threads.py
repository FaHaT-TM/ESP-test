#!/usr/bin/env python3
from pathlib import Path
p = Path("exens-analysis/tools/recon_S4_S6.ps1")
t = p.read_text(encoding="utf-8")

# The bug is not in Get-Thr. It is in the S5 caller:
#   $thr = @(Get-Thr ...)   -> if Get-Thr returns a single array object, @() wraps it as 1 element
#                             -> $thr[0] is the whole array, -split gives first row only,
#                                $marked gets 1 row. Same bug hit Get-Windows (popup.txt System.Object[]).
# Fix: unwrap a single array return before use.
old = "  $thr = @(Get-Thr -TargetPid $who.pid)"
new = """  $thrRaw = Get-Thr -TargetPid $who.pid
  $thr = @()
  if ($thrRaw -is [System.Array]) { $thr = @($thrRaw) } elseif ($thrRaw) { $thr = @($thrRaw) }"""
assert old in t
t = t.replace(old, new, 1)
print("thr caller ok")

old2 = "  $wins = @(Get-Windows -TargetPid $who.pid)"
new2 = """  $winsRaw = Get-Windows -TargetPid $who.pid
  $wins = @()
  if ($winsRaw -is [System.Array]) { $wins = @($winsRaw) } elseif ($winsRaw) { $wins = @($winsRaw) }"""
assert old2 in t
t = t.replace(old2, new2, 1)
print("wins caller ok")

# S6: same unwrap for Get-Windows results there
t = t.replace("  $ws = @(Get-Windows -TargetPid $who.pid)",
              "  $wsRaw = Get-Windows -TargetPid $who.pid\n  $ws = @()\n  if ($wsRaw -is [System.Array]) { $ws = @($wsRaw) } elseif ($wsRaw) { $ws = @($wsRaw) }")
print("s6 unwrap done")

# Get-Vmap/Get-Handles: same pattern is used correctly as ,$rows with @() at call sites,
# but guard the map write the same way for consistency.
old3 = "  $map = @(Get-Vmap -TargetPid $who.pid)"
new3 = """  $mapRaw = Get-Vmap -TargetPid $who.pid
  $map = @()
  if ($mapRaw -is [System.Array]) { $map = @($mapRaw) } elseif ($mapRaw) { $map = @($mapRaw) }"""
assert old3 in t
t = t.replace(old3, new3, 1)
print("map caller ok")

p.write_text(t, encoding="utf-8")
print("done", len(t))
