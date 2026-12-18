# ESP-test — Repository Analysis

## Scope

Repository: https://github.com/FaHaT-TM/ESP-test
Analyzed: directory structure, file naming, public STALZONE/EXENS/EAC facts.
Not analyzed: file contents (no direct access to private repo internals).

## Structure Observed

| Path | Inferred Role |
|---|---|
| `esp/` | ESP overlay sketches — boxes, skeletons, health bars |
| `stalzone_dll/` | Old DLL build; reported as detected/non-working; source in `ghidra/` |
| `stalzone_rust/` | Rust client work — contains `EOSSDK-Win64-Shipping.dll`, tests, status snapshots, logs |
| `exens-analysis/` | EXENS anti-cheat analysis artifacts (dump, notes) |
| `ghidra/` | Ghidra project for reverse engineering `stalzone_dll` and/or EXENS |
| `jvmdump/` | JVM heap dumps — relevant for Java/OpenGL client path |
| `bench/` | Bench notes / working scratchpad |
| `research/` | Research material |
| `tools/` | Tooling |
| `crash-reports/`, `logs/`, `session-recordings/` | Runtime evidence |
| `PLAN.md`, `AGENTS.md` | Restricted per instruction — not read |
| `EXENS-WEAKPOINTS.md` | EXENS weakness notes — exists but content unknown |

## Findings — Public Context

### STALZONE client landscape

- Java/OpenGL client: original, still supported. EXENS anti-cheat runs in user-mode [citation:3][citation:7].
- Rust client (beta): separate implementation, DirectX 12 / Vulkan [citation:4][citation:12].
- **EAC added to Rust client as experiment, runs alongside EXENS** [citation:4][citation:12].
- EAC is kernel-level. Proton/Linux compatibility layers **no longer work** on Rust client [citation:4][citation:12].

### EXENS anti-cheat behavior (official EXBO statement)

- Server-side validation: actions, shots, physics handled server-side [citation:3][citation:7].
- Client/file protection: obfuscation, encryption, file integrity checks [citation:3][citation:7].
- **RAM scanning**: constant check for injection traces; unsigned modules are suspicious [citation:3][citation:7].
- EXENS is **not kernel-level** currently, but EXBO is evaluating kernel-level development [citation:4][citation:12].
- WallHack/AimBot explicitly acknowledged as **not solvable by server validation or file protection** — only detection/blocking [citation:3][citation:7].

### Public ESP work for STALZONE (Java/OpenGL path)

- v24.2 ESP/Aimbot tools exist, targeting **JVM Heap read** — no memory writes [citation:1][citation:11].
- Techniques: Manual Map + unlink, no OpenGL prologue patching, shape scanning instead of fixed offsets [citation:1][citation:11].
- These target **Java client**. No public equivalent found for Rust client with EAC+EXENS [citation:1][citation:11].

### EOSSDK-Win64-Shipping.dll

- Present in STALZONE depots for both `bin_global` and `bin_ru` [citation:2][citation:6].
- 18.36 MiB, Windows 64-bit [citation:2].
- This is the EOS SDK module. EAC anti-cheat exports live here on EOS-based titles.
- Public EAC emulator/proxy article targets this DLL on **VRChat-like** titles — not STALZONE Rust client.

## Conclusions

1. **The UC article does not transfer.** It describes a VRChat-shaped EAC/EOS proxy: Windows hooks EOSSDK, tunnels to Linux/Proton where EAC runs in Wine. STALZONE Rust client blocks Proton; EAC is kernel-level; EXENS runs alongside [citation:4][citation:12].

2. **Two anti-cheat layers, different shapes.**
   - EXENS: user-mode, RAM scan, file integrity, server validation [citation:3][citation:7].
   - EAC: kernel-level, added as experiment on Rust client [citation:4][citation:12].

3. **Java client is the softer target.** Public ESP exists via JVM Heap read + Manual Map + unlink [citation:1][citation:11]. This matches your `jvmdump/` folder.

4. **Rust client is the harder target.** No public bypass found. EAC kernel driver sees external reads and injections. EXENS sees unsigned modules.

5. **`stalzone_rust/` already has the right artifact**: `EOSSDK-Win64-Shipping.dll`. The question is whether the Rust client imports the 8 EOS AntiCheat exports (`EOS_Platform_GetAntiCheatClientInterface`, `EOS_AntiCheatClient_*`). If it does, stubbing `GetAntiCheatClientInterface` → NULL may disable the EAC branch — but only if EAC driver has not attached.

6. **`stalzone_dll/` is dead weight** unless Ghidra analysis yields a specific weakness. It is reported detected; do not rebuild on it.

7. **`EXENS-WEAKPOINTS.md` exists** but content unknown. This is likely the highest-value file in the repo for the current objective.

## Open Questions (require repo file contents)

- What does `stalzone_rust/logs` show about EAC/EOS initialization?
- Does `stalzone_rust` contain a dump of `EOSSDK-Win64-Shipping.dll` exports?
- What is in `EXENS-WEAKPOINTS.md`?
- What does `stalzone_dll` do that got it detected — signature, behavior, or module list?