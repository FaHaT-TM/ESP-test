param([string]$RunRoot = '')
$ErrorActionPreference = 'Stop'

# Adapted S4-S6 for STALZONE. Continues the SAME run folder as S0-S3 (no Root is created here).
# Run from elevated x64 PowerShell. FAIL -> state.json FAIL + stop. Pop-up is never closed.
#   S4 one-time: handles\baseline.tsv (immutable; existing file -> FAIL, no overwrite)
#   S5: threads, windows, memory map for game AND service
#   S6 one-time: windows\popup.txt/.png (existing -> FAIL, no overwrite)

# ---- locate the run root: argument or newest recon-runs\<stamp> with a manifest ----
if (-not $RunRoot) {
  $ProjectRoot0 = Split-Path $PSScriptRoot -Parent
  $cand = Get-ChildItem (Join-Path $ProjectRoot0 'recon-runs') -Directory -ErrorAction Stop |
    Where-Object { $_.Name -match '^\d{8}-\d{6}$' -and (Test-Path (Join-Path $_.FullName 'manifest.json')) } |
    Sort-Object LastWriteTime -Descending | Select-Object -First 1
  if (-not $cand) { Write-Host 'FAIL S4: no recon-runs folder with manifest.json. Run S0-S3 first.' -ForegroundColor Red; exit 1 }
  $RunRoot = $cand.FullName
}
$Root = $RunRoot
$Logs = $Root + '\logs'
$HandlesDir = $Root + '\handles'
$ThreadsDir = $Root + '\threads'
$WindowsDir = $Root + '\windows'
$MemoryDir  = $Root + '\memory'
$GameDir = $ThreadsDir + '\game';   $SvcDir = $ThreadsDir + '\service'
$GameMem = $MemoryDir + '\game';    $SvcMem = $MemoryDir + '\service'
$null = New-Item -ItemType Directory -Force -Path $Logs, $HandlesDir, $ThreadsDir, $WindowsDir, $MemoryDir, $GameDir, $SvcDir, $GameMem, $SvcMem

$StatePath = $Root + '\state.json'
$FailPath  = $Root + '\unresolved.json'
$ManifestPath = $Root + '\manifest.json'
$BaselinePath = $HandlesDir + '\baseline.tsv'
$RunLog = $Logs + '\S4_S6.log'
Start-Transcript -Path $RunLog -Force | Out-Null

$script:Failures = @()
function Write-State([string]$Stage, [string]$Status, [string]$Reason) {
  $gate = @{}
  if (Test-Path $StatePath) {
    try { $prev = Get-Content $StatePath -Raw | ConvertFrom-Json
          if ($prev.gate) { $prev.gate.PSObject.Properties | ForEach-Object { $gate[$_.Name] = $_.Value } } } catch {}
  }
  if ($Status -eq 'PASS') { $gate[$Stage] = 'PASS' }
  $obj = [ordered]@{ stage = $Stage; status = $Status; at = (Get-Date -Format o); gate = $gate; root = $Root; failures = $script:Failures.Count }
  if ($Reason) { $obj.reason = $Reason }
  $obj | ConvertTo-Json -Depth 6 | Set-Content $StatePath -Encoding UTF8
}
function Add-Unresolved([hashtable]$Item) {
  $items = @()
  if (Test-Path $FailPath) {
    try { $prev = Get-Content $FailPath -Raw | ConvertFrom-Json
          if ($prev -is [System.Array]) { $items = @($prev) } elseif ($prev) { $items = @($prev) } } catch {}
  }
  $items += $Item
  $items | ConvertTo-Json -Depth 6 | Set-Content $FailPath -Encoding UTF8
}
function Fail([string]$Stage, [string]$Msg) {
  $script:Failures += $Msg
  Add-Unresolved @{ stage = $Stage; reason = $Msg; at = (Get-Date -Format o) }
  Write-State $Stage 'FAIL' $Msg
  Write-Host "FAIL $Stage : $Msg" -ForegroundColor Red
  Write-Host "Stopped. No later stage ran. State: $StatePath"
  Stop-Transcript | Out-Null
  exit 1
}
function Pass([string]$Stage) { Write-State $Stage 'PASS' ''; Write-Host "PASS $Stage" -ForegroundColor Green }
function Gate-Prev([string]$Stage, [string]$Prev) {
  if (-not (Test-Path $StatePath)) { Fail $Stage 'state.json missing; run S0-S3 first.' }
  $s = Get-Content $StatePath -Raw | ConvertFrom-Json
  if (-not $s.gate -or $s.gate.$Prev -ne 'PASS') { Fail $Stage "gate $Prev is not PASS in state.json." }
}

# ---- read PIDs from manifest (never re-guess them) ----
if (-not (Test-Path $ManifestPath)) { Fail 'S4' "manifest.json not found in $Root. Run S0-S3 first." }
$m = Get-Content $ManifestPath -Raw | ConvertFrom-Json
$GamePid = [int]$m.game.pid
$SvcPid  = [int]$m.service.pid
if (-not (Get-Process -Id $GamePid -EA SilentlyContinue)) { Fail 'S4' "game pid $GamePid from manifest is not running. Restart the game and rerun S0-S3." }
if (-not (Get-Process -Id $SvcPid -EA SilentlyContinue))  { Fail 'S4' "service pid $SvcPid from manifest is not running. Restart the game and rerun S0-S3." }

# ---- native probe (P/Invoke, read-only) ----
Add-Type @"
using System;
using System.Runtime.InteropServices;
using System.Text;
public static class Recon45 {
  [DllImport("kernel32.dll", SetLastError=true)] public static extern IntPtr OpenProcess(uint access, bool inherit, int pid);
  [DllImport("kernel32.dll")] public static extern bool CloseHandle(IntPtr h);
  [DllImport("ntdll.dll")] public static extern int NtQuerySystemInformation(int cls, IntPtr buf, int len, out int retLen);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern uint VirtualQueryEx(IntPtr h, IntPtr addr, out MBI mbi, UIntPtr len);
  [StructLayout(LayoutKind.Sequential, Pack=8)]
  public struct MBI {
    public IntPtr BaseAddress; public IntPtr AllocationBase; public uint AllocationProtect;
    public ushort PartitionId; public UIntPtr RegionSize; public uint State; public uint Protect; public uint Type;
  }
  [DllImport("user32.dll", CharSet=CharSet.Unicode, SetLastError=true)] public static extern int GetWindowText(IntPtr h, StringBuilder sb, int max);
  [DllImport("user32.dll", CharSet=CharSet.Unicode)] public static extern int GetClassName(IntPtr h, StringBuilder sb, int max);
  [DllImport("user32.dll")] public static extern uint GetWindowThreadProcessId(IntPtr h, out uint pid);
  [DllImport("user32.dll")] public static extern bool IsWindowVisible(IntPtr h);
  [DllImport("user32.dll")] public static extern bool EnumWindows(EnumProc cb, IntPtr l);
  public delegate bool EnumProc(IntPtr h, IntPtr l);
}
"@

function Get-Handles {
  # SystemHandleInformation (16) x64: u64 count at 0, u32 reserved at 8..15, entries from offset 8, stride 24.
  # Entry: u16 ownerPid, u8 creator, u8 objectType, u32 access(+4), handle(+8), ptr(+16).
  # Offsets verified by probe_handles.txt (entry@8 stride24 -> 241 rows for pid 18156).
  param([int]$TargetPid)
  $len = 0x40000
  for ($try = 0; $try -lt 5; $try++) {
    $buf = [System.Runtime.InteropServices.Marshal]::AllocHGlobal($len)
    try {
      $retLen = 0
      $st = [Recon45]::NtQuerySystemInformation(16, $buf, $len, [ref]$retLen)
      if ($st -eq -1073741820) { $len = [Math]::Max($retLen, $len * 2); continue }
      if ($st -ne 0) { return ,@("ERR status=0x$($st.ToString('X8'))") }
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
      return ,$rows
    } finally { [System.Runtime.InteropServices.Marshal]::FreeHGlobal($buf) }
  }
  return ,@('ERR buffer')
}

function Get-Thr {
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

function Get-Windows {
  param([int]$TargetPid)
  $hits = New-Object System.Collections.Generic.List[string]
  $cb = [Recon45+EnumProc]{
    param($h, $l)
    $wpid = [uint32]0
    [void][Recon45]::GetWindowThreadProcessId($h, [ref]$wpid)
    if ($wpid -eq $TargetPid) {
      $tb = New-Object System.Text.StringBuilder 512
      [void][Recon45]::GetWindowText($h, $tb, 512)
      $cb2 = New-Object System.Text.StringBuilder 256
      [void][Recon45]::GetClassName($h, $cb2, 256)
      $hits.Add(("0x{0:X}`t{1}`t{2}`t{3}" -f $h.ToInt64(), $cb2.ToString(), $tb.ToString(), [Recon45]::IsWindowVisible($h)))
    }
    return $true
  }
  [void][Recon45]::EnumWindows($cb, [IntPtr]::Zero)
  # Return as a single array object. ,@($hits) becomes 'System.Object[]' when the caller
  # string-interpolates it (the popup.txt bug). Wrap once with ,$() at the return site.
  return ,$($hits.ToArray())
}

function Get-Vmap {
  param([int]$TargetPid)
  $h = [Recon45]::OpenProcess(0x1000, $false, $TargetPid)
  $err = [System.Runtime.InteropServices.Marshal]::GetLastWin32Error()
  if ($h -eq [IntPtr]::Zero) { return ,@("ERR OpenProcess err=$err") }
  $rows = @()
  $addr = [IntPtr]::Zero
  $mbiSize = [System.Runtime.InteropServices.Marshal]::SizeOf([type][Recon45+MBI])
  for ($i = 0; $i -lt 20000; $i++) {
    $mbi = New-Object Recon45+MBI
    $r = [Recon45]::VirtualQueryEx($h, $addr, [ref]$mbi, [UIntPtr]::new([uint64]$mbiSize))
    if ($r -eq [UIntPtr]::Zero) { break }
    $rs = [int64]$mbi.RegionSize.ToUInt64()
    if ($rs -le 0) { break }
    $typeName = switch ([uint32]$mbi.Type) { 0x1000000 {'Image'} 0x20000 {'Mapped'} 0x400000 {'Private'} default { ('0x{0:X}' -f $mbi.Type) } }
    $rows += ("0x{0:X}`t{1}`t0x{2:X}`t{3}`t0x{4:X}`t{5}`t" -f $mbi.BaseAddress.ToInt64(), $rs, $mbi.State, $typeName, $mbi.Protect, ('0x{0:X}' -f $mbi.AllocationBase.ToInt64()))
    $next = $mbi.BaseAddress.ToInt64() + $rs
    if ($next -le $addr.ToInt64()) { $addr = [IntPtr]($addr.ToInt64() + 0x1000) } else { $addr = [IntPtr]$next }
    if ($next -gt 0x7FFFFFFFFFFF) { break }
  }
  [void][Recon45]::CloseHandle($h)
  return ,$rows
}

# ================= S4: baseline (one-time, immutable) =================
$Stage = 'S4'
Gate-Prev 'S4' 'S3'
$s4done = $false
try { $sNow = Get-Content $StatePath -Raw | ConvertFrom-Json; $s4done = ($sNow.gate.S4 -eq 'PASS') } catch {}
if ($s4done -and (Test-Path $BaselinePath)) {
  Write-Host 'SKIP S4: baseline already recorded and gate S4=PASS. Baseline is immutable; continuing to S5.' -ForegroundColor Yellow
} elseif (Test-Path $BaselinePath) { Fail $Stage "baseline.tsv already exists: $BaselinePath. S4 is one-time; refusing to overwrite." } else {
$snap = @(Get-Handles -TargetPid $SvcPid)
if ($snap.Count -eq 0 -or $snap[0] -match '^ERR') { Fail $Stage "handle snapshot for service pid $SvcPid failed: $($snap -join '; ')" }
# Baseline = handles owned by the service (readable side). The game side is EAC-blocked (err=5);
# NtQuerySystemInformation is system-wide, so service rows are real and recorded as such.
$snap | Set-Content $BaselinePath -Encoding UTF8
$blines = (Get-Content $BaselinePath | Measure-Object -Line).Lines
if ($blines -lt 1) { Fail $Stage 'baseline.tsv is empty after write.' }
Pass $Stage
}

# ================= S5: threads, windows, memory map (game + service) =================
$Stage = 'S5'
Gate-Prev 'S5' 'S4'
$svcModList = $Root + '\modules\service\list.tsv'
$gameModList = $Root + '\modules\game\list.tsv'

foreach ($who in @(
  @{ label = 'service'; pid = $SvcPid; dir = $SvcDir; mem = $SvcMem; modlist = $svcModList },
  @{ label = 'game';    pid = $GamePid; dir = $GameDir; mem = $GameMem; modlist = $gameModList }
)) {
  $thrRaw = Get-Thr -TargetPid $who.pid
  $thr = @()
  if ($thrRaw -is [System.Array]) { $thr = @($thrRaw) } elseif ($thrRaw) { $thr = @($thrRaw) }
  if ($thr.Count -eq 0 -or $thr[0] -match '^ERR') {
    Add-Unresolved @{ stage = 'S5'; item = ("threads_"+$who.label); pid = $who.pid; reason = (@($thr) -join '; '); at = (Get-Date -Format o) }
    @('') | Set-Content ($who.dir + '\list.tsv') -Encoding UTF8
  } else {
    $bases = @()
    if (Test-Path $who.modlist) {
      foreach ($line in (Get-Content $who.modlist)) {
        $f = $line -split "`t"
        if ($f[0] -match '^0x[0-9A-Fa-f]+$') { $bases += [Convert]::ToInt64($f[0].Substring(2), 16) }
      }
    }
    $marked = @()
    foreach ($r in $thr) {
      $f = $r -split "`t"
      $inMod = 'unknown'
      if ($f[1] -match '^0x') {
        try { $a = [Convert]::ToInt64($f[1].Substring(2), 16) } catch { $a = 0 }
        # S3 enum list carries no sizes, so containment cannot be proven from an address alone.
        # Exact-base hits are marked True; everything else stays 'unknown' instead of a guess.
        if ($a -ne 0 -and ($bases -contains $a)) { $inMod = 'True' }
      }
      $marked += "{0}`t{1}`t{2}`t" -f $f[0], $f[1], $inMod
    }
    $marked | Set-Content ($who.dir + '\list.tsv') -Encoding UTF8
  }

  $winsRaw = Get-Windows -TargetPid $who.pid
  $wins = @()
  if ($winsRaw -is [System.Array]) { $wins = @($winsRaw) } elseif ($winsRaw) { $wins = @($winsRaw) }
  $wins | Set-Content ($who.dir + '\windows.txt') -Encoding UTF8

  $mapRaw = Get-Vmap -TargetPid $who.pid
  $map = @()
  if ($mapRaw -is [System.Array]) { $map = @($mapRaw) } elseif ($mapRaw) { $map = @($mapRaw) }
  if ($map.Count -eq 0 -or $map[0] -match '^ERR') {
    Add-Unresolved @{ stage = 'S5'; item = ("vmap_"+$who.label); pid = $who.pid; reason = ($map -join '; '); at = (Get-Date -Format o) }
    @('') | Set-Content ($who.mem + '\map.tsv') -Encoding UTF8
  } else {
    $map | Set-Content ($who.mem + '\map.tsv') -Encoding UTF8
  }
}
Pass $Stage

# ================= S6: pop-up snapshot (one-time, never close it) =================
$Stage = 'S6'
Gate-Prev 'S6' 'S5'
$PopupTxt = $WindowsDir + '\popup.txt'
$PopupPng = $WindowsDir + '\popup.png'
if ((Test-Path $PopupTxt) -or (Test-Path $PopupPng)) { Fail $Stage 'popup snapshot already exists in windows\. S6 is one-time; refusing to overwrite.' }
$found = @()
$launcherPid = 0
if ($m.launcher_pids -and @($m.launcher_pids).Count -gt 0) { $launcherPid = [int]@($m.launcher_pids)[0] }
$parentPid = 0
if ($m.game.parent_pid) { $parentPid = [int]$m.game.parent_pid }
foreach ($who in @(@{ label='game'; pid=$GamePid }, @{ label='service'; pid=$SvcPid }, @{ label='launcher'; pid=$launcherPid }, @{ label='parent'; pid=$parentPid })) {
  if (-not $who.pid) { continue }
  $wsRaw = Get-Windows -TargetPid $who.pid
  $ws = @()
  if ($wsRaw -is [System.Array]) { $ws = @($wsRaw) } elseif ($wsRaw) { $ws = @($wsRaw) }
  foreach ($w in $ws) {
    if ($w -match 'exens|anti-?cheat|ExensLauncher') { $found += ("{0}`t{1}" -f $who.label, $w) }
  }
}
if ($found.Count -eq 0) {
  # Fallback: visible titled window owned by launcher/service first. The game main window
  # (title STALZONE) is excluded: it is the main menu, not the pop-up.
  foreach ($who in @(@{ label='launcher'; pid=$launcherPid }, @{ label='service'; pid=$SvcPid }, @{ label='parent'; pid=$parentPid }, @{ label='game'; pid=$GamePid })) {
    if (-not $who.pid) { continue }
    $wsRaw = Get-Windows -TargetPid $who.pid
  $ws = @()
  if ($wsRaw -is [System.Array]) { $ws = @($wsRaw) } elseif ($wsRaw) { $ws = @($wsRaw) }
    foreach ($w in $ws) {
      $f = $w -split "`t"
      if ($f.Count -ge 4 -and $f[3] -eq 'True' -and $f[2].Trim() -and $f[2].Trim() -ne 'STALZONE' -and $f[2].Trim() -ne 'STALCRAFT: X') { $found += ("{0}`t{1}" -f $who.label, $w) }
    }
  }
}
if ($found.Count -eq 0) {
  Add-Unresolved @{ stage = 'S6'; item = 'popup_not_found'; reason = 'no exens/anticheat-titled window and no visible titled window on game/service/launcher pids'; at = (Get-Date -Format o) }
  Pass $Stage
  Write-Host 'NOTE S6: popup_not_found (recorded in unresolved.json). No window was closed.' -ForegroundColor Yellow
} else {
  $found | Set-Content $PopupTxt -Encoding UTF8
  $hwndStr = ($found[0] -split "`t")[1]
  $hwnd = [IntPtr]::Zero
  try { $hwnd = [IntPtr]::new([Convert]::ToInt64($hwndStr.Substring(2), 16)) } catch {}
  $shotOk = $false
  if ($hwnd -ne [IntPtr]::Zero) {
    try {
      Add-Type -AssemblyName System.Drawing
      Add-Type @"
using System;
public static class Cap45 {
  [System.Runtime.InteropServices.DllImport("user32.dll")] public static extern bool GetWindowRect(IntPtr h, out RECT r);
  [StructLayout(System.Runtime.InteropServices.LayoutKind.Sequential)] public struct RECT { public int Left, Top, Right, Bottom; }
}
"@
      $rect = New-Object Cap45+RECT
      if ([Cap45]::GetWindowRect($hwnd, [ref]$rect)) {
        $w = $rect.Right - $rect.Left; $hh = $rect.Bottom - $rect.Top
        if ($w -gt 0 -and $hh -gt 0) {
          # Screen capture of the window rect only. Read-only: window is not closed, moved or activated.
          $bmp = New-Object System.Drawing.Bitmap $w, $hh
          $g = [System.Drawing.Graphics]::FromImage($bmp)
          $g.CopyFromScreen($rect.Left, $rect.Top, 0, 0, $bmp.Size)
          $g.Dispose()
          $bmp.Save($PopupPng, [System.Drawing.Imaging.ImageFormat]::Png)
          $bmp.Dispose()
          $shotOk = $true
        }
      }
    } catch { Add-Unresolved @{ stage = 'S6'; item = 'popup_screenshot_failed'; reason = $_.Exception.Message; at = (Get-Date -Format o) } }
  }
  if (-not $shotOk) { Add-Unresolved @{ stage = 'S6'; item = 'popup_png_missing'; reason = 'PrintWindow capture failed; popup.txt is still recorded'; at = (Get-Date -Format o) } }
  Pass $Stage
  Write-Host "popup captured: $PopupTxt png_ok=$shotOk (window not closed)" -ForegroundColor Green
}

Write-Host ''
Write-Host "S4-S6 PASS. Root: $Root"
Write-Host "state: $StatePath"
Stop-Transcript | Out-Null
