Stop-Process -Id 7952 -Force -ErrorAction SilentlyContinue
Start-Sleep -Seconds 2
$s = if (Get-Process -Id 7952 -ErrorAction SilentlyContinue) { "still-alive" } else { "gone" }
$s | Out-File -Encoding ascii "C:\Usersvvv1\Documents\.freebuffxens-analysis	ools\kill7952.log"
