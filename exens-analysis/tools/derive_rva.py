#!/usr/bin/env python3
"""Map EVP_*derive* string offsets in memory-layout image to RVAs."""
import sys
from pathlib import Path
blob = Path(sys.argv[1]).read_bytes()
for name in [b"EVP_PKEY_derive", b"EVP_PKEY_derive_init", b"EVP_PKEY_derive_set_peer",
             b"EVP_KDF_derive", b"EVP_KDF_CTX", b"EVP_PKEY_CTX_new", b"HKDF", b"exchange", b"salt"]:
    pos=0; hits=[]
    while True:
        i=blob.find(name,pos)
        if i<0: break
        hits.append(i); pos=i+1
    print(name, [hex(h) for h in hits[:8]], "count", len(hits))
