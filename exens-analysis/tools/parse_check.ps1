$e = $null
foreach ($f in @(
  'C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\recon_S0_S3.ps1',
  'C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\recon_S4_S6.ps1',
  'C:\Users\1vvv1\Documents\.freebuff\exens-analysis\tools\run_recon_S0_S6.ps1'
)) {
  $tok = $null; $errs = $null
  [void][System.Management.Automation.Language.Parser]::ParseFile($f, [ref]$tok, [ref]$errs)
  if ($errs) {
    "$f"
    $errs | ForEach-Object { "  line $($_.Extent.StartLineNumber): $($_.Message)" }
  } else { "$f parse OK" }
}
