$ErrorActionPreference = 'Continue'
# Elevate, run S0-S3 (fresh run folder), then S4-S6 in the SAME folder. One UAC prompt.
# S4 and S6 are one-time by design: on a re-run of an old folder they FAIL and stop, by spec.
# recon_S0_S3.ps1 does not `exit 0`, so $LASTEXITCODE after `& $s03` is empty, not 0.
# The inner script therefore checks state.json gate after each half and exits 1 on failure.
$rootDir = 'C:\Users\1vvv1\Documents\.freebuff\exens-analysis'
$s03 = "$rootDir\tools\recon_S0_S3.ps1"
$s46 = "$rootDir\tools\recon_S4_S6.ps1"
$inner = @"
`$ErrorActionPreference = 'Continue'
& '$s03'
`$root = Get-ChildItem '$rootDir\recon-runs' -Directory |
  Where-Object { `$_.Name -match '^[0-9]{8}-[0-9]{6}`$' -and (Test-Path (Join-Path `$_.FullName 'manifest.json')) } |
  Sort-Object LastWriteTime -Descending | Select-Object -First 1
if (-not `$root) { Write-Host 'No run folder found after S0-S3. S4-S6 not run.'; exit 1 }
`$st = Get-Content (Join-Path `$root.FullName 'state.json') -Raw | ConvertFrom-Json
if (`$st.gate.S3 -ne 'PASS') { Write-Host 'S0-S3 gate S3 is not PASS. S4-S6 not run.'; exit 1 }
& '$s46'
`$st2 = Get-Content (Join-Path `$root.FullName 'state.json') -Raw | ConvertFrom-Json
if (`$st2.gate.S6 -ne 'PASS') { Write-Host 'S4-S6 gate S6 is not PASS.'; exit 1 }
Write-Host "S0-S6 PASS. Root: `$(`$root.FullName)"
exit 0
"@
$tmp = Join-Path $env:TEMP 'recon_S0_S6_inner.ps1'
Set-Content $tmp $inner -Encoding UTF8
Write-Host 'Requesting elevation. Approve the UAC prompt if Windows shows it.'
$p = Start-Process powershell.exe -Verb RunAs -PassThru -Wait -ArgumentList @(
  '-NoProfile', '-ExecutionPolicy', 'Bypass', '-File', $tmp
)
Write-Host "elevated process exit code: $($p.ExitCode)"
if ($p.ExitCode -ne 0) { Write-Host 'S0-S6 did not pass. Check the run folder state.json.' -ForegroundColor Red }
else { Write-Host 'S0-S6 exit 0. Check the newest run folder state.json.' -ForegroundColor Green }
Write-Host "Runs are in: $rootDir\recon-runs"
