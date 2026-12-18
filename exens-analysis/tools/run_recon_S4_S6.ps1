$ErrorActionPreference = 'Continue'
# Elevate, run S4-S6 on the newest run folder.
$rootDir = 'C:\Users\1vvv1\Documents\.freebuff\exens-analysis'
$s46 = "$rootDir\tools\recon_S4_S6.ps1"
Write-Host 'Requesting elevation. Approve the UAC prompt if Windows shows it.'
Write-Host "S4-S6 script: $s46"
$p = Start-Process powershell.exe -Verb RunAs -PassThru -Wait -ArgumentList @(
  '-NoProfile', '-ExecutionPolicy', 'Bypass', '-File', $s46
)
Write-Host "elevated process exit code: $($p.ExitCode)"
