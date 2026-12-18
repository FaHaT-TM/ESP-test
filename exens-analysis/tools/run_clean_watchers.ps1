# Stop old elevated python watcher (derive_diff_watcher old code, started 14:39:23), then start clean pipe_watcher.
Stop-Process -Id 17324 -Force -ErrorAction SilentlyContinue
Start-Sleep -Seconds 2
$py  = "C:\Users\1vvv1\AppData\Local\Programs\Python\Python313\python.exe"
$scr = "C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\pipe_watcher.py"
$p = Start-Process -Verb RunAs -Wait -PassThru -FilePath $py -ArgumentList $scr
Add-Content -Encoding ascii -Path "C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\pipe_watcher_exit.log" -Value "exit=$($p.ExitCode)"
