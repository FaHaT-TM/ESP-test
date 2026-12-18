$ErrorActionPreference = 'Continue'
$p = Start-Process powershell.exe -Verb RunAs -PassThru -Wait -ArgumentList @(
  '-NoProfile', '-ExecutionPolicy', 'Bypass', '-File',
  'C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\recon_windows_probe.ps1'
)
Write-Host "exit: $($p.ExitCode)"
