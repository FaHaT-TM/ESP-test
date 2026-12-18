$script = "C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\elev_test.ps1"
$args = "-NoProfile -ExecutionPolicy Bypass -File " + $script
$p = Start-Process -Verb RunAs -Wait -PassThru -FilePath "powershell.exe" -ArgumentList $args
Add-Content -Encoding ascii -Path "C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\elev_test_exit.log" -Value "exit=$($p.ExitCode)"
