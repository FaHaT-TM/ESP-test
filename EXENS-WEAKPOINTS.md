# EXENS — verified weak points

Written 2026-12-15 from the artifacts on this machine. Every row names the file
that carries the proof and the command that re-produces the number. Rows marked
**verified today** were re-run while writing this document; rows marked
**cited** come from `DYNAMIC.md` / `AUDIT.md` / `EXENS.md` and are not
re-derivable without a live session.

---

## 1. Service runs as `LocalSystem`, on demand

| | |
|---|---|
| Claim | The service is a `LocalSystem` `DEMAND_START` service named `exens`, and everything it reads from the machine is read with that account. |
| Proof | `DYNAMIC.md` §1, §2; `sc query exens` output quoted there; PID 6292 in the last live session |
| Binary | `ExensService.exe`, 12 320 408 bytes, sha256 `fe8f677b…0d0137`, matches `update.json` group `main` |
| Re-verify | `sc qc exens` and `sc query exens` (needs elevation) |
| Limit | Being `LocalSystem` is not a weakness by itself. It becomes one only when combined with item 4: a privileged process that accepts a loopback name and returns a process list. |

## 2. Service does not enumerate drivers — the game does

| | |
|---|---|
| Claim | `EnumDeviceDrivers` appears **0 times** in the service image and **0** in the service heap over 180 s and 426 s. The driver list is produced by `K32EnumDeviceDrivers` inside `stalzoner.exe`. |
| Proof | `DYNAMIC.md` §7 point 4; `EXENS.md` §2.2 with the packet names `PacketBCListDriversRequest` / `…Response` found in the game's string blob at `0x4a8e73d`, plus copies at `0x4a8e74a` and `0x4abbc5c` |
| Re-verify | `python tools/bin_grep.py --image dump_live5/image.bin EnumDeviceDrivers` → 0; the game side is a string hit in `stalzoner.exe`, not a call, so it needs the live hook |
| Limit | Proving the string exists is not proving the call site. AUDIT §14.12 already walked back an earlier overclaim of the same shape (`OpenProcess` in the service = 0 hits). The list content the service forwards is real (`DYNAMIC.md` §7: 437 names at rest, 94 in the image, 65 full paths) but the **method that produced 437 is not recorded**. My own re-count on the two string heaps gives 40 unique module names (`dump`) and 98 (`dump_live2` session) — different scope, not the same number. Treat 437/94/65 as **unreproducible until the producing command is named**. |

## 3. Process list exists in plaintext in the service heap before encryption

| | |
|---|---|
| Claim | `[rsp+0x40]` at `0x3a4771` (in the function reached from `0x37b7db0`) points at the container that holds UTF-16 process paths and the pipe's public key. Encryption happens downstream in the same call. |
| Proof | `DYNAMIC.md` §7 steps 10–11; `container_sample/s40_512.bin`; `container_sample/s40_512.parse.json` |
| Addresses | container-at-`rsp+0x40`: `0x3a4771`; holder: `0x37b7db0`; key `fe27a4f4…` appears at `+0x80` and `+0x1d0` of the 512-byte sample |
| Verified today | `python tools/container_parse.py container_sample/s40_512.bin` → `paths=2 unique=2 sys=0 key_blocks=3`, `boundary: joins=1 layouts=8 last_tail=88`, `result: step NOT confirmed, 8 layouts fit (nul/align/hdr ambiguous)` |
| Limit | **The record layout is not proven.** Eight layouts still fit at 512 bytes. The step to 4096 bytes has never been taken, so `checks.md` items 5–7 cannot pass and the `tag/u16` reading is explicitly a hypothesis. This is the cheapest open item in the corpus and it needs one live run. |

## 4. Pipe is addressed by name, and the name is a constant

| | |
|---|---|
| Claim | `\Device\NamedPipe\exens_service`, handle `0x390`, discovered through `NtQueryObject` class 1 (name length 62 bytes) |
| Proof | `exens/pipes.json`; `exens/imports.txt`; `DYNAMIC.md` §3 |
| Verified today | `pipes.json` → `\Device\NamedPipe\exens_service`, 4 handshake frames |
| Handshake bytes | 63 bytes = 7-byte prefix + X25519 SPKI header `302a300506032b656e032100` + 32-byte key + 12-byte tail, recorded in `ghidra_out/README.md` |
| Crypto, settled | Signatures are Ed25519 (OID `0x70` = 112); key agreement is X25519 (OID `0x6e` = 110). Derive body starts at `0x38f366` (label confirmed from in-body OpenSSL strings `crypto\evp\exchange.c` line `0xe1` code `0xc0102`); `salt`/`info` at `0x77f290` / `0x77f27e`. Call into the derive at `0x399070` — one call per world entry, `rdx != 0` is the case that matters. |
| Limit | The derive **has never been observed live**. Five windows, `hits: 0`, with a positive control proving the hooking mechanism works (`0x3c94b0` → 10 378 hits in 45 s). So the zero means the operation did not run in the window, not that the hook failed. Also: the pipe carries telemetry; it is not a path to entity data. |

## 5. Not proven, do not build on it

| Statement | Status |
|---|---|
| "EXENS is userland-only, so RPM is safe" (`research/*.md`) | **false as a package claim.** EXENS is userland; the game process is held by `EasyAntiCheat_EOS`. `DYNAMIC.md` §7: `ReadProcessMemory` on the game → **error 5**, `DebugActiveProcess` → **0xC0000022**, `EnumProcessModulesEx` → **5**, session `Mode: 1`, 7 of 28 EOS AntiCheatClient functions in use. |
| Overlay is not scanned | **refuted** by packet names in the game's registry: `PacketOverlayDetection`, `PacketCBSwapBuffersCheat`, `PacketBCListWindowsRequest` → `PacketCBFoundOpenedWindow` |
| `JAVA_TOOL_OPTIONS` / `-javaagent` reaches the game JVM | **untested.** `jvm.dll` (33 634 040 bytes) and `stalzone.exe` (183 544 bytes) are both fully packed — zero hits for `java/lang/Object`, `HotSpot`, `-classpath`, `JNI_CreateJavaVM`. Absence proves nothing, so the door is open until `jvmdump/probe.ps1` says otherwise. |
| Game classes can be read from `classes.jar` offline | **false.** 63 211 entries, all `compress_type 8`, **0** start with `CA FE BA BE`. Only 58 plaintext members: bundled zstd C sources and an empty `package-info.class`. Same result on the two Steam copies (`bin_global` 63 063 entries, `bin_ru` 63 211) — no older plaintext build exists on this machine. |
| DLL offsets (`jvm.dll+0x33E3320`, 40 000 cap, `0x60` record, `0x40` vote, `String.value+0x20`) are current | **stale.** Those come from a build compiled 2026-09-27; the DLL's own diagnostic gives up at phase 4/6 after 200 attempts and cites the 19.09 class rename. Treat as method reference, not a table. |
| Renderer is OpenGL | **false.** `logs/client.log`: DX12 via `dxcompiler.dll`, adapter `Dx12`, surface `Rgba8Unorm`, present mode `Fifo`. `glUniformMatrix4fv` / `wglSwapBuffers` plans are dead on this build. |

---

## Re-verification block

Everything below ran today, in this folder.

```
state.json           S6 PASS   gate {S0..S6}=PASS
unresolved.json      ['game_modules','popup_not_found']
signatures.json      anchors=11 unique=11 items=11
pipes.json           \Device\NamedPipe\exens_service  frames=4
decisions.log        51 lines
container_parse      512 B: paths=2 unique=2 sys=0 key_blocks=3
                     8 layouts fit, step NOT confirmed
classes.jar          63211 entries, CAFEBABE=0, named=58
libs.jar             20860 entries
jvm.dll              33 634 040 B, baseline strings = 0  (packed)
stalzone.exe           183 544 B, baseline strings = 0  (packed)
dump/image.bin       29.1 MB   dump_live5/image.bin  29.1 MB
jvmdump.jar          builds clean, --release 11, zero warnings
```

## The one-line summary

Three things are proven and usable: the service's privilege level, its
zero-enumeration design, and the plaintext container in its heap. Two things are
proven and closed: RPM on the game, and offline reading of `classes.jar`. One
thing decides the whole ESP: whether the game's JVM accepts an option from the
environment. That is one launch to answer.
