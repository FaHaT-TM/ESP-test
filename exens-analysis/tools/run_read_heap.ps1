$py = "C:\Users\1vvv1\AppData\Local\Programs\Python\Python313\python.exe"
$scr = "C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\read_heap_addrs.py"
& $py $scr 2>&1 | Out-File -Encoding ascii "C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\read_heap.log"
"exit=$LASTEXITCODE" | Out-File -Append -Encoding ascii "C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\read_heap.log"
