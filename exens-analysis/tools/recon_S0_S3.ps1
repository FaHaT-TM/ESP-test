$ErrorActionPreference = 'Stop'

# Adapted S0-S3 for STALZONE (Rust client, not Unity). Run from elevated x64 PowerShell.
# Output root: exens-analysis/recon-runs/<yyyyMMdd-HHmmss>/  (inside the current project)
# FAIL -> writes status=FAIL in state.json and stops. No later stage runs.
# Game modules: EAC blocks EnumProcessModulesEx (err=5, probe 12.12 15:07) and
# Process.Modules returns one empty entry. We record that fact, we do not invent rows.

$ProjectRoot = Split-Path $PSScriptRoot -Parent          # exens-analysis\
$Stamp       = Get-Date -Format 'yyyyMMdd-HHmmss'
$Root        = Join-Path $ProjectRoot "recon-runs\$Stamp"
$Logs        = Join-Path $Root 'logs'
$GameModDir  = Join-Path $Root 'modules\game'
$SvcModDir   = Join-Path $Root 'modules\service'
$null = New-Item -ItemType Directory -Force -Path $Logs, $GameModDir, $SvcModDir

$StatePath = Join-Path $Root 'state.json'
$FailPath  = Join-Path $Root 'unresolved.json'
$ManifestPath = Join-Path $Root 'manifest.json'

$script:Failures = @()
function Write-State([string]$Stage, [string]$Status, [string]$Reason) {
  $gate = @{}
  if (Test-Path $StatePath) {
    try { $prev = Get-Content $StatePath -Raw | ConvertFrom-Json
          if ($prev.gate) { $prev.gate.PSObject.Properties | ForEach-Object { $gate[$_.Name] = $_.Value } } } catch {}
  }
  if ($Status -eq 'PASS') { $gate[$Stage] = 'PASS' }
  $obj = [ordered]@{
    stage = $Stage; status = $Status; at = (Get-Date -Format o)
    gate = $gate; root = $Root; failures = $script:Failures.Count
  }
  if ($Reason) { $obj.reason = $Reason }
  $obj | ConvertTo-Json -Depth 6 | Set-Content $StatePath -Encoding UTF8
}
function Add-Unresolved([hashtable]$Item) {
  $items = @()
  if (Test-Path $FailPath) {
    try {
      $prev = Get-Content $FailPath -Raw | ConvertFrom-Json
      if ($prev -is [System.Array]) { $items = @($prev) } elseif ($prev) { $items = @($prev) }
    } catch {}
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
  exit 1
}
function Pass([string]$Stage) {
  Write-State $Stage 'PASS' ''
  Write-Host "PASS $Stage" -ForegroundColor Green
}

# ---------- S0: admin, x64, disk, free space, tools ----------
$Stage = 'S0'
$principal = New-Object Security.Principal.WindowsPrincipal([Security.Principal.WindowsIdentity]::GetCurrent())
if (-not $principal.IsInRole([Security.Principal.WindowsBuiltInRole]::Administrator)) { Fail $Stage 'not administrator. Open PowerShell as administrator (INV3).' }
if (-not [Environment]::Is64BitProcess) { Fail $Stage 'PowerShell is not x64 (INV4).' }
$freeGB = [math]::Round((Get-PSDrive C).Free / 1GB, 1)
if ($freeGB -lt 40) { Fail $Stage "free space on C: is $freeGB GB, need >= 40 GB (INV8)." }
# signtool is real and used later in S8; strings/procdump/spec tools of the Unity draft are NOT required here.
$sign = Get-ChildItem 'C:\Program Files (x86)\Windows Kits\10\bin\*\x64\signtool.exe' -EA SilentlyContinue | Select-Object -Last 1
if (-not $sign) { Fail $Stage 'signtool.exe not found under Windows Kits 10 bin (needed at S8, checked now).' }
Pass $Stage

# ---------- S1: version freeze (Steam appid 1818450, STALZONE) ----------
$Stage = 'S1'
$acfPath = 'D:\SteamLibrary\steamapps\appmanifest_1818450.acf'
if (-not (Test-Path $acfPath)) { Fail $Stage "appmanifest not found: $acfPath" }
$acfText = Get-Content $acfPath -Raw
$buildid = [regex]::Match($acfText, '"buildid"\s+"(\d+)"').Groups[1].Value
$inst    = [regex]::Match($acfText, '"installdir"\s+"([^"]*)"').Groups[1].Value
$name    = [regex]::Match($acfText, '"name"\s+"([^"]*)"').Groups[1].Value
if (-not $buildid) { Fail $Stage 'buildid empty in appmanifest_1818450.acf' }
$installPath = "D:\SteamLibrary\steamapps\common\$inst"
if (-not (Test-Path $installPath)) { Fail $Stage "install path does not exist: $installPath" }
Copy-Item $acfPath (Join-Path $Root 'manifest_steam.acf') -Force
Pass $Stage

# ---------- S2: find game + service + tree ----------
$Stage = 'S2'
$cim = Get-CimInstance Win32_Process | Select-Object ProcessId, ParentProcessId, ExecutablePath, CommandLine, Name
$game = $cim | Where-Object { $_.Name -eq 'stalzoner.exe' }
if (@($game).Count -ne 1) { Fail $Stage "expected exactly 1 stalzoner.exe, found $(@($game).Count). Start the game to the main menu first." }
$game = @($game)[0]
if (-not $game.ExecutablePath) {
  try { $gameExe = (Get-Process -Id $game.ProcessId).Path } catch { $gameExe = '' }
  if ($gameExe) { $game = $game | Select-Object ProcessId, ParentProcessId, Name, CommandLine, @{ n='ExecutablePath'; e={ $gameExe } } }
}
if ($game.ExecutablePath -and $game.ExecutablePath -notlike "$installPath*") { Fail $Stage "game exe outside install path: $($game.ExecutablePath)" }
$svc = $cim | Where-Object { $_.Name -eq 'ExensService.exe' }
if (@($svc).Count -ne 1) { Fail $Stage "expected exactly 1 ExensService.exe, found $(@($svc).Count)." }
$svc = @($svc)[0]
$steam = $cim | Where-Object { $_.Name -match '^steam(webhelper)?\.exe$' }
$launcher = $cim | Where-Object { $_.Name -eq 'ExensLauncher.exe' }

$tree = $cim | ForEach-Object { "{0}`t{1}`t{2}`t{3}" -f $_.ProcessId, $_.ParentProcessId, $_.Name, $_.ExecutablePath }
$tree | Set-Content (Join-Path $Logs 'process_tree.tsv') -Encoding UTF8

$gp = Get-Process -Id $game.ProcessId
$gp.Refresh()
$ws1 = $gp.WorkingSet64
Start-Sleep 5
$gp.Refresh()
$wsDeltaMB = [math]::Round([math]::Abs($gp.WorkingSet64 - $ws1) / 1MB, 1)
if (-not $gp.MainWindowHandle -or $gp.MainWindowHandle -eq 0) { Fail $Stage "game has no main window handle (window is closed or loading)." }
if ($wsDeltaMB -ge 200) { Fail $Stage "working set unstable: delta $wsDeltaMB MB in 5 s. Wait for the main menu (INV5)." }
"game pid=$($game.ProcessId) window=$($gp.MainWindowHandle) title=$($gp.MainWindowTitle) ws_delta_mb=$wsDeltaMB" |
  Set-Content (Join-Path $Logs 'game_window.txt') -Encoding UTF8

Pass $Stage

# ---------- manifest ----------
$manifest = [ordered]@{
  run_stamp = $Stamp; created_at = (Get-Date -Format o)
  appid = '1818450'; name = $name; buildid = $buildid; installdir = $inst
  install_path = $installPath
  game = [ordered]@{ pid = $game.ProcessId; exe = $game.ExecutablePath; parent_pid = $game.ParentProcessId; start = $gp.StartTime.ToString('o') }
  service = [ordered]@{ pid = $svc.ProcessId; exe = $svc.ExecutablePath; parent_pid = $svc.ParentProcessId }
  steam_pids = @($steam.ProcessId)
  launcher_pids = @($launcher.ProcessId)
  free_gb_c = $freeGB; signtool = $sign.FullName
  host = $env:COMPUTERNAME; arch = 'x64'
}
$manifest | ConvertTo-Json -Depth 6 | Set-Content $ManifestPath -Encoding UTF8

# ---------- S3: module lists ----------
# Service: EnumProcessModulesEx works (47 modules). Game: err=5 under EAC.
# Columns: base \t size \t path \t company \t signer \t tds \t on_disk \t verdict(untouched here)
$Stage = 'S3'
Add-Type @"
using System;
using System.Runtime.InteropServices;
using System.Text;
public static class ReconMod {
  [DllImport("psapi.dll", SetLastError=true)] public static extern bool EnumProcessModulesEx(IntPtr h, [Out] IntPtr[] mods, uint cb, out uint needed, uint filter);
  [DllImport("psapi.dll", CharSet=CharSet.Unicode, SetLastError=true)] public static extern uint GetModuleFileNameEx(IntPtr h, IntPtr mod, StringBuilder sb, uint sz);
  [DllImport("kernel32.dll", SetLastError=true)] public static extern IntPtr OpenProcess(uint access, bool inherit, int pid);
  [DllImport("kernel32.dll")] public static extern bool CloseHandle(IntPtr h);
}
"@
function Get-EnumModules {
  param([int]$TargetPid, [string]$Dir)
  $rows = @()
  $h = [ReconMod]::OpenProcess(0x1010, $false, $TargetPid)
  $err = [System.Runtime.InteropServices.Marshal]::GetLastWin32Error()
  if ($h -eq [IntPtr]::Zero) {
    Add-Content (Join-Path $Dir 'error.txt') ("OpenProcess failed err=$err") -Encoding UTF8
    return ,@()
  }
  $arr = New-Object IntPtr[] 4096
  $needed = [uint32]0
  $ok = [ReconMod]::EnumProcessModulesEx($h, $arr, [uint32]($arr.Length * 8), [ref]$needed, 0x03)
  $err = [System.Runtime.InteropServices.Marshal]::GetLastWin32Error()
  if (-not $ok) {
    Add-Content (Join-Path $Dir 'error.txt') ("EnumProcessModulesEx failed err=$err") -Encoding UTF8
    [void][ReconMod]::CloseHandle($h)
    return ,@()
  }
  $n = [int]($needed / 8)
  if ($n -gt 4096) { $n = 4096 }
  for ($i = 0; $i -lt $n; $i++) {
    $sb = New-Object System.Text.StringBuilder 1024
    [void][ReconMod]::GetModuleFileNameEx($h, $arr[$i], $sb, 1024)
    $path = $sb.ToString()
    $onDisk = $false; $company = ''; $signer = ''; $tds = ''
    if ($path -and (Test-Path $path)) {
      $onDisk = $true
      try { $company = [System.Diagnostics.FileVersionInfo]::GetVersionInfo($path).CompanyName } catch {}
      try { $sig = Get-AuthenticodeSignature $path; if ($sig.SignerCertificate) { $signer = $sig.SignerCertificate.Subject } } catch {}
      try {
        $b = [System.IO.File]::ReadAllBytes($path)
        $peOff = [BitConverter]::ToInt32($b, 0x3C)
        if ($peOff -ge 0 -and $peOff + 24 -le $b.Length) {
          $tds = ([DateTimeOffset]::FromUnixTimeSeconds([BitConverter]::ToUInt32($b, $peOff + 8))).ToString('o')
        }
        $b = $null
      } catch {}
    }
    $rows += "{0}`t{1}`t{2}`t{3}`t{4}`t{5}`t{6}`t" -f ('0x{0:X}' -f $arr[$i].ToInt64()), '', $path, $company, $signer, $tds, $onDisk
  }
  [void][ReconMod]::CloseHandle($h)
  $rows | Set-Content (Join-Path $Dir 'list.tsv') -Encoding UTF8
  return ,$rows
}
$Stage = 'S3'
$gameRows = Get-EnumModules -TargetPid $game.ProcessId -Dir $GameModDir
$svcRows  = Get-EnumModules -TargetPid $svc.ProcessId  -Dir $SvcModDir
if (@($svcRows).Count -lt 5) { Fail $Stage "service module list failed or too small ($(@($svcRows).Count) rows)" }
$hasSvcExe = $svcRows -match 'ExensService\.exe'
if (-not $hasSvcExe) { Fail $Stage 'service module list does not contain ExensService.exe.' }
$gameNote = ''
if (@($gameRows).Count -lt 5) {
  $ef = Join-Path $GameModDir 'error.txt'
  $gameErr = ''
  if (Test-Path $ef) { $gameErr = (Get-Content $ef -Raw).Trim() }
  $gameNote = "game module list unavailable read-only (EAC err=5): $gameErr"
  Add-Unresolved @{ stage = 'S3'; item = 'game_modules'; pid = $game.ProcessId; reason = $gameNote; at = (Get-Date -Format o) }
  @("UNAVAILABLE`t`t`t`t`t`t$gameNote`t") | Set-Content (Join-Path $GameModDir 'list.tsv') -Encoding UTF8
}
Pass $Stage
if ($gameNote) { Write-Host "NOTE S3: $gameNote" -ForegroundColor Yellow }

Write-Host ''
Write-Host "S0-S3 PASS. Root: $Root"
Write-Host "manifest: $ManifestPath"
Write-Host "game modules: $(Join-Path $GameModDir 'list.tsv') ($(@($gameRows).Count) rows)"
Write-Host "service modules: $(Join-Path $SvcModDir 'list.tsv') ($(@($svcRows).Count) rows)"
Write-Host "state: $StatePath"
