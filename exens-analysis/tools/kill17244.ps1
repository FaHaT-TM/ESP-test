$log = "C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\kill17244.log"
Stop-Process -Id 17244 -Force -ErrorAction SilentlyContinue
Start-Sleep -Seconds 2
$s = "gone"
if (Get-Process -Id 17244 -ErrorAction SilentlyContinue) { $s = "still-alive" }
$s | Out-File -Encoding ascii $log
