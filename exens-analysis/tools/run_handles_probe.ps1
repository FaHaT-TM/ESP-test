$ErrorActionPreference = 'Continue'
$script = 'C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\recon_handles_probe.ps1'
$p = Start-Process powershell.exe -Verb RunAs -PassThru -Wait -ArgumentList @('-NoProfile', '-ExecutionPolicy', 'Bypass', '-File', $script)
Write-Host "exit: $($p.ExitCode)"
