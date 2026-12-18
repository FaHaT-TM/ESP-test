$py = "C:\Users\1vvv1\AppData\Local\Programs\Python\Python313\python.exe"
$scr = "C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\inner_derive_watcher.py"
& $py $scr 2>&1 | Out-File -Encoding ascii "C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\inner_derive_stdout.log"
"exit=$LASTEXITCODE" | Out-File -Append -Encoding ascii "C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\inner_derive_stdout.log"
