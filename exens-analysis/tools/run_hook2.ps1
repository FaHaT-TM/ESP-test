$py  = "C:\Users\1vvv1\AppData\Local\Programs\Python\Python313\python.exe"
$scr = "C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\derive_hook2.py"
$log = "C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\derive_hook2.log"
$p = Start-Process -Verb RunAs -Wait -PassThru -FilePath $py -ArgumentList "$scr --seconds 120"
Add-Content -Encoding ascii -Path "C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\derive_hook2_exit.log" -Value "exit=$($p.ExitCode)"
Get-Content $log -ErrorAction SilentlyContinue
