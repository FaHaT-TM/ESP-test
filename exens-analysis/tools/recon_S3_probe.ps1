$ErrorActionPreference = 'Continue'
$out = 'C:\Users\1vvv1\Documents\.freebuff\exens-analysis\recon-runs\probe_S3.txt'
$null = New-Item -ItemType Directory -Force -Path (Split-Path $out -Parent)
function W([string]$s) { $s | Tee-Object -FilePath $out -Append }
W 'probe start'
foreach ($pair in @(
  @('game', 11956),
  @('service', 18156)
)) {
  $label = $pair[0]; $pidTarget = [int]$pair[1]
  W "--- $label pid=$pidTarget ---"
  try {
    $p = [System.Diagnostics.Process]::GetProcessById($pidTarget)
    W "got process: $($p.ProcessName)"
    try {
      $mods = $p.Modules
      W "modules count: $(@($mods).Count)"
      @($mods)[0..2] | ForEach-Object { W "  mod: $($_.ModuleName) base=$($_.BaseAddress) size=$($_.ModuleMemorySize)" }
    } catch {
      W "modules failed: $($_.Exception.GetType().FullName): $($_.Exception.Message)"
      if ($_.Exception.InnerException) { W "inner: $($_.Exception.InnerException.Message)" }
    }
  } catch {
    W "getprocess failed: $($_.Exception.Message)"
  }
}
W 'probe end'
