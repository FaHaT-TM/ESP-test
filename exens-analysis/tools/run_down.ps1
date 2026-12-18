# Downstream reachability watcher (0x3a3530, 0x3a3590, 0x3a3c60, 0x3a4200).
# Starts ONLY the watcher (hidden, elevated shell required). It does NOT
# start the service or the game; the watcher attaches to a running
# ExensService.exe and waits for it (retry 15s, 180s window).
# Operator runs this from an elevated PowerShell when ready:
#   powershell -NoProfile -ExecutionPolicy Bypass -File tools\run_down.ps1
$py = "C:\Users\1vvv1\AppData\Local\Programs\Python\Python313\python.exe"
$dir = "C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools"
$scr = Join-Path $dir "down_watcher.py"
$out = Join-Path $dir "down_stdout.log"
$err = Join-Path $dir "down_stderr.log"
$p = Start-Process -FilePath $py -ArgumentList "`"$scr`" 180" -RedirectStandardOutput $out -RedirectStandardError $err -WindowStyle Hidden -PassThru
"started down watcher pid=$($p.Id) at $((Get-Date).ToString('HH:mm:ss'))" | Out-File -Encoding ascii (Join-Path $dir "down_start.log")
Write-Host "down watcher pid=$($p.Id); log: tools\down_watcher.log"
