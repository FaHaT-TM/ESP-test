#!/usr/bin/env python3
from cryptography.hazmat.primitives.asymmetric.x25519 import X25519PrivateKey
from cryptography.hazmat.primitives import serialization

want = "fe27a4f45a29bec16bd5d198781e066fc350e783b62a0c5b60aa271e3e7e3c1c0"
def pub(raw):
    k = X25519PrivateKey.from_private_bytes(raw)
    return k.public_key().public_bytes(serialization.Encoding.Raw, serialization.PublicFormat.Raw).hex()

# sanity: RFC 7748 Alice
a = bytes.fromhex("77076d0a7318a57d3c16c17251b26645df4c2f87ebc0992ab177fba51db92c2a")
print("sanity:", pub(a) == "8520f0098930a754748b7ddcb43ef75a0dbf3a0d26381af4eba4a98eaa9b4e6a")

cand = bytes.fromhex("5706d3b73b94907a90d265fb422d792a32e68c3d6ade40d9a829624314f4a8b2")
for name, b in (("s40+0x10", cand), ("rev", cand[::-1])):
    p = pub(b)
    print(name, p, "match:", p == want)
print("want:", want)
