#!/usr/bin/env python3
from pathlib import Path
p = Path("exens-analysis/tools/recon_S4_S6.ps1")
t = p.read_text(encoding="utf-8")
start = t.index("function Get-Thr {")
end = t.index("\nfunction Get-Windows {", start)
new = """function Get-Thr {
  # Process.Threads: probe read 13 (service) and 91 (game) rows with this API.
  # StartAddress is empty/0x0 for most threads; left empty, in_module stays unknown.
  param([int]$TargetPid)
  $rows = @()
  $proc = $null
  try { $proc = [System.Diagnostics.Process]::GetProcessById($TargetPid) } catch { return ,@("ERR getprocess: $($_.Exception.Message)") }
  $threads = $null
  try { $threads = $proc.Threads } catch { return ,@("ERR threads: $($_.Exception.Message)") }
  foreach ($th in @($threads)) {
    try { $rows += "{0}`t`t`t" -f $th.Id } catch { continue }
  }
  if ($rows.Count -eq 0) { return ,@('ERR no threads') }
  return ,$rows
}
"""
t = t[:start] + new + t[end:]
p.write_text(t, encoding="utf-8")
print("ok", len(t))
