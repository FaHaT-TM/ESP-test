# Combined FILL No.4-7 + downstream watcher (9 entries, 180s window).
# Starts ONLY the watcher (hidden, elevated shell required). It does NOT
# start the service or the game; the watcher attaches to a running
# ExensService.exe and waits for it (retry 15s, 180s window).
# Operator runs this from an elevated PowerShell when ready:
#   powershell -NoProfile -ExecutionPolicy Bypass -File tools\run_combined47.ps1
$py = "C:\Users\1vvv1\AppData\Local\Programs\Python\Python313\python.exe"
$dir = "C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools"
$scr = Join-Path $dir "combined47_watcher.py"
$out = Join-Path $dir "combined47_stdout.log"
$err = Join-Path $dir "combined47_stderr.log"
$p = Start-Process -FilePath $py -ArgumentList "`"$scr`" 180" -RedirectStandardOutput $out -RedirectStandardError $err -WindowStyle Hidden -PassThru
"started combined47 watcher pid=$($p.Id) at $((Get-Date).ToString('HH:mm:ss'))" | Out-File -Encoding ascii (Join-Path $dir "combined47_start.log")
Write-Host "combined47 watcher pid=$($p.Id); log: tools\combined47_watcher.log"
