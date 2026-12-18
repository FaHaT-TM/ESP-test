# Fetch ImGui v1.91.8 into esp\third_party\imgui once.
#   powershell -ExecutionPolicy Bypass -File esp\get_deps.ps1
$ErrorActionPreference = 'Stop'
$root = $PSScriptRoot
$tp   = Join-Path $root 'third_party'
$dst  = Join-Path $tp 'imgui'

if (Test-Path (Join-Path $dst 'imgui.cpp')) {
    'imgui already present: ' + $dst
    exit 0
}

New-Item -ItemType Directory -Force -Path $tp | Out-Null
$zip = Join-Path $tp 'imgui-1.91.8.zip'
$url = 'https://github.com/ocornut/imgui/archive/refs/tags/v1.91.8.zip'

if (-not (Test-Path $zip)) {
    Invoke-WebRequest -Uri $url -OutFile $zip -UseBasicParsing -TimeoutSec 120
}
Expand-Archive -Path $zip -DestinationPath $tp -Force

$extracted = Join-Path $tp 'imgui-1.91.8'
if (-not (Test-Path $extracted)) { throw "unexpected archive layout: $extracted missing" }
if (Test-Path $dst) { Remove-Item -Recurse -Force $dst }
Move-Item $extracted $dst
Remove-Item -Force $zip

if (-not (Test-Path (Join-Path $dst 'imgui.cpp'))) { throw 'imgui.cpp missing after extract' }
'imgui ready: ' + $dst
