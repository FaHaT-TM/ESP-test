#!/usr/bin/env python3
from pathlib import Path
p = Path("exens-analysis/tools/recon_S4_S6.ps1")
t = p.read_text(encoding="utf-8")

def rep(old, new):
    global t
    assert old in t, "NOT FOUND: " + old[:160]
    t = t.replace(old, new, 1)
    print("ok")

# 1) Get-Thr: Process.Threads with per-thread try/catch. Toolhelp gave 0 rows here.
start = t.index("function Get-Thr {")
end = t.index("\nfunction Get-Windows {", start)
old = t[start:end]
new = """function Get-Thr {
  # Process.Threads per-thread guarded. Toolhelp32First gave 0 rows for these two processes
  # in the 15:20 run and Process.Threads gave start=0x0 for the game; record whatever is real.
  param([int]$TargetPid)
  $rows = @()
  $proc = $null
  try { $proc = [System.Diagnostics.Process]::GetProcessById($TargetPid) } catch { return ,@("ERR getprocess: $($_.Exception.Message)") }
  $threads = $null
  try { $threads = $proc.Threads } catch { return ,@("ERR threads: $($_.Exception.Message)") }
  foreach ($th in @($threads)) {
    try {
      $tid = $th.Id
      $sa = '0x0'
      try { $sa = '0x{0:X}' -f $th.StartAddress.ToInt64() } catch {}
      $rows += "{0}`t{1}`t`t" -f $tid, $sa
    } catch { continue }
  }
  if ($rows.Count -eq 0) { return ,@('ERR no threads') }
  return ,$rows
}
"""
t = t[:start] + new + t[end:]
print("thr replaced")

# 2) S6 candidate set: add parent of game (start_protected_game) via manifest game.parent_pid.
rep(
  "$launcherPid = 0\nif ($m.launcher_pids -and @($m.launcher_pids).Count -gt 0) { $launcherPid = [int]@($m.launcher_pids)[0] }",
  "$launcherPid = 0\nif ($m.launcher_pids -and @($m.launcher_pids).Count -gt 0) { $launcherPid = [int]@($m.launcher_pids)[0] }\n$parentPid = 0\nif ($m.game.parent_pid) { $parentPid = [int]$m.game.parent_pid }",
)
rep(
  "foreach ($who in @(@{ label='game'; pid=$GamePid }, @{ label='service'; pid=$SvcPid }, @{ label='launcher'; pid=$launcherPid })) {\n  if (-not $who.pid) { continue }\n  $ws = @(Get-Windows -TargetPid $who.pid)\n  foreach ($w in $ws) {\n    if ($w -match 'exens|anti-?cheat|ExensLauncher') { $found += (\"{0}`t{1}\" -f $who.label, $w) }\n  }\n}",
  "foreach ($who in @(@{ label='game'; pid=$GamePid }, @{ label='service'; pid=$SvcPid }, @{ label='launcher'; pid=$launcherPid }, @{ label='parent'; pid=$parentPid })) {\n  if (-not $who.pid) { continue }\n  $ws = @(Get-Windows -TargetPid $who.pid)\n  foreach ($w in $ws) {\n    if ($w -match 'exens|anti-?cheat|ExensLauncher') { $found += (\"{0}`t{1}\" -f $who.label, $w) }\n  }\n}",
)
rep(
  "foreach ($who in @(@{ label='launcher'; pid=$launcherPid }, @{ label='service'; pid=$SvcPid }, @{ label='game'; pid=$GamePid })) {",
  "foreach ($who in @(@{ label='launcher'; pid=$launcherPid }, @{ label='service'; pid=$SvcPid }, @{ label='parent'; pid=$parentPid }, @{ label='game'; pid=$GamePid })) {",
)

# 3) Fallback exclusion: also exclude the parent splash title STALCRAFT: X (not the pop-up either,
#    unless it matches exens/anticheat above).
rep(
  "if ($f.Count -ge 4 -and $f[3] -eq 'True' -and $f[2].Trim() -and $f[2].Trim() -ne 'STALZONE')",
  "if ($f.Count -ge 4 -and $f[3] -eq 'True' -and $f[2].Trim() -and $f[2].Trim() -ne 'STALZONE' -and $f[2].Trim() -ne 'STALCRAFT: X')",
)

p.write_text(t, encoding="utf-8")
print("done", len(t))
