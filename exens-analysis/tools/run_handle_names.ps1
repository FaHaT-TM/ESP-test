$ErrorActionPreference = 'Continue'
$p = Start-Process powershell.exe -Verb RunAs -PassThru -Wait -ArgumentList @(
  '-NoProfile', '-ExecutionPolicy', 'Bypass', '-File',
  'C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\_run_handle_names_inner.ps1'
)
Write-Host "exit: $($p.ExitCode)"
