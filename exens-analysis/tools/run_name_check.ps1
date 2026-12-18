$py  = "C:\Users\1vvv1\AppData\Local\Programs\Python\Python313\python.exe"
$scr = "C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\pipe_name_check.py"
$p = Start-Process -Verb RunAs -Wait -PassThru -FilePath $py -ArgumentList "$scr --pid 13996 --handles 0x390,0x224,0x278,0x2b0"
Add-Content -Encoding ascii -Path "C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\pipe_name_check_exit.log" -Value "exit=$($p.ExitCode)"
