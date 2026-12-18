$ErrorActionPreference = 'Continue'
$script = 'C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\recon_S3_probe.ps1'
Write-Host 'Requesting elevation for the probe. Approve UAC if shown.'
$p = Start-Process powershell.exe -Verb RunAs -PassThru -Wait -ArgumentList @(
  '-NoProfile', '-ExecutionPolicy', 'Bypass', '-File', $script
)
Write-Host "probe exit code: $($p.ExitCode)"
