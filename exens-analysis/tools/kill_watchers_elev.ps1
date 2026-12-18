$out = "C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\kill_watchers.log"
foreach ($i in 4328,13540,19628) {
    Stop-Process -Id $i -Force -ErrorAction SilentlyContinue
}
Start-Sleep -Seconds 2
$left = Get-Process -Id 4328,13540,19628 -ErrorAction SilentlyContinue
if ($left) { "still: " + ($left.Id -join ",") | Out-File -Encoding ascii $out }
else { "all-gone" | Out-File -Encoding ascii $out }
