$py  = "C:\Users\1vvv1\AppData\Local\Programs\Python\Python313\python.exe"
$scr = "C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\derive_hook3.py"
$p = Start-Process -Verb RunAs -Wait -PassThru -FilePath $py -ArgumentList "$scr --seconds 180"
Add-Content -Encoding ascii -Path "C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\derive_hook3_exit.log" -Value "exit=$($p.ExitCode)"
