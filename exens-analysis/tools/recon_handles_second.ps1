param([string]$OutBase = 'C:\Users\1vvv1\Documents\.freebuff\exens-analysis\recon-runs\20261212-153122\handles')
$ErrorActionPreference = 'Stop'
# Second handle snapshot for service PID and game PID. Same layout as baseline:
# NtQuerySystemInformation(16), entries from offset 8, stride 24.
# Entry: u16 ownerPid, u8 creator, u8 objectType, u32 access(+4), handle(+8), ptr(+16).
# Writes handles\second_service.tsv and handles\second_game.tsv. Never overwrites baseline.
$SvcPid = 18156
$GamePid = 11956
$stamp = Get-Date -Format 'yyyyMMdd-HHmmss'
$null = New-Item -ItemType Directory -Force -Path $OutBase

Add-Type @"
using System;
using System.Runtime.InteropServices;
public static class Hnd2 {
  [DllImport("ntdll.dll")] public static extern int NtQuerySystemInformation(int cls, IntPtr buf, int len, out int retLen);
  [DllImport("kernel32.dll")] public static extern bool CloseHandle(IntPtr h);
}
"@

function Get-Handles {
  param([int]$TargetPid, [string]$Path)
  $len = 0x40000
  for ($try = 0; $try -lt 6; $try++) {
    $buf = [System.Runtime.InteropServices.Marshal]::AllocHGlobal($len)
    try {
      $retLen = 0
      $st = [Hnd2]::NtQuerySystemInformation(16, $buf, $len, [ref]$retLen)
      if ($st -eq -1073741820) { $len = [Math]::Max($retLen, $len * 2); continue }
      if ($st -ne 0) { throw "NtQuerySystemInformation status=0x$($st.ToString('X8'))" }
      $count = [int][System.Runtime.InteropServices.Marshal]::ReadInt64($buf)
      $rows = @()
      for ($i = 0; $i -lt $count; $i++) {
        $p = $buf.ToInt64() + 8 + $i * 24
        $owner = [System.Runtime.InteropServices.Marshal]::ReadInt16([IntPtr]$p)
        if ($owner -ne $TargetPid) { continue }
        $access = [System.Runtime.InteropServices.Marshal]::ReadInt32([IntPtr]($p + 4))
        $handle = [System.Runtime.InteropServices.Marshal]::ReadInt64([IntPtr]($p + 8))
        $rows += "{0}`t0x{1:X}`t0x{2:X8}" -f $owner, $handle, $access
      }
      $rows | Set-Content $Path -Encoding UTF8
      Write-Host "pid $TargetPid -> $($rows.Count) rows in $Path"
      return $rows.Count
    } finally { [System.Runtime.InteropServices.Marshal]::FreeHGlobal($buf) }
  }
  throw 'buffer too small after retries'
}

if (-not (Get-Process -Id $SvcPid -EA SilentlyContinue)) { throw "service pid $SvcPid not running" }
if (-not (Get-Process -Id $GamePid -EA SilentlyContinue)) { throw "game pid $GamePid not running" }

$svcPath = Join-Path $OutBase 'second_service.tsv'
$gamePath = Join-Path $OutBase 'second_game.tsv'
if ((Test-Path $svcPath) -or (Test-Path $gamePath)) { throw "second capture already exists in $OutBase. Stop. No overwrite." }
$n1 = Get-Handles -TargetPid $SvcPid -Path $svcPath
$n2 = Get-Handles -TargetPid $GamePid -Path $gamePath
Write-Host "stamp=$stamp service=$n1 game=$n2"
