# Armed launcher for combined47 (fixes the elevation-blocks-poll failure, 14.12).
#
# Problem: request_elevation / the UAC dialog blocks the turn. The 180s
# window starts only after approval, and the action poll was sent late
# (proven 04:30:27-04:33:27) because approval + turn latency ate the window.
#
# Fix: approve elevation ONCE while NO window runs. This script then waits
# for a trigger file. On trigger it starts the watcher immediately; the
# caller touches the trigger and sends the action poll in the next turn
# with no checks in between. Window start and poll are seconds apart.
#
# Trigger file: tools\combined47_go.txt, content:
#   live <seconds>   -> start combined47_watcher.py (elevated, hidden)
#   test <seconds>   -> timing test only (no service attach), then exit
# Stale trigger file is deleted at arm time.
# Run elevated ONCE (idle, before any readiness poll):
#   powershell -NoProfile -ExecutionPolicy Bypass -File tools\_armed_launcher.ps1
$dir = "C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools"
$go = Join-Path $dir "combined47_go.txt"
$log = Join-Path $dir "_armed_launcher.log"
$py = "C:\Users\1vvv1\AppData\Local\Programs\Python\Python313\python.exe"

function Stamp($msg) {
    $line = "$((Get-Date).ToString('HH:mm:ss.fff')) $msg"
    $line | Out-File -Encoding ascii -Append $log
    Write-Host $line
}

if (Test-Path $go) { Remove-Item $go -Force }
Stamp "armed waiting for $go (timeout 600s)"
$deadline = (Get-Date).AddSeconds(600)
while ((Get-Date) -lt $deadline) {
    if (Test-Path $go) { break }
    Start-Sleep -Milliseconds 200
}
if (-not (Test-Path $go)) { Stamp "timeout no trigger, exit"; exit 2 }
$content = (Get-Content $go -Raw).Trim()
Remove-Item $go -Force
Stamp "trigger_rcvd content=[$content]"
$parts = $content -split '\s+'
$mode = $parts[0]
$dur = 180
if ($parts.Count -ge 2) { $dur = [int]$parts[1] }

if ($mode -eq 'test') {
    Stamp "test_start dur=${dur}s"
    Start-Sleep -Seconds $dur
    Stamp "test_done exit0"
    exit 0
}

if ($mode -eq 'live') {
    $scr = Join-Path $dir "combined47_watcher.py"
    $out = Join-Path $dir "combined47_stdout.log"
    $err = Join-Path $dir "combined47_stderr.log"
    $p = Start-Process -FilePath $py -ArgumentList "`"$scr`" $dur" -RedirectStandardOutput $out -RedirectStandardError $err -WindowStyle Hidden -PassThru
    Stamp "live_started watcher_pid=$($p.Id) dur=${dur}s"
    "started combined47 watcher pid=$($p.Id) at $((Get-Date).ToString('HH:mm:ss'))" | Out-File -Encoding ascii (Join-Path $dir "combined47_start.log")
    exit 0
}

Stamp "unknown_mode=$mode exit3"
exit 3
