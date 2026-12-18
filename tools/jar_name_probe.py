#!/usr/bin/env python3
"""P0.1 — decide whether classes.jar entry names are derived from class names.

    python tools/jar_name_probe.py
    python tools/jar_name_probe.py --jar D:\\...\\bin_global\\classes.jar --pairs

Hypotheses tested, in order:
  1. hex digest of the plaintext path (several digests, several normalisations)
  2. hex digest of the plaintext path with a salt prefix/suffix taken from the
     build (version string, "exbo", "stalcraft", the archive name)
  3. entry names are random per build: then identical names across two installed
     builds must carry identical plaintext-class identity. Reported as overlap.

Output is one line per hypothesis family plus a final verdict line that starts
with PAIRS= so the result is greppable.
"""
from __future__ import annotations

import argparse
import hashlib
import os
import sys
import zipfile

STEAM = r"D:\SteamLibrary\steamapps\common\STALZONE\bin_global\classes.jar"
EXBO = r"C:\Games\EXBO\runtime\stalcraft\classes.jar"

DIGESTS = {
    "md5": hashlib.md5,
    "sha1": hashlib.sha1,
    "sha224": hashlib.sha224,
    "sha256": hashlib.sha256,
    "sha384": hashlib.sha384,
    "sha512": hashlib.sha512,
    "blake2b": hashlib.blake2b,
    "blake2s": hashlib.blake2s,
}

SALTS = ["", "exbo", "EXBO", "stalcraft", "STALCRAFT", "stalzone", "classes",
         "exbo/stalcraft", "v1", "1"]


def variants(path_no_ext: str) -> list[str]:
    """Every plausible normalisation of one class path."""
    out = {path_no_ext, path_no_ext + ".class"}
    dotted = path_no_ext.replace("/", ".")
    out.add(dotted)
    out.add(dotted + ".class")
    out.add("/" + path_no_ext)
    out.add(path_no_ext.lower())
    out.add(path_no_ext.upper())
    return sorted(out)


def seed_names(jar: zipfile.ZipFile) -> list[str]:
    """Class paths we already know in plaintext: every named .class member."""
    names = []
    for info in jar.infolist():
        name = info.filename
        if name.endswith(".class") and not name.startswith("META-INF"):
            names.append(name[:-6])
    return names


def probe(jar_path: str, extra_plain: list[str]) -> int:
    with zipfile.ZipFile(jar_path) as jar:
        all_names = set(jar.namelist())
        seeds = seed_names(jar)
        seeds.extend(extra_plain)
        seeds = sorted(set(seeds))
        print(f"jar          {jar_path}")
        print(f"entries      {len(all_names)}")
        print(f"plain seeds  {len(seeds)}")
        if not seeds:
            print("PAIRS=0 reason=no-plaintext-seeds")
            return 1

        hits: list[tuple[str, str, str, str]] = []
        for digest_name, digest in DIGESTS.items():
            for salt in SALTS:
                for seed in seeds:
                    for variant in variants(seed):
                        material = (salt + variant) if salt else variant
                        for encoding in ("utf-8", "utf-16-le", "utf-16-be"):
                            try:
                                raw = material.encode(encoding)
                            except UnicodeEncodeError:
                                continue
                            value = digest(raw).hexdigest()
                            if value in all_names:
                                hits.append((digest_name, salt or "-", variant, value))
                            if value.upper() in all_names:
                                hits.append((digest_name + "/upper", salt or "-",
                                             variant, value.upper()))

        print(f"digests      {', '.join(DIGESTS)}")
        print(f"salt family  {len(SALTS)} variants")
        if hits:
            print("HITS")
            for digest_name, salt, variant, value in hits[:20]:
                print(f"  {digest_name:14} salt={salt:12} {variant} -> {value}")
        print(f"PAIRS={len(hits)}")
        return 0 if hits else 1


def overlap(a_path: str, b_path: str) -> None:
    with zipfile.ZipFile(a_path) as a, zipfile.ZipFile(b_path) as b:
        sa, sb = set(a.namelist()), set(b.namelist())
        shared = sa & sb
        only_a, only_b = sa - sb, sb - sa
        print(f"A entries    {len(sa)}")
        print(f"B entries    {len(sb)}")
        print(f"shared names {len(shared)}")
        print(f"only in A    {len(only_a)}")
        print(f"only in B    {len(only_b)}")
        same_bytes = 0
        checked = 0
        for name in shared:
            if checked >= 200:
                break
            ia, ib = a.getinfo(name), b.getinfo(name)
            if ia.file_size != ib.file_size or ia.CRC != ib.CRC:
                continue
            checked += 1
            try:
                if a.read(name) == b.read(name):
                    same_bytes += 1
            except Exception:
                pass
        print(f"shared+identical (first {checked}): {same_bytes}")
        # Plaintext members (package-info, bundled sources) are shared by
        # construction. A hash-named map that is genuinely derived from class
        # names must overlap far more than that.
        ratio = len(shared) / max(len(sa), len(sb))
        if ratio > 0.5:
            print(f"verdict: {ratio:.0%} of names overlap - naming is derived, "
                  "not random")
        else:
            print(f"verdict: {ratio:.1%} of names overlap - hash names are "
                  "per-build random; the only stable names are the plaintext "
                  "members")


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--jar", default=STEAM)
    parser.add_argument("--other", default=EXBO)
    parser.add_argument("--pairs", action="store_true",
                        help="also compare two installed builds")
    parser.add_argument("--seeds", default="",
                        help="comma separated extra plaintext class paths")
    args = parser.parse_args()

    extra = [s.strip() for s in args.seeds.split(",") if s.strip()]
    if not os.path.exists(args.jar):
        print(f"missing jar: {args.jar}")
        return 2

    code = probe(args.jar, extra)
    if args.pairs and os.path.exists(args.other):
        print()
        overlap(args.jar, args.other)
    return code


if __name__ == "__main__":
    sys.exit(main())
