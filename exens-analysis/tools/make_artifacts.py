#!/usr/bin/env python3
"""Write the spec artifacts that need no live session:
  exens/pipes.json, exens/imports.txt, logs/decisions.log, checks.md

Sources: on-disk EXE import table, dump_live5/image.bin strings,
recon-runs/20261212-153122/modules/service/list.tsv, DYNAMIC.md facts.
No process is opened, no memory is read from a live target.
"""
import json
import os
from pathlib import Path

import pefile

ROOT = Path(__file__).resolve().parent.parent
EXE = Path(r"C:\Program Files\Exens\ExensService.exe")
IMG = ROOT / "dump_live5" / "image.bin"
MODS = ROOT / "recon-runs" / "20261212-153122" / "modules" / "service" / "list.tsv"
EXENS = ROOT / "exens"
LOGS = ROOT / "logs"

API_GROUPS = {
    "process/thread": [
        "CreateToolhelp32Snapshot", "Process32FirstW", "Process32NextW",
        "OpenProcess", "ReadProcessMemory", "EnumProcesses",
        "NtQuerySystemInformation", "QueryFullProcessImageNameW",
        "GetProcessImageFileNameW", "CreateProcessW", "TerminateProcess",
    ],
    "handles": [
        "NtQueryObject", "DuplicateHandle", "GetHandleInformation",
        "NtQueryInformationProcess", "CloseHandle",
    ],
    "files/pipe": [
        "CreateFileW", "ReadFile", "WriteFile", "PeekNamedPipe",
        "GetFinalPathNameByHandleW", "DeviceIoControl", "CreateNamedPipeW",
        "TransactNamedPipe", "GetFileInformationByHandleEx",
    ],
    "registry": [
        "RegOpenKeyExW", "RegQueryValueExW", "RegEnumKeyExW", "RegCloseKey",
    ],
    "window/desktop": [
        "EnumWindows", "GetWindowThreadProcessId", "GetClassNameW",
        "GetWindowTextW", "GetForegroundWindow", "EnumDesktopWindows",
        "OpenInputDesktop", "GetThreadDesktop",
    ],
    "driver/module": [
        "EnumDeviceDrivers", "GetDeviceDriverFileNameW",
        "EnumProcessModulesEx", "GetModuleFileNameExW",
    ],
    "network": [
        "GetExtendedTcpTable", "GetExtendedUdpTable", "GetIpNetTable",
        "WinHttpOpen", "WinHttpConnect", "WinHttpSendRequest",
        "WinHttpReceiveResponse", "WSASocketW", "WSAConnect", "send", "recv",
    ],
    "crypto/trust": [
        "BCryptOpenAlgorithmProvider", "BCryptGenerateKeyPair",
        "NCryptOpenStorageProvider", "CryptAcquireContextW",
        "CertGetCertificateChain", "WinVerifyTrust", "CryptCATAdminAcquireContext",
        "EVP_PKEY_derive", "X25519", "Ed25519",
    ],
    "anti-debug": [
        "IsDebuggerPresent", "CheckRemoteDebuggerPresent", "NtSetInformationThread",
        "OutputDebugStringW", "NtQueryInformationThread", "DebugActiveProcess",
    ],
}

PIPES = {
    "pipe": {
        "name": "\\Device\\NamedPipe\\exens_service",
        "handle": "0x390",
        "name_bytes": 62,
        "how": "NtQueryObject, ObjectNameInformation (class 1)",
        "source": "DYNAMIC.md step 9, pipe_name_check.log",
    },
    "not_a_pipe": {
        "offset": "0x278",
        "what": "C:\\Program Files\\Exens\\logs\\service.log",
        "source": "DYNAMIC.md step 9",
    },
    "handshake": {
        "public_key_hex":
            "fe27a4f45a29bec16bd5d198781e066fc350e783b62a0c5b60aa271e3e7e3c1c0",
        "spki_prefix_hex": "302a300506032b656e032100",
        "frames": [
            {"n": 1, "len": 63, "kind": "SPKI Ed25519, 12-byte prefix + 32-byte key"},
            {"n": 2, "len": 35, "kind": "unknown"},
            {"n": 3, "len": 107, "kind": "unknown"},
            {"n": 4, "len": 117, "kind": "unknown"},
        ],
        "source": "DYNAMIC.md steps 9 and 14, pipe write hook log",
    },
    "unverified": [
        "plaintext of frames 2-4",
        "whether 0x38f360 is the only key exchange path (one call seen)",
        "session key derivation inputs (no salt/info confirmed)",
    ],
}

CHECKS = """# checks.md — executable check per stage

Run from `exens-analysis/`. Python: `C:\\Users\\1vvv1\\AppData\\Local\\Programs\\Python\\Python313\\python.exe`.
Every command prints its own pass/fail string; compare the quoted output.

## S0–S6 (done, run 20261212-153122)

1. Gate state:
   `python -c "import json;d=json.load(open('recon-runs/20261212-153122/state.json',encoding='utf-8-sig'));print(d['stage'],d['status'],d['gate'])"`
   Expected: `S6 PASS {'S2': 'PASS', ..., 'S6': 'PASS'}`.
2. Unresolved list:
   `python -c "import json;print([x['item'] for x in json.load(open('recon-runs/20261212-153122/unresolved.json',encoding='utf-8-sig'))])"`
   Expected: `['game_modules', 'popup_not_found']`.

## Offsets (done 13.12.2026)

3. `python tools/anchor_sigs.py`
   Expected: `anchors=11 unique=11 non_unique=0`.
4. `python -c "import json;d=json.load(open('offsets/signatures.json'));print(d['anchors'], d['unique'])"`
   Expected: `11 11`.

## Container (static part done, live part pending)

5. `python tools/_extract_s40.py`
   Expected first line: `ptr=0x37b7db0 len=512`.
6. `python tools/container_parse.py container_sample/s40_512.bin`
   Expected: `paths=2 unique=2 sys=0 key_blocks=3`, two paths listed.
7. After the 4 KiB run: `python tools/container_parse.py container_sample/s40_4096.bin`
   Expected: `paths=N` with N >= 2, `sys=K`; deltas printed.
8. `python tools/container_diff.py --parsed container_sample/s40_4096.parse.json --ref <wmi.tsv>`
   Expected: `matched=M missing=X extra=Y`, X and Y explained.

## Watcher patch

9. `python -m py_compile tools/inner_derive_watcher.py` — silence means pass.
10. `python -c "s=open('tools/inner_derive_watcher.py',encoding='utf-8').read();print(s.count('hookAt(0x'), s.count('snap(s40, 4096)')+s.count('snap(s.s40, 4096)'), '0x38f734' in s)"`
    Expected: `8 4 False`.

## Artifacts

11. `python -c "import json;d=json.load(open('exens/pipes.json'));print(d['pipe']['name'], len(d['handshake']['frames']))"`
    Expected: `\\Device\\NamedPipe\\exens_service 4`.
12. `python -c "print(sum(1 for _ in open('logs/decisions.log',encoding='utf-8')))"`
    Expected: line count printed; last line starts with `summary`.
"""


def write_imports():
    pe = pefile.PE(str(EXE), fast_load=True)
    pe.parse_data_directories(
        directories=[pefile.DIRECTORY_ENTRY["IMAGE_DIRECTORY_ENTRY_IMPORT"]])
    rows = []
    for e in getattr(pe, "DIRECTORY_ENTRY_IMPORT", []) or []:
        for i in e.imports:
            rows.append((e.dll.decode(), i.name.decode() if i.name else f"#{i.ordinal}"))
    data = IMG.read_bytes()
    lines = [
        "# imports.txt — EXENS service API surface",
        "# Section 1: on-disk import table (VMProtect stub).",
        f"# file: {EXE}",
        f"# entries: {len(rows)} in {len({d for d, _ in rows})} DLLs",
        "",
    ]
    for dll, fn in rows:
        lines.append(f"{dll}\t{fn}")
    lines += [
        "",
        "# Section 2: API names found in the memory image (dump_live5/image.bin).",
        "# A hit is a byte match in the 30 519 296-byte image; it shows the name is",
        "# present, not that the code calls it.",
        "",
    ]
    total = 0
    for group, names in API_GROUPS.items():
        lines.append(f"[{group}]")
        for n in names:
            count = data.count(n.encode())
            total += count
            lines.append(f"{n}\t{count}")
        lines.append("")
    lines.append(f"# name hits total: {total}")
    (EXENS / "imports.txt").write_text("\n".join(lines) + "\n", encoding="utf-8")
    return len(rows), len({d for d, _ in rows}), total


def write_decisions():
    lines = ["# decisions.log — S7 module scoring, run 20261212-153122",
             "# score 3: non-Microsoft signer (Exbo); score 1: no company field; else 0",
             "# game modules: unavailable, EAC err=5 (unresolved.json)"]
    rows = []
    for raw in MODS.read_text(encoding="utf-8-sig").splitlines():
        if not raw.strip():
            continue
        p = raw.split("\t")
        if len(p) < 5:
            continue
        base, path, company, signer = p[0], p[2], p[3].strip(), p[4]
        score, why = 0, "Microsoft component"
        if "exbo" in signer.lower():
            score, why = 3, "Exbo North LLC signer"
        elif not company:
            score, why = 1, "no company field"
        rows.append((score, os.path.basename(path), company or "-", base, why))
    rows.sort(key=lambda r: -r[0])
    for score, name, company, base, why in rows:
        lines.append(f"S7 score={score} {base} {name} company={company} reason={why}")
    lines.append(f"summary modules={len(rows)} score3={sum(1 for r in rows if r[0] == 3)} "
                 f"score1={sum(1 for r in rows if r[0] == 1)} "
                 f"score0={sum(1 for r in rows if r[0] == 0)}")
    (LOGS / "decisions.log").write_text("\n".join(lines) + "\n", encoding="utf-8")
    return len(rows), sum(1 for r in rows if r[0] == 3)


def main():
    EXENS.mkdir(exist_ok=True)
    LOGS.mkdir(exist_ok=True)
    (EXENS / "pipes.json").write_text(
        json.dumps(PIPES, indent=1, ensure_ascii=False) + "\n", encoding="utf-8")
    n_imp, n_dll, n_hits = write_imports()
    n_mod, n_exbo = write_decisions()
    (ROOT / "checks.md").write_text(CHECKS, encoding="utf-8")
    print(f"pipes.json frames={len(PIPES['handshake']['frames'])}")
    print(f"imports.txt entries={n_imp} dlls={n_dll} name_hits={n_hits}")
    print(f"decisions.log modules={n_mod} exbo={n_exbo}")
    print(f"checks.md lines={len(CHECKS.splitlines())}")


if __name__ == "__main__":
    main()
