$ErrorActionPreference = 'Continue'
'=== admin / arch ==='
$principal = New-Object Security.Principal.WindowsPrincipal([Security.Principal.WindowsIdentity]::GetCurrent())
"IsAdmin=$($principal.IsInRole([Security.Principal.WindowsBuiltInRole]::Administrator))"
"Is64BitProcess=$([Environment]::Is64BitProcess)"
'=== disk C free GB ==='
[math]::Round((Get-PSDrive C).Free / 1GB, 1)
'=== spec tools ==='
foreach ($p in @(
  'C:\tools\sysinternals\strings64.exe',
  'C:\tools\sysinternals\procdump64.exe',
  'C:\tools\Il2CppDumper\Il2CppDumper.exe',
  'C:\ac\stalcraft'
)) { "$p exists=$(Test-Path $p)" }
$sign = Get-ChildItem 'C:\Program Files (x86)\Windows Kits\10\bin\*\x64\signtool.exe' -ErrorAction SilentlyContinue | Select-Object -Last 1
if ($null -eq $sign) { 'signtool=NOT_FOUND' } else { "signtool=$($sign.FullName)" }
'=== processes ==='
Get-CimInstance Win32_Process |
  Where-Object { $_.Name -match 'stalzoner|stalcraft|Exens|steam' } |
  Select-Object ProcessId, ParentProcessId, Name, ExecutablePath |
  Format-Table -AutoSize | Out-String -Width 220
'=== game process ==='
$g = Get-Process -Name stalzoner -ErrorAction SilentlyContinue | Select-Object -First 1
if ($null -eq $g) {
  'stalzoner=NOT_RUNNING'
} else {
  "stalzoner Id=$($g.Id) MainWindowHandle=$($g.MainWindowHandle) MainWindowTitle=$($g.MainWindowTitle)"
  "WorkingSet64=$($g.WorkingSet64)"
}
'=== top windows title match ==='
Get-Process |
  Where-Object { $_.MainWindowTitle -match 'exens|anti-?cheat' } |
  Select-Object Id, ProcessName, MainWindowTitle, MainWindowHandle |
  Format-Table -AutoSize | Out-String -Width 220
'=== expected S3 modules on disk ==='
$roots = @(
  'D:\SteamLibrary\steamapps\common\STALZONE',
  'C:\Program Files (x86)\Steam\steamapps\common\STALCRAFT'
)
foreach ($r in $roots) {
  "root=$r exists=$(Test-Path $r)"
  if (Test-Path $r) {
    Get-ChildItem $r -Recurse -Filter 'gameassembly.dll' -ErrorAction SilentlyContinue | Select-Object -First 2 -ExpandProperty FullName
    Get-ChildItem $r -Recurse -Filter 'unityplayer.dll' -ErrorAction SilentlyContinue | Select-Object -First 2 -ExpandProperty FullName
    Get-ChildItem $r -Recurse -Filter 'stalzoner.exe' -ErrorAction SilentlyContinue | Select-Object -First 2 -ExpandProperty FullName
  }
}
'=== steam acf ==='
Get-ChildItem 'D:\SteamLibrary\steamapps\appmanifest_*.acf','C:\Program Files (x86)\Steam\steamapps\appmanifest_*.acf' -ErrorAction SilentlyContinue |
  ForEach-Object {
    $t = Get-Content $_.FullName -Raw -ErrorAction SilentlyContinue
    if ($t -match 'STAL|1818450') { "$($_.FullName)"; ($t -split "`n" | Select-String 'buildid|BetaKey|installdir|appid|name').Line }
  }
