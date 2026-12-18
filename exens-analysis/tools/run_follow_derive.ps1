$py = "C:\Users\1vvv1\AppData\Local\Programs\Python\Python313\python.exe"
$scr = "C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\follow_derive_struct.py"
& $py $scr 2>&1 | Out-File -Encoding ascii "C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\follow_derive.log"
"exit=$LASTEXITCODE" | Out-File -Append -Encoding ascii "C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\follow_derive.log"
