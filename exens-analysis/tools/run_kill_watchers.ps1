$ids = 4328,13540,19628
foreach ($i in $ids) {
    Stop-Process -Id $i -Force -ErrorAction SilentlyContinue
}
Start-Sleep -Seconds 2
$left = Get-Process -Id $ids -ErrorAction SilentlyContinue
if ($left) { "still: " + ($left.Id -join ",") } else { "all-gone" }
