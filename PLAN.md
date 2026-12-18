# PLAN — external ESP for STALZONE against EXENS + EAC

Date 2026-12-15. Basis: `EXENS.md`, `DYNAMIC.md`, `AUDIT.md`, `ghidra_out/README.md`,
`EXENS-WEAKPOINTS.md`, and a fresh analysis of
`D:\SteamLibrary\steamapps\common\STALZONE` (this document, §1).

Read §2 before §3. The plan is ordered by *cheapness of falsification*, not by
feature value: every phase ends in a gate that can kill the plan before it costs
a ban.

---

## 1. What the install tree added

| # | Finding | Consequence |
|---|---|---|
| 1 | Runtime is a **custom stripped JDK 9.0.6.4** (`bin_global\win64\java\release`). `MODULES` contains **`java.instrument`** and **does not contain `jdk.attach`** or `jdk.jdi`. | `-javaagent` at launch is architecturally possible. Dynamic attach and `jcmd`/JDI are compiled out. Exactly one Java-level door exists. |
| 2 | `classes.jar` 63 211 entries and `libs.jar` 20 860: **both** encrypted, 0 of ~1 400 sampled start with `CA FE BA BE`. | No offline bytecode, and no "one jar is plaintext" shortcut. |
| 3 | 12 `package-info.class` entries keep their **real paths**: `exbo/stalcraft/client`, `.../engine/clientcore`, `.../engine/input`, `.../engine/natives`, `.../engine/model/lktk`, `.../engine/efk/client`, `.../engine/steam/jni`, `.../dev/metric`, `.../dev/zlib`, `.../dev/exens/obf`, `.../dev/exens/service`, `exbo/log/tinylog` | The package tree is known for free. These are the `include=` targets for a class dump, and they say where to look: `clientcore` and `model` for entities, `input` for camera. |
| 4 | `strings.dat` (1 740 608 B) is encrypted like the classes | no free string table |
| 5 | Session recordings: **87 MB** across 11 files, magic `SRSESSX`, version `0001`, then a constant key id `91613105d0421f00`, then 4 KiB blocks at **7.95 bits/byte entropy** | replays are encrypted ground truth: real frames, real entity counts, no anti-cheat attached |
| 6 | Two builds on disk: Steam `classes.jar` 63 063 entries / `stalzoner.exe` 79.03 MB vs EXBO 63 211 / 80.92 MB | a free version diff, and a way to test whether entry names are content-addressed |
| 7 | `assets` + `modassets` (2 GB) are plaintext: `.bank`, `.mcal`, `.efkmodel`, `.cco` | world geometry and audio, not entity state. Useful for visibility raycasts later, not for the ESP core. |
| 8 | `start_protected_game.exe` 6.2 MB + `EasyAntiCheat\` present in the install root | EAC bootstraps the protected process from here; the launch chain in `sclauncher.log` matches `EXENS.md` §1 |
| 9 | `EasyAntiCheat\Settings.json` is plaintext: `executable: stalzone_rust/stalzoner.exe`, `productid bed02187768e44afb05319f40660d9fa`, `sandboxid 1319020a…`, `deploymentid 36bf5e69…`, `hide_bootstrapper: true` | the protected bootstrapper is **just a launcher**. The game binary can be started directly, outside EAC, which is the whole basis of P0.5. |
| 10 | `sclauncher.log` carries the exact argv: `-Djava.library.path=bin_ru/win64/java/bin -Dfile.encoding=UTF-8 -Dread_derived=true -DusePrestitchedAtlas=true -Dgame_distributor=STEAM -Dpatch_assets_dir=bin_ru/patchassets --graphics-api dx12` | reproducible launch, no guessing |
| 11 | Neither `stalzoner.exe` (82.9 MB, 137 293 printable runs, entropy 6.45) nor `jvm.dll` (33.6 MB, 12 805 printable runs) is packed | unlike the service, these are ordinary binaries; the absence of `-javaagent`/`JAVA_TOOL_OPTIONS` strings in `stalzoner.exe` means the argv is built **outside** it, which matches the log |

---

## 2. The core architecture decision, stated once

The task is "external ESP that survives the checks". Three facts force the shape:

1. **Reading the game from outside is closed.** `DYNAMIC.md` §7: `ReadProcessMemory`
   on `stalzoner.exe` → **error 5**, `DebugActiveProcess` → `0xC0000022`,
   `EnumProcessModulesEx` → 5. An external reader with a handle cannot exist.
2. **A native module inside the game is the shape the checks are built for.**
   `PacketBCCheckModuleTables`, `PacketBCHookCheckRequest`,
   `PacketBCFindPatternRequest`, `PacketBCReadMemory` all exist to catch exactly
   "unsigned DLL + inline hooks + byte signatures".
3. **A Java agent adds none of those things.** No PE module in the process, no
   inline hook, no signature in native memory, no handle. What it adds is a jar on
   the JVM's class path and entries in the JVM's own module/class tables.

So the plan's spine:

```
in-process Java agent  ──►  shared memory  ──►  external overlay process
(layout + live values)      (or named pipe)      (DXGI + ImGui, click-through,
                                                  capture-excluded)
```

The overlay stays external and conventionally undetectable-ish. The data source
stops being a memory reader and becomes a reflectometer living inside the VM the
game already trusts. That is the whole bypass argument, and it is falsifiable in
one launch (§3, P0).

**If P0 says the door is shut**, the plan does not silently fall back to the DLL.
It stops, and §6 lists what the DLL route costs.

**Where the server enters.** It does not, until P5. `EasyAntiCheat\Settings.json`
names `stalzone_rust/stalzoner.exe` as the protected executable, and the
bootstrapper is a launcher, not the game — so the client can be started directly,
with the argv from `sclauncher.log`, and the character screen loads with no
session, no login and no EAC in the process. That is P0.5: the entire pipeline —
agent, offsets, matrix, overlay — proven on a real 3D actor before a single packet
is sent. Server-side detection is a P5 measurement problem, not a P0 engineering
one, and mixing them is what makes people take risks they cannot measure.

---

## 3. Phases

Effort figures assume one operator and the artifacts already in `123/`.

### P0 — three offline checks, one launch, no code (½ day)

Everything here is free or costs one login. Do them in this order.

**P0.1 — is the jar entry name a hash of the plaintext class name?** (offline, 2 h) — **RUN, negative**

`tools/jar_name_probe.py` tested 8 digests × 10 salt variants × 4 path
normalisations × 3 encodings against 13 plaintext seeds (the 12 `package-info`
paths plus one bundled source) on the Steam build: **`PAIRS=0`**.

The cross-build comparison closes the other half: Steam `classes.jar` 63 063
entries, EXBO 63 211, **243 names shared (0.4 %)** — and those 243 are exactly the
plaintext members (`package-info`, zstd sources, `tinylog.properties`), byte
identical. So hash names are **random per build**, not derived from the class
name. **This item is closed negative: no offline class map from naming.**

What survives it: the 12 real package paths (§1 item 3), and the cross-build
100 %-identical plaintext members. What dies: the dictionary idea. Recorded so it
is not re-attempted.

**P0.2 — is the agent door open?** (one launch, 15 min)

```
powershell -ExecutionPolicy Bypass -File jvmdump\probe.ps1
```

Sets `JAVA_TOOL_OPTIONS=-Xlog:gc*:file=C:\ofx_jvmdump\probe-gc.log`, waits ten
minutes. Log appears → the JVM parses environment options, `java.instrument` is
present, and the spine in §2 is live. Nothing appears → door shut, go to §6.

Then, if open, the real capture:

```
powershell -ExecutionPolicy Bypass -File jvmdump\run.ps1 -Out C:\ofx_jvmdump ^
    -Include exbo/stalcraft/client,exbo/stalcraft/engine/clientcore,exbo/stalcraft/engine/input
New-Item C:\ofx_jvmdump\go     # while standing in the world
```

Verification: `summary.txt` has `classes > 50`, `unsafe=true`, `READY` in
`agent.log`, and `classes-index.tsv` carries rows whose class name starts with
`exbo.`.

**P0.3 — is a replay decryptable?** (offline, 1 day, optional)

87 MB of encrypted but self-contained frames. The key id `91613105d0421f00` is
identical in all 11 recordings, so the seal key is build-level or account-level,
not per-recording. Read `StalcraftESP9.dll`'s note about the session format, then
find the writer in `stalzoner.exe` (Rust, symbols `sr_client.pdb`). Success here
means ground truth for entity counts and layout with **no game session at all** —
the safest possible oracle. Park it if P0.1/P0.2 already give the map.

**Gate G0**

| Result | Meaning | Next |
|---|---|---|
| P0.2 open | spine is viable | P1 |
| P0.2 shut, P0.1 or P0.3 yields a map | data known, delivery unsolved | §6 |
| both shut | no cheap path exists | §6, and the honest answer is "no ESP on this build" |

---

### P0.5 — the menu bench: character screen, no server, no EAC (1–2 days)

This phase exists because the character screen needs no session. It is where the
whole pipeline gets proven at zero risk: the agent loads, the offsets resolve, the
matrix projects, the overlay draws on a real 3D character instead of a synthetic
cube.

**How it starts.**

```
powershell -ExecutionPolicy Bypass -File bench\launch-menu.ps1
```

`-Mode direct` (default) runs `stalzone_rust\stalzoner.exe` with the argv copied
from `sclauncher.log` (§1 item 10). EAC never enters the process, no login, no
handshake, no `exens_service` conversation. `-Mode protected` runs
`start_protected_game.exe` for comparison — same argv, bootstrapper included. Both
modes inherit `JAVA_TOOL_OPTIONS`, so the agent loads either way.

**What the script reports, and what each answer means.**

| Observation | Meaning | Next |
|---|---|---|
| window appears, `EAC: absent` | client runs unprotected | good bench, continue |
| `agent.log` present with `agent up` | the JVM parsed the option — **door open** | P1 starts |
| `agent.log` absent | door shut, even without EAC | P0.2 answer is final; §6 |
| window never appears in direct mode | the client requires the bootstrapper or a login | retry `-Mode protected`, then `-NoAgent` to isolate |

The third row is the important one: **the direct launch is a cleaner door test
than the protected one**, because a failure there cannot be blamed on EAC.

**Why the menu is a real bench and not a stand-in.**

The character screen renders a full 3D actor — the one the player controls. So it
tests everything P1–P3 need, with no server:

1. the entity class is instantiated and reachable (the preview actor is a real
   instance of the player model class);
2. bone or part transforms exist, so head/feet points can be read the same way
   they will be in-game;
3. the camera is live, so world-to-screen can be validated by rotating the
   character and watching the box stay glued to the head;
4. the overlay's DXGI path, click-through, capture exclusion and cursor handling
   all get exercised on a window that is not a game session.

**Bench checks, in order.**

1. `summary.txt`: `unsafe=true`, `classes > 50`, and exbo packages present.
2. `python bench\menu_probe.py` → a ranked report. Look for a class with a triple
   of floats plus a `String` field, and a class holding a `java.util.ArrayList`
   of it. That pair is the entity and its container, and the menu instantiates
   both.
3. `run.ps1`-style trigger, then read the candidate's live floats through a
   throwaway agent build with a `println` of position — one number is enough to
   prove the offset. Do not build the shared-memory publisher yet.
4. Project that position through the camera and draw a box in the overlay.

**Gate G0.5** — rotating the character in the menu moves the box with the head, at
two resolutions, with the overlay invisible to capture and click-through working.
When this gate passes, the remaining work is the in-game path (matrix from the
camera, visibility gate), not the pipeline.

**What this phase deliberately does not touch:** any session, any login, any
server-authoritative value. All of it stays in §5's risk column until P5.

---

### P1 — field map: entities, health, name, faction (1–2 days)

Source: `classes-index.tsv` from P0.2, plus `heap.hprof` if `-Hprof 1` was used.

1. Filter rows to `exbo.stalcraft.*`, group by class, and rank classes by
   "has three floats adjacent, has one reference to `java.lang.String`, has an
   int/long id". The DLL already proved that shape exists and that `String.value`
   sits at `+0x20`.
2. Confirm by finding the **container**: a class with one field of type
   `java.util.ArrayList` or `java.util.HashMap` holding the entity type, plus an
   `int` size. `hprof` settles it: instances of the candidate class, and the array
   that references them.
3. Record the final table in the ESP's config, one block:

```
variant,64,42.5,S,42.5         # player position
variant,68,96.5,F,96.5         # health
variant,72,0x10,N,0x10         # name ref
```

4. Verification: on a second session, the "alive count" derived from the offsets
   matches the number of names the game renders in the area. If they disagree, the
   map is wrong — not "close".

**Gate G1** — the map reproduces on a fresh launch with a different heap layout.
This is the gate the old DLL failed (`AUDIT.md`: heap base, oops, class offsets
must be measured at start).

---

### P2 — live values, still no native code (2–3 days)

The agent becomes a reader. Three sub-steps, each independently testable.

1. **Reach an instance.** `Unsafe.staticFieldBase`/`staticFieldOffset` on a static
   field of a known class gives the world/game singleton. If no singleton exists,
   install a `ClassFileTransformer` that returns `null` (no modification) but
   records the `this` reference of the world class's constructor — a Java-level
   observer that touches no bytecode.
2. **Sample at a human rate.** A daemon thread at 20–30 Hz, not 200. Read
   position/health/name per entity with `Unsafe.getFloat/getObject` at the P1
   offsets. Budget: 64 entities × 6 reads = 384 volatile reads per frame, which is
   nothing against a JIT-compiled loop.
3. **Publish.** `FileChannel.map` on a 64 KB file in `%LOCALAPPDATA%`, one header
   struct plus a fixed record array, sequence number for tearing. The overlay
   reads only this file: it never opens a handle to the game.

**Gate G2** — for ten minutes of walking, the overlay shows boxes that track heads
without drift, and `ReadProcessMemory` is never called by anything we wrote
(check: no `PROCESS_VM_READ` handle held on the game while the overlay runs).

---

### P3 — world-to-screen on the DX12 build (1–2 days)

The `research/` plan (RenderDoc + `glUniformMatrix4fv`) is dead: `client.log` says
DX12 via `dxcompiler.dll`. Two routes, cheapest first.

1. **From the agent (preferred).** The camera is `exbo/stalcraft/engine/input` or
   `clientcore`: find the class holding `position` (Vec3) and `yaw/pitch` (two
   floats). With those, build the view matrix in the overlay: `lookAt` +
   perspective with the game's FOV read from the same class. No GPU hook at all.
2. **From the swapchain (fallback).** Only if 1 fails: constant-buffer capture via
   a separate DXGI process is not possible; this becomes an in-game native hook,
   which is §6, not this phase.

**Gate G3** — a stationary marker at a known entity's position projects onto that
entity's head at three different camera angles and two resolutions.

---

### P4 — the overlay, i.e. the part the checks can see (2 days)

The only detectable object we own is a window and a process.

| Check (from `EXENS.md` §2) | What it looks at | Mitigation |
|---|---|---|
| `PacketBCListProcessesRequest` | process names; `"hack"` substring blacklist confirmed | name the binary something dull and unrelated to the game; never ship it as `esp.exe` |
| `PacketBCListWindowsRequest` → `PacketCBFoundOpenedWindow` | window classes, titles, visibility, size | borderless layered window, `SW_HIDE` when not focused, no title, class name derived from the OS default; do not use a known cheat overlay class |
| `PacketOverlayDetection` | overlay heuristics (topmost + transparent + covering the client) | `WDA_EXCLUDEFROMCAPTURE` so it is absent from any capture, and no `WS_EX_LAYERED` alpha trickery beyond what ImGui needs |
| `PacketCBSwapBuffersCheat` | swapchain hooks inside the game | we never touch the game's swapchain — our own window, our own device |
| `PacketBCCheckModuleTables` | unsigned PE modules in the game | we add none. The agent is a jar, not a module. |
| `PacketBCHookCheckRequest` | prologue bytes at known functions | we hook nothing. No DR registers, no VEH, no inline patch. |
| `PacketBCReadMemory` | memory reads by other processes on the game | we never open the handle |
| `PacketBCFindPatternRequest` | byte signatures in game memory | nothing of ours lands in game memory |
| File integrity | hashes of game files | we modify none. The agent is loaded through the environment, not a patched file. |

Verification: a self-check tool that enumerates our own process's handles and
modules and asserts (a) no handle to `stalzoner.exe`, (b) no window class in the
known-cheat set, (c) no `WS_EX_TOPMOST` while the game is unfocused.

**Gate G4** — 30 minutes of play with the overlay running, then re-read
`decisions.log`-equivalent on the client side: no new popup, no session warning,
no file-integrity flag. Cheap proxy for a real detection test.

---

### P5 — feature set, in risk order (3–5 days)

Ship in this order, not the order in `feature-matrix`: each step adds information
advantage, and information advantage is the only thing the server can measure.

1. **Radar** — top-down minimap of positions only. No boxes on screen. Lowest
   statistical footprint: you look at a second monitor, you do not snap to targets.
2. **ESP boxes/health/name** — with a **visibility gate**: only draw entities that
   pass a raycast against `assets`/`modassets` geometry (`mcal`/`efkmodel` meshes
   are on disk). Drawing through walls is the single biggest behavioural tell.
3. **Loot/artifact/container ESP** — pure information, no combat correlation.
4. **Snaplines, distance, faction colours** — cosmetic.
5. **No aimbot** in the first build. If ever: humanised, capped, visibility-gated,
   with reaction jitter, and never on a target the player cannot see.
6. **No movement alteration of any kind** — server-validated per `EXENS.md` §2.
   Speed, fly and teleport are not "risky", they are instant.

**Gate G5** — two weeks of normal play on a throwaway account with P5.1–P5.4, no
ban. That is the only measurement that matters, and it is a measurement, not a
proof: `EXENS.md` §2 records a ~2 h average delayed ban, so a clean week is not a
clean verdict, it is an absence of evidence.

---

### P6 — maintenance (ongoing)

1. Every game patch: re-run P0.2 (`run.ps1`) and diff `classes-index.tsv`.
   Field offsets that moved are the diff; nothing else needs re-derivation. This
   is the whole reason to prefer the agent over a signature-scanned DLL.
2. Keep both installed builds (`D:\SteamLibrary\...\STALZONE` and
   `C:\Games\EXBO`) as A/B for the diff in P0.1.3.
3. Overlay: one `config.ini`, `INSERT` menu, `END` quit — already in
   `esp/` from the earlier build.

---

## 4. What is already built and reusable

| Artifact | State | Role in this plan |
|---|---|---|
| `jvmdump/` (agent, build script, probe, runner) | builds clean, exercised on a live JVM, field offsets verified | P0.2, P0.5, P1, P2 core |
| `bench/launch-menu.ps1` | written, argv copied from `sclauncher.log`, reports EAC presence, agent state, window | P0.5 |
| `bench/menu_probe.py` | written, tested against a synthetic index: 3-field float chunking, health/string/container scoring | P0.5, P1 |
| `esp/` (DX11 + ImGui overlay, click-through, capture-excluded, W2S math, config, menu) | complete, compiles, offsets are `FILL:` | P3, P4, P5 rendering |
| `offsets/signatures.json` (11 unique anchors) | verified | P6, only if a native path is ever needed |
| `exens-analysis/tools/*.py` (88 scripts) | verified | service-side branches |
| `EXENS-WEAKPOINTS.md` | verified today | the check→mitigation table in P4 |

The gap between those and a working ESP is exactly P1–P3: one field table and one
matrix. Both are gated on P0.2. That is why P0 comes first.

---

## 5. Explicit risk register

| Risk | Likelihood | Impact | Mitigation |
|---|---|---|---|
| `JAVA_TOOL_OPTIONS` is ignored by the custom runtime | medium — the JDK is stripped and `jvm.dll` is packed | plan stops at G0 | `bench\launch-menu.ps1` in direct mode answers it without EAC in the picture |
| Direct launch does not reach the menu | low-medium — the bootstrapper may pass state or a login may be required | bench unavailable | `-Mode protected`; `-NoAgent` isolates the cause |
| Behaviour seen in the menu is not behaviour seen in a session | high | false confidence | the bench validates the pipeline only; every detection conclusion waits for P5 |
| Launcher scrubs the environment before `JNI_CreateJavaVM` | medium | same | same probe; if shut, try `_JAVA_OPTIONS` and `JDK_JAVA_OPTIONS` in that order, then stop |
| The game detects a jar on the class path (custom loader, manifest check) | low-medium | ban | probe with a do-nothing agent first; if the client still boots and the world loads, the loader accepted it |
| The agent's own classes appear in the module table | low | `ModuleTables` flag | agent lives in the app class loader, not a named module; verify with the index dump that no `exbo`/`jvm` module lists us |
| Behavioural statistics catch ESP use | medium | delayed ban | P5 order: radar first, visibility-gated boxes, no aimbot |
| Replay/screenshot capture submitted to the server | medium | manual review | `WDA_EXCLUDEFROMCAPTURE`; do not run overlays in fullscreen-exclusive |
| Heap layout differs per machine | high (already observed) | wrong offsets | agent measures offsets at runtime every launch, never hard-codes them |

---

## 6. If P0.2 is closed — what the native route actually costs

Not a fallback to be chosen lightly. Named honestly:

1. A native module must survive `PacketBCCheckModuleTables` (unsigned module),
   `PacketBCHookCheckRequest` (prologue diff), `PacketBCFindPatternRequest` (byte
   sweep), `PacketBCReadMemory`. The known working example does it with DR0–DR2
   breakpoints, a VEH stashed in `kernelbase.dll` cavities, and an
   `NtGetContextThread` guard on DR3 — i.e. it is a small hypervisor-shaped project,
   not a DLL with a hook.
2. That module still needs the **field map**, which is what P1 produces — so P1
   must be solved regardless. Without the agent, that means either P0.3 (replay
   decrypt) or Reshar/class-file carving from a heap dump obtained by the module
   itself (circular).
3. Server-side detection is unchanged by route: `EXENS.md` §2's
   statistical/behavioural analysis plus delayed bans. A native module does not
   help there; only P5's ordering does.

So: **P1 is the real bottleneck of the whole project, and P0.2 is the cheapest
possible way to get it.** That is the plan.

---

## 7. Immediate next actions, in order

1. ~~`python tools/jar_name_probe.py` — P0.1~~ **done, negative** (`PAIRS=0`, 0.4 % cross-build overlap). No offline class map by naming. Do not retry.
2. `powershell -ExecutionPolicy Bypass -File bench\launch-menu.ps1` — P0.5. Direct launch, no EAC, no server, agent attached. This is now the first real test: it answers the door question *and* sets up the bench in one launch.
3. If `agent.log` has `agent up`: sit on the character screen, `New-Item C:\ofx_jvmdump\go`, then `python bench\menu_probe.py`. That produces the ranked class report and the first candidate offset table, off-server.
4. If `agent.log` is absent in direct mode, run `-Mode protected`, then `-NoAgent`. Three results from one script decide the route:
   - agent works in both modes → door open, P1 continues;
   - agent works in neither → door shut, go to P0.3 (replay decryption) before any native code;
   - agent works only in protected mode → door open but the bootstrapper matters, which is worth knowing before P4.
5. P0.3 (replay decryption, 87 MB of `SRSESSX` frames, constant key id `91613105d0421f00`) only if step 4 lands on "shut".
