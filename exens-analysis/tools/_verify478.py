#!/usr/bin/env python3
"""Offline check: candidates from the 23:15:22 log vs X25519 pubkey
fe27a4f4... (pipewrite len 63 in same run). Pure python X25519."""
import ast

P = 2**255 - 19
def x25519(sk, u=9):
    x1, x2, z2, x3, z3, swap = u, 1, 0, sk, 1, 0
    k = int.from_bytes(sk, "little")
    for t in range(254, -1, -1):
        b = (k >> t) & 1
        swap ^= b
        if swap: x2, x3 = x3, x2; z2, z3 = z3, z2
        swap = b
        a = (x2 + z2) % P; aa = a*a % P; b_ = (x2 - z2) % P; bb = b_*b_ % P
        e = aa - bb; c = (aa + 121665*e) % P; da = c*e % P
        a = (x3 + z3) % P; b_ = (x3 - z3) % P; c_ = a*b_ % P; d = (c_+z3)*(c_+z3) % P - c_*c_ % P
        # standard ladder step (simplified below with pow inverses)
        pass
    return b""

def x25519_pub(sk):
    # ladder with explicit modular inverse each swap step
    x1, x2, z2, x3, z3, swap = 9, 1, 0, 1, 1, 0
    k = int.from_bytes(sk, "little")
    for t in range(254, -1, -1):
        bit = (k >> t) & 1
        swap ^= bit
        if swap: x2, x3 = x3, x2; z2, z3 = z3, z2
        swap = bit
        A = (x2+z2)%P; AA = A*A%P; B=(x2-z2)%P; BB=B*B%P; E=(AA-BB)%P
        C=(AA+121665*E)%P; DA=C*E%P
        A=(x3+z3)%P; B=(x3-z3)%P; Cx=A*B%P; D=(Cx+z3)**2%P - Cx*Cx%P
        # D needs care: use (z3 + B)^2 form below instead
        x3 = DA*DA%P; z3 = E*DA%P
        x2 = Cx*Cx%P; z2 = D%P
    if swap: x2, x3 = x3, x2; z2, z3 = z3, z2
    return (x2 * pow(z2, P-2, P) % P).to_bytes(32, "little")

# sanity vs RFC 7748 test vector
v = bytes.fromhex("a546e36bf0527c9d3b16154b82465edd62144c0ac1fc5a18506a2244ba449ac4")
exp = bytes.fromhex("c3da55379de9c6228a463c9fda8f7d0a4241d4b7a4fb3585d54d12048f8dcc8c")
got = x25519_pub(v)
print("rfc7748 sanity:", got.hex() == exp.hex(), got.hex())

want = bytes.fromhex("fe27a4f45a29bec16bd5d198781e066fc350e783b62a0c5b60aa271e3e7e3c1c0")
rows = []
for line in open("exens-analysis/tools/inner_derive_watcher.log", encoding="utf-8", errors="ignore"):
    line = line.strip()
    if "{" not in line: continue
    try: d = ast.literal_eval(line[line.index("{"):])
    except Exception: continue
    if isinstance(d, dict) and d.get("t") == "pipewrite" and d.get("len") == 63:
        rows.append(bytes.fromhex(d["hex"]))
for raw in rows:
    print("pipe63:", raw.hex())
    print(" pub at 12..44:", raw[12:44].hex(), "matches want:", raw[12:44] == want)

cands = {
  "s40+0x10 (32B at 0x37b8440+0x10 in 4771/48ce)": "5706d3b73b94907a90d265fb422d792a32e68c3d6ade40d9a829624314f4a8b2",
  "s40+0x10 reversed": bytes.fromhex("5706d3b73b94907a90d265fb422d792a32e68c3d6ade40d9a829624314f4a8b2")[::-1].hex(),
  "rcx after 32B at 0x38296d0": "a07ecfcdf67f000040847b0300000000",
  "rcx after+0x10 32B": "300506032b6570000000000000000000",
}
for name, hx in cands.items():
    b = bytes.fromhex(hx)
    if len(b) != 32:
        print(name, "len", len(b), "skip (not 32)")
        continue
    pub = x25519_pub(b)
    print(name, "pub=", pub.hex(), "==want:", pub == want)
