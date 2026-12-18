# checks.md — executable check per stage

Run from `exens-analysis/`. Python: `C:\Users\1vvv1\AppData\Local\Programs\Python\Python313\python.exe`.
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
   Expected: `paths=2 unique=2 sys=0 key_blocks=3`, then
   `boundary: joins=1 layouts=8` and
   `result: step NOT confirmed, 8 layouts fit (nul/align/hdr ambiguous)`.
   One join cannot prove a layout: both paths are 44 chars.
6b. Self-test of the boundary check (writes to a temp dir, no project file):
   `D=$(mktemp -d); python tools/_synth_container.py $D; python tools/container_parse.py $D/synth_good.bin | grep -E 'layouts|result'; python tools/container_parse.py $D/synth_bad.bin | grep -E 'layouts|result'; rm -rf $D`
   Expected: good `layouts=1`, `layout nul=2 align=8 hdr=8`,
   `result: step confirmed, 7/7 joins fit`; bad `layouts=0`,
   `result: step NOT confirmed, no layout fits every join`.
7. After the 4 KiB run: `python tools/container_parse.py container_sample/s40_4096.bin`
   Expected: `paths=N` with N >= 2, `sys=K`; `boundary: joins=N-1 layouts=1`
   and `result: step confirmed, N-1/N-1 joins fit` — the automated answer on
   the step. `layouts=0` refutes it (`narrowest join` shows the break), and
   every record then prints `hypothesis` instead of `confirmed`.
8. `python tools/container_diff.py --parsed container_sample/s40_4096.parse.json --ref <wmi.tsv>`
   Expected: `matched=M missing=X extra=Y`, X and Y explained.

## Watcher patch

9. `python -m py_compile tools/inner_derive_watcher.py` — silence means pass.
10. `python -c "s=open('tools/inner_derive_watcher.py',encoding='utf-8').read();print(s.count('hookAt(0x'), s.count('snap(s40, 4096)')+s.count('snap(s.s40, 4096)'), '0x38f734' in s)"`
    Expected: `8 4 False`.

## Artifacts

11. `python -c "import json;d=json.load(open('exens/pipes.json'));print(d['pipe']['name'], len(d['handshake']['frames']))"`
    Expected: `\Device\NamedPipe\exens_service 4`.
12. `python -c "print(sum(1 for _ in open('logs/decisions.log',encoding='utf-8')))"`
    Expected: line count printed; last line starts with `summary`.
