#!/usr/bin/env python3
"""RFC 7748 X25519, pure python. Check candidates from 23:15:22 log."""
P = 2**255 - 19

def x25519(sk, u_bytes):
    k = bytearray(sk)
    k[0] &= 248; k[31] &= 127; k[31] |= 64
    n = int.from_bytes(k, "little")
    x1 = int.from_bytes(u_bytes, "little") & (2**255 - 1)
    x2, z2, x3, z3, swap = 1, 0, x1, 1, 0
    for t in range(254, -1, -1):
        bit = (n >> t) & 1
        swap ^= bit
        if swap: x2, x3 = x3, x2; z2, z3 = z3, z2
        swap = bit
        A = (x2 + z2) % P; AA = A * A % P
        B = (x2 - z2) % P; BB = B * B % P
        E = (AA - BB) % P
        C = (AA + 121665 * E) % P
        DA = C * E % P
        A = (x3 + z3) % P; B = (x3 - z3) % P
        x3 = DA * DA % P; z3 = E * DA % P
        x2 = A * A % P; z2 = B * B % P
        z2 = z2 * DA % P
    if swap: x2, x3 = x3, x2; z2, z3 = z3, z2
    return (x2 * pow(z2, P - 2, P) % P).to_bytes(32, "little")

v = bytes.fromhex("a546e36bf0527c9d3b16154b82465edd62144c0ac1fc5a18506a2244ba449ac4")
u = bytes.fromhex("e6db6867583030db3594c1a424b15f7c726624ec26b3353b10a9023d5a1f3f5")
exp = "c3da55379de9c6228a463c9fda8f7d0a4241d4b7a4fb3585d54d12048f8dcc8c8f"
got = x25519(v, u).hex()
print("sanity match:", got == exp)

# second vector: Alice priv/pub from RFC 7748
alice = bytes.fromhex("77076d0a7318a57d3c16c17251b26645df4c2f87ebc0992ab177fba51db92c2a")
alice_pub = "8520f0098930a754748b7ddcb43ef75a0dbf3a0d26381af4eba4a98eaa9b4e6a"
print("alice pub match:", x25519(alice, (9).to_bytes(32, "little")).hex() == alice_pub)

want = "fe27a4f45a29bec16bd5d198781e066fc350e783b62a0c5b60aa271e3e7e3c1c0"
print("want len ok:", len(want) == 64)
cands = {
 "s40+0x10 32B": "5706d3b73b94907a90d265fb422d792a32e68c3d6ade40d9a829624314f4a8b2",
}
cands["s40+0x10 reversed"] = bytes.fromhex(cands["s40+0x10 32B"])[::-1].hex()
for name, hx in cands.items():
    b = bytes.fromhex(hx)
    pub = x25519(b, (9).to_bytes(32, "little")).hex()
    print(name, "pub=", pub, "==want:", pub == want.lower())
