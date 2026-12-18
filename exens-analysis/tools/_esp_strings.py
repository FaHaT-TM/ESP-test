"""Third pass: pull the useful plaintext out of the StalcraftESP DLL."""
import re
import sys
import json

PATH = "stalzone_dll/Не подтвержден 534023.crdownload"
data = open(PATH, "rb").read()
pat = re.compile(rb"[\x20-\x7e]{4,}")

strs = [(m.start(), m.group().decode("latin1")) for m in pat.finditer(data)]
out = open("exens-analysis/tools/_esp_strings.txt", "w", encoding="utf-8")
for off, s in strs:
    out.write("%08x\t%s\n" % (off, s))
out.close()
print("strings written:", len(strs))

# 1) settings JSON block
print("\n== settings json ==")
i = data.find(b'"espTaste"')
if i > 0:
    # walk back to the '{' that starts this block
    j = data.rfind(b"{", 0, i)
    k = data.find(b"\x00", i)
    blob = data[j:k].decode("latin1")
    print(blob[:6000])
    print("... len", len(blob))

# 2) java / game class references
print("\n== exbo / stalcraft package refs ==")
for off, s in strs:
    if re.search(r"exbo[/.]|stalcraft|ru\.stalcraft|/engine/", s, re.I):
        print("  %08x %s" % (off, s[:200]))

# 3) anything that looks like a game member/class name table
print("\n== android/jvm hints ==")
for off, s in strs:
    if re.search(r"GetStaticFieldID|FindClass|jvm|java/lang|jfieldID|GetMethodID|jni", s, re.I):
        print("  %08x %s" % (off, s[:160]))

# 4) EAC / anti-cheat notes
print("\n== anti-cheat strings ==")
for off, s in strs:
    if re.search(r"\bEAC\b|EasyAnti|BattlEye|anticheat|Anti-Cheat|Waechter|HwBp", s):
        print("  %08x %s" % (off, s[:220]))

# 5) big German sections: print first string of each 0x40-aligned cluster in .rdata
print("\n== .rdata string clusters (unique heads) ==")
seen = set()
for off, s in strs:
    if 0x17A000 <= off < 0x285000 and len(s) > 20:
        key = s[:24]
        if key in seen:
            continue
        seen.add(key)
print("unique .rdata strings>20:", len(seen))
