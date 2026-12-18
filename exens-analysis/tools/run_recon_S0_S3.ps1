$ErrorActionPreference = 'Stop'
# Elevate and run S0-S3. The user sees one UAC prompt. No window is closed, no process is patched.
$script = 'C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\recon_S0_S3.ps1'
$logDir = 'C:\Users\1vvv1\Documents\.freebuff\exens-analysis\recon-runs'
$null = New-Item -ItemType Directory -Force -Path $logDir
Write-Host 'Requesting elevation. Approve the UAC prompt if Windows shows it.'
$p = Start-Process powershell.exe -Verb RunAs -PassThru -Wait -ArgumentList @(
  '-NoProfile', '-ExecutionPolicy', 'Bypass', '-File', $script
)
Write-Host "elevated process exit code: $($p.ExitCode)"
Write-Host "Runs are in: $logDir"
Get-ChildItem $logDir -Directory | Sort-Object LastWriteTime -Descending | Select-Object -First 1 |
  ForEach-Object { "latest run: $($_.FullName)"; Get-Content (Join-Path $_.FullName 'state.json') -Raw -ErrorAction SilentlyContinue }
