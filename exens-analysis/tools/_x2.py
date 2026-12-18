#!/usr/bin/env python3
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

def H(s):
    s = s.strip()
    if len(s) % 2: s = s[:-1]
    return bytes.fromhex(s)

alice = H("77076d0a7318a57d3c16c17251b26645df4c2f87ebc0992ab177fba51db92c2a")
alice_pub = H("8520f0098930a754748b7ddcb43ef75a0dbf3a0d26381af4eba4a98eaa9b4e6a").hex()
got = x25519(alice, (9).to_bytes(32, "little")).hex()
print("alice sanity:", got == alice_pub, got)

want = H("fe27a4f45a29bec16bd5d198781e066fc350e783b62a0c5b60aa271e3e7e3c1c0").hex()
cand = H("5706d3b73b94907a90d265fb422d792a32e68c3d6ade40d9a829624314f4a8b2")
for name, b in (("s40+0x10", cand), ("s40+0x10 rev", cand[::-1])):
    pub = x25519(b, (9).to_bytes(32, "little")).hex()
    print(name, "pub=", pub, "==want:", pub == want)
