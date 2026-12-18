# FILL No.4-7 entry watcher (0x3977d0, 0x4213d0, 0x48e6eb, 0x5a3d80, 0x3feb70).
# Starts ONLY the watcher (hidden, elevated shell required). It does NOT
# start the service or the game; the watcher attaches to a running
# ExensService.exe and waits for it (retry 15s, 180s window).
# Operator runs this from an elevated PowerShell when ready:
#   powershell -NoProfile -ExecutionPolicy Bypass -File tools\run_fill47.ps1
$py = "C:\Users\1vvv1\AppData\Local\Programs\Python\Python313\python.exe"
$dir = "C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools"
$scr = Join-Path $dir "fill47_watcher.py"
$out = Join-Path $dir "fill47_stdout.log"
$err = Join-Path $dir "fill47_stderr.log"
$p = Start-Process -FilePath $py -ArgumentList "`"$scr`" 180" -RedirectStandardOutput $out -RedirectStandardError $err -WindowStyle Hidden -PassThru
"started fill47 watcher pid=$($p.Id) at $((Get-Date).ToString('HH:mm:ss'))" | Out-File -Encoding ascii (Join-Path $dir "fill47_start.log")
Write-Host "fill47 watcher pid=$($p.Id); log: tools\fill47_watcher.log"
