$py = "C:\Users\1vvv1\AppData\Local\Programs\Python\Python313\python.exe"
$scr = "C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\inner_derive_watcher.py"
$out = "C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\inner_derive_stdout.log"
$err = "C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\inner_derive_stderr.log"
$p = Start-Process -FilePath $py -ArgumentList "`"$scr`"" -RedirectStandardOutput $out -RedirectStandardError $err -WindowStyle Hidden -PassThru
"started watcher pid=$($p.Id) at $((Get-Date).ToString('HH:mm:ss'))" | Out-File -Encoding ascii "C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\inner_derive_start.log"
