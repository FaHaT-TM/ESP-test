# Menu bench — reach the character screen with the agent loaded, no server.
#
#   powershell -ExecutionPolicy Bypass -File bench\launch-menu.ps1
#   powershell -ExecutionPolicy Bypass -File bench\launch-menu.ps1 -Mode protected
#   powershell -ExecutionPolicy Bypass -File bench\launch-menu.ps1 -NoAgent
#
# Mode direct     launches stalzone_rust\stalzoner.exe, Easy Anti-Cheat never
#                 enters the process. Zero server contact, zero risk.
# Mode protected  launches start_protected_game.exe (the EOS bootstrapper). The
#                 environment is inherited, so the agent still loads. Use only
#                 if direct mode refuses to reach the menu.
#
# Arguments are the ones the real launcher used, copied from sclauncher.log.

param(
    [ValidateSet('direct', 'protected')]
    [string]$Mode    = 'direct',
    [string]$GameDir = 'D:\SteamLibrary\steamapps\common\STALZONE',
    [ValidateSet('bin_ru', 'bin_global')]
    [string]$Build   = 'bin_ru',
    [string]$Out     = 'C:\ofx_jvmdump',
    [int]   $Delay   = 120,
    [int]   $Hprof   = 0,
    [switch]$NoAgent,
    [int]   $WaitSeconds = 300
)

$ErrorActionPreference = 'Stop'

if (-not (Test-Path $GameDir)) { throw "game dir missing: $GameDir" }

$exe = switch ($Mode) {
    'direct'    { Join-Path $GameDir 'stalzone_rust\stalzoner.exe' }
    'protected' { Join-Path $GameDir 'start_protected_game.exe' }
}
if (-not (Test-Path $exe)) { throw "executable missing: $exe" }

$graphicsApi = if (Test-Path (Join-Path $GameDir 'sc_render_backend')) {
    (Get-Content (Join-Path $GameDir 'sc_render_backend') -Raw).Trim()
} else { 'dx12' }
if (-not $graphicsApi) { $graphicsApi = 'dx12' }

$argsList = @(
    "-Djava.library.path=$Build/win64/java/bin",
    '-Dfile.encoding=UTF-8',
    '-Dread_derived=true',
    '-DusePrestitchedAtlas=true',
    '-Dgame_distributor=STEAM',
    "-Dpatch_assets_dir=$Build/patchassets",
    '--graphics-api', $graphicsApi
)

New-Item -ItemType Directory -Force -Path $Out | Out-Null
Remove-Item -Force (Join-Path $Out 'go') -ErrorAction SilentlyContinue
Remove-Item -Force (Join-Path $Out 'agent.log') -ErrorAction SilentlyContinue
Remove-Item -Force (Join-Path $Out 'summary.txt') -ErrorAction SilentlyContinue

if ($NoAgent) {
    $env:JAVA_TOOL_OPTIONS = $null
    'agent disabled: testing whether the client reaches the menu unaided'
} else {
    $jar = Join-Path (Split-Path -Parent $PSScriptRoot) 'jvmdump\jvmdump.jar'
    if (-not (Test-Path $jar)) { throw "agent jar missing: $jar (run jvmdump\Build.ps1)" }
    $full = (Resolve-Path $jar).Path
    if ($full -match '\s') { throw "agent path has a space: $full" }
    if ($Out -match '\s')  { throw "output path has a space: $Out" }
    $env:JAVA_TOOL_OPTIONS = "-javaagent:$full=out=$Out;delay=$Delay;hprof=$Hprof;retrans=0"
}

$env:JAVA_TOOL_OPTIONS

$before = @(Get-Process -Name stalzoner, start_protected_game -ErrorAction SilentlyContinue |
            Select-Object -ExpandProperty Id)

'launching: {0}' -f $exe
$proc = Start-Process -FilePath $exe -WorkingDirectory $GameDir `
                      -ArgumentList $argsList -PassThru
'pid {0} mode {1} graphics {2}' -f $proc.Id, $Mode, $graphicsApi

$deadline = (Get-Date).AddSeconds($WaitSeconds)
$gamePid  = $null
$hwnd     = $null
while ((Get-Date) -lt $deadline) {
    $candidate = Get-Process -Name stalzoner -ErrorAction SilentlyContinue |
                 Where-Object { $before -notcontains $_.Id } |
                 Select-Object -First 1
    if (-not $candidate) { $candidate = Get-Process -Name stalzoner -ErrorAction SilentlyContinue | Select-Object -First 1 }
    if ($candidate) {
        $gamePid = $candidate.Id
        $window  = $candidate.MainWindowHandle
        if ($window -and $window -ne [IntPtr]::Zero) {
            $hwnd = $window
            break
        }
    }
    if ($proc.HasExited) {
        'client exited with code {0}' -f $proc.ExitCode
        break
    }
    Start-Sleep -Milliseconds 500
}

if ($hwnd) {
    'window up: pid {0} hwnd 0x{1:X}' -f $gamePid, [int64]$hwnd
} else {
    'NO WINDOW after {0}s' -f $WaitSeconds
    if ($Mode -eq 'direct') {
        'direct launch failed to show a window. Retry with -Mode protected,'
        'or -NoAgent to rule the agent out.'
    }
}

if ($gamePid) {
    Start-Sleep -Seconds 2
    $mods = Get-Process -Id $gamePid -Module -ErrorAction SilentlyContinue |
            Where-Object { $_.ModuleName -match 'EasyAntiCheat|jvm|stalzoner' } |
            Select-Object -ExpandProperty ModuleName
    'modules: {0}' -f (($mods | Sort-Object -Unique) -join ', ')
    if ($mods -match 'EasyAntiCheat') { 'EAC: PRESENT in process' } else { 'EAC: absent' }
}

if (-not $NoAgent) {
    $log = Join-Path $Out 'agent.log'
    if (Test-Path $log) {
        '--- agent.log ---'
        Get-Content $log
    } else {
        'agent.log ABSENT: the JVM did not parse JAVA_TOOL_OPTIONS.'
        'This is the door test result. Mode protected will not change it,'
        'because the variable crosses process boundaries.'
    }
}

''
'Next: sit on the character screen, then run'
'  New-Item {0}\go' -f $Out
'and afterwards'
'  python bench\menu_probe.py'
