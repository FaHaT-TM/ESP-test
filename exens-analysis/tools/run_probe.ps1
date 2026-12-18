$py  = "C:\Users\1vvv1\AppData\Local\Programs\Python\Python313\python.exe"
$scr = "C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\attach_probe.py"
$log = "C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\attach_probe.log"
if (Test-Path $log) { Remove-Item $log -Force }
$p = Start-Process -Verb RunAs -Wait -PassThru -FilePath $py -ArgumentList $scr
Add-Content -Encoding ascii -Path $log -Value "exit=$($p.ExitCode)"
Get-Content $log -ErrorAction SilentlyContinue
