# EXENS Anti-Cheat — Full Analysis

## Architecture
- **Userland only** — NO kernel driver. Confirmed officially.
- **Written in Rust** (nightly toolchain, 1626+ .cargo refs, iced GUI + wgpu)
- `ExensLauncher.exe` — 15.2 MB, x64, 7 PE sections
- Windows service component (ExensService)
- Async: tokio + hyper + reqwest for HTTP
- WebSocket heartbeat to stalcraft.net / stalcraftx.ru / stalcraft-tech.net
- Session tokens (--session, --token-D)

## What EXENS Detects
1. **Process name blacklist** — blocks if name contains "hack" (e.g., Process Hacker)
2. **RAM injection monitoring** — checks for unsigned modules via digital signature verification
3. **File integrity** — detects model/texture replacements
4. **Server-side validation** — ALL movement, physics, hits validated server-side
5. **Statistical behavioral analysis** — accuracy, reaction time, economy anomalies
6. **Delayed banning** — ~2hr avg detection, does NOT ban immediately
7. **Macro detection** — added March 2025, 7-day temp ban first offense
8. **Per-update structure changes** — offsets break each patch

## What EXENS CANNOT Detect
- **RPM reads** — no NtReadVirtualMemory hooks, no handle table scanning
- **Overlay windows** — no systematic window scanning (EnumWindows is for own UI)
- **External processes** — no NtQuerySystemInformation, no deep process enumeration
- **Wallhack/ESP** — officially acknowledged as hard to prevent
- **Aimbot** — relies on stats, not client detection

## PE Import Analysis (NOT found = safe for us)
- ❌ NtReadVirtualMemory / NtWriteVirtualMemory
- ❌ CreateToolhelp32Snapshot / Process32First
- ❌ NtQuerySystemInformation
- ❌ CheckRemoteDebuggerPresent
- ❌ NtQueryObject (handle enumeration)
- ❌ SetWindowsHookEx
- ❌ CreateRemoteThread / VirtualAllocEx
- ❌ ObRegisterCallbacks

## Found in imports
- ✅ OpenProcess
- ✅ EnumWindows (own UI only)
- ✅ IsDebuggerPresent
- ✅ GetAsyncKeyState
- ✅ VirtualProtect
- ✅ LoadLibraryExA

## Evasion Strategy for Our External
- ✅ SAFE: OpenProcess(PROCESS_VM_READ) — not hooked
- ✅ SAFE: ReadProcessMemory — not monitored
- ✅ SAFE: D3D11 transparent overlay — not scanned
- ✅ SAFE: ImGui rendering on separate window
- ⚠️ Don't name exe/window with "hack/cheat/inject"
- ⚠️ Don't modify game files
- ⚠️ Don't inject DLLs into game process
- ⚠️ Humanize aimbot heavily (stats-based detection)
- ⚠️ No speed/fly/teleport (server-validated)

## Tier Rating
EXENS = Tier 2-3 (below EAC/BattlEye/Vanguard)
| Feature | EXENS | EAC | BattlEye | Vanguard |
|---|---|---|---|---|
| Kernel driver | ❌ | ✅ | ✅ | ✅ |
| Handle scanning | ❌ | ✅ | ✅ | ✅ |
| NtRVM hooks | ❌ | ✅ | ✅ | ✅ |
| Overlay detection | ❌ | ✅ | ✅ | ✅ |
| Server validation | ✅ Heavy | Varies | Varies | Varies |
