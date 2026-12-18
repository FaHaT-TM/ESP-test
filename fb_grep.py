import re, zlib, os

base = r'C:\Users\1vvv1\AppData\Roaming\Freebuff\Partitions\freebuff-hosted-v1-1c4c1fc439476f864d7b02afe278afe17e8c6c47663dcb50defb22e23dc9a97c\Cache\Cache_Data'

def gunzip_all(raw):
    out = []
    i = 0
    while i < len(raw):
        if raw[i:i+2] != b'\x1f\x8b':
            i += 1
            continue
        try:
            d = zlib.decompressobj(16+zlib.MAX_WBITS)
            out.append(d.decompress(raw[i:]))
            i += len(raw) - len(d.unused_data)
        except Exception:
            i += 2
    return b''.join(out).decode('utf-8','replace')

# Search all chunks for 'providerLabel' to find where it's computed
for f in sorted(os.listdir(base)):
    p = os.path.join(base,f)
    if not f.startswith('f_'):
        continue
    try:
        raw = open(p,'rb').read()
    except Exception:
        continue
    txt = gunzip_all(raw)
    hits = list(re.finditer(r'providerLabel', txt))
    if hits:
        print('###', f, len(hits))
        for m in hits[:3]:
            h = m.start()
            print(repr(txt[max(0,h-200):h+200]))
            print('---')
