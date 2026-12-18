$ErrorActionPreference = 'Continue'
$log = 'C:\Users\1vvv1\Documents\.freebuff\exens-analysis\recon-runs\20261212-153122\handles\names_run.log'
Start-Transcript -Path $log -Force | Out-Null
& 'C:\Users\1vvv1\AppData\Local\Programs\Python\Python313\python.exe' 'C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\handle_names.py'
Write-Host "py exit: $LASTEXITCODE"
Stop-Transcript | Out-Null
