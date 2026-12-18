$log = "C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\listpy.log"
Get-CimInstance Win32_Process -Filter "Name='python.exe'" | ForEach-Object { "$($_.ProcessId) $($_.CommandLine)" } | Out-File -Encoding ascii $log
