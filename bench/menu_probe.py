#!/usr/bin/env python3
"""Rank classes from a jvmdump classes-index.tsv.

    python bench/menu_probe.py                    # default index in C:/ofx_jvmdump
    python bench/menu_probe.py -i path\\classes-index.tsv -o report.md

The index has one row per field:

    class  loader  modifiers  super  field  type  static|instance  offset

This script does not need the class bytes. It finds, by shape alone:

  * vector candidates      three or more adjacent float fields
  * entity candidates      vector + health-ish float + String reference
  * containers             ArrayList / HashMap / arrays of the entity candidate
  * loaded game packages   which exbo.* packages the JVM actually has

Output: ranked candidates with exact offsets, ready to paste into a config.
"""
from __future__ import annotations

import argparse
import collections
import os
import re
import sys

DEFAULT_INDEX = r"C:\ofx_jvmdump\classes-index.tsv"

HEALTH_HINTS = ("health", "hp", "life", "def", "armor", "shield", "durab")
NAME_HINTS = ("name", "nick", "label", "title", "id")
VECTOR_TYPES = ("float", "double")
FACTION_HINTS = ("faction", "team", "side", "clan", "group")
CONTAINER_TYPES = ("java.util.ArrayList", "java.util.HashMap", "java.util.LinkedList",
                   "java.util.HashSet", "java.util.concurrent.ConcurrentHashMap")


def parse_offset(text: str) -> int | None:
    try:
        return int(text, 16) if text.startswith("0x") else None
    except ValueError:
        return None


def load(path: str) -> dict[str, list[dict]]:
    classes: dict[str, list[dict]] = collections.OrderedDict()
    with open(path, encoding="utf-8-sig") as handle:
        header = handle.readline()
        if not header.startswith("class\t"):
            raise SystemExit(f"not a classes-index.tsv: {path}")
        for line in handle:
            parts = line.rstrip("\n").split("\t")
            if len(parts) != 8:
                continue
            cls, loader, mods, sup, field, ftype, static, offset = parts
            classes.setdefault(cls, []).append({
                "loader": loader,
                "mods": mods,
                "super": sup,
                "name": field,
                "type": ftype,
                "static": static == "s",
                "offset": parse_offset(offset),
            })
    return classes


def vectors(fields: list[dict]) -> list[dict]:
    """Three adjacent instance floats/doubles: a position or direction candidate.

    Contiguous float stacks are chunked in threes, because the layout that
    matters is xyz followed by unrelated scalars (health, speed, id). A stack of
    five yields one triple and one discarded pair.
    """
    floats = sorted((f for f in fields
                     if not f["static"] and f["type"] in VECTOR_TYPES
                     and f["offset"] is not None),
                    key=lambda f: f["offset"])
    stacks: list[list[dict]] = []
    current: list[dict] = []
    for field in floats:
        width = 4 if field["type"] == "float" else 8
        if current and field["offset"] - current[-1]["offset"] != width:
            stacks.append(current)
            current = []
        current.append(field)
    if current:
        stacks.append(current)

    runs: list[dict] = []
    for stack in stacks:
        for start in range(0, len(stack) - 2, 3):
            runs.append(stack[start:start + 3])
    return runs


def score(cls: str, fields: list[dict]) -> tuple[int, list[str]]:
    reasons: list[str] = []
    points = 0
    runs = vectors(fields)
    if runs:
        points += 10 * len(runs)
        reasons.append(f"{len(runs)} vector run(s)")
    names = " ".join(f["name"].lower() for f in fields)
    types = {f["type"] for f in fields}
    if any(h in names for h in HEALTH_HINTS):
        points += 6
        reasons.append("health-like")
    if "java.lang.String" in types:
        points += 4
        reasons.append("string ref")
    if any(t in types for t in CONTAINER_TYPES):
        points += 5
        reasons.append("container")
    if cls.startswith("exbo."):
        points += 8
        reasons.append("game package")
    if "entity" in cls.lower() or "actor" in cls.lower() or "unit" in cls.lower():
        points += 6
        reasons.append("name hint")
    if any(f in names for f in FACTION_HINTS):
        points += 3
        reasons.append("faction-like")
    if types & {"long"}:
        points += 1
    return points, reasons


def report(classes: dict[str, list[dict]], out_path: str) -> None:
    total = len(classes)
    game = {c: f for c, f in classes.items() if c.startswith("exbo.")}
    packages = collections.Counter(c.rsplit(".", 1)[0] for c in game)

    ranked = []
    for cls, fields in classes.items():
        if cls.startswith(("java.", "javax.", "jdk.", "sun.", "com.sun.")):
            continue
        points, reasons = score(cls, fields)
        if points >= 8:
            ranked.append((points, cls, fields, reasons))
    ranked.sort(key=lambda row: (-row[0], row[1]))

    lines = []
    lines.append("# menu_probe report")
    lines.append("")
    lines.append(f"classes in index: {total}")
    lines.append(f"exbo.* classes:   {len(game)}")
    lines.append("")
    lines.append("## loaded game packages")
    lines.append("")
    for pkg, count in packages.most_common(40):
        lines.append(f"- {pkg}  ({count})")
    lines.append("")
    lines.append("## top candidates")
    lines.append("")
    for points, cls, fields, reasons in ranked[:60]:
        lines.append(f"### {cls}  score={points}  [{'/'.join(reasons)}]")
        lines.append("")
        lines.append("| offset | field | type | static |")
        lines.append("|---|---|---|---|")
        for field in sorted(fields, key=lambda f: (f["static"], f["offset"] or 0)):
            offset = f"0x{field['offset']:X}" if field["offset"] is not None else "?"
            lines.append(f"| {offset} | {field['name']} | {field['type']} | "
                         f"{'static' if field['static'] else ''} |")
        lines.append("")
        for run in vectors(fields):
            first = run[0]
            lines.append(f"- vector run at 0x{first['offset']:X}: "
                         + ", ".join(f["name"] for f in run))
        lines.append("")

    text = "\n".join(lines)
    with open(out_path, "w", encoding="utf-8") as handle:
        handle.write(text)

    print(f"classes {total}  exbo {len(game)}  candidates {len(ranked)}")
    print(f"report {out_path}")
    if not game:
        print("WARNING: no exbo.* classes in the index. The JVM loaded the agent")
        print("before the game classes, or retransform was off. Use -Retrans 1.")


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("-i", "--index", default=DEFAULT_INDEX)
    parser.add_argument("-o", "--out", default="bench/menu_probe_report.md")
    args = parser.parse_args()

    if not os.path.exists(args.index):
        print(f"missing index: {args.index}")
        return 2

    classes = load(args.index)
    report(classes, args.out)
    return 0


if __name__ == "__main__":
    sys.exit(main())
