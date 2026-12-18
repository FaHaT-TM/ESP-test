# Fast starter for the armed launcher (elevated parent, quick exit).
# request_elevation runs THIS script. It starts _armed_launcher.ps1
# detached in a hidden window and exits at once, so the elevation
# approval does not block on the launcher's 600s trigger wait.
# The child inherits the elevated token: no second UAC prompt, and
# the watcher it later starts keeps SeDebugPrivilege rights.
$dir = "C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools"
$launcher = Join-Path $dir "_armed_launcher.ps1"
$ps = "C:\Windows\System32\WindowsPowerShell\v1.0\powershell.exe"
$p = Start-Process -FilePath $ps -ArgumentList "-NoProfile","-ExecutionPolicy","Bypass","-File","`"$launcher`"" -WindowStyle Hidden -PassThru
"armed_launcher pid=$($p.Id) at $((Get-Date).ToString('HH:mm:ss'))" | Out-File -Encoding ascii (Join-Path $dir "_armed_launcher_start.log")
Write-Host "armed launcher pid=$($p.Id) waiting for combined47_go.txt trigger"
