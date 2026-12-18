$ErrorActionPreference = 'Continue'
$script = 'C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\recon_S3_probe3.ps1'
Write-Host 'Requesting elevation for probe3. Approve UAC if shown.'
$p = Start-Process powershell.exe -Verb RunAs -PassThru -Wait -ArgumentList @(
  '-NoProfile', '-ExecutionPolicy', 'Bypass', '-File', $script
)
Write-Host "probe3 exit code: $($p.ExitCode)"
