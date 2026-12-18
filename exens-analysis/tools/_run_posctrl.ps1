# Positive control launcher (45s). Starts ONLY _posctrl_watcher.py.
# Does NOT start/stop service or game. Elevated shell required.
$py = "C:\Users\1vvv1\AppData\Local\Programs\Python\Python313\python.exe"
$dir = "C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools"
$scr = Join-Path $dir "_posctrl_watcher.py"
$out = Join-Path $dir "_posctrl_stdout.log"
$err = Join-Path $dir "_posctrl_stderr.log"
$p = Start-Process -FilePath $py -ArgumentList "`"$scr`" 45" -RedirectStandardOutput $out -RedirectStandardError $err -WindowStyle Hidden -PassThru
Write-Host "posctrl pid=$($p.Id) started $((Get-Date).ToString('HH:mm:ss')) window45s"
