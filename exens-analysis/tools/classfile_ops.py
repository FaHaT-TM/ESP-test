#!/usr/bin/env python3
"""Read a Java class file and disassemble its bytecode, opcode by opcode.

    python classfile_ops.py list   Foo.class
    python classfile_ops.py fields Foo.class
    python classfile_ops.py show   Foo.class --method getX

Every reference is resolved through the constant pool, so `getfield` prints the
class, the field name and its descriptor; `ldc2_w` prints the double literal.
That is the accessor you were pointed at: it shows, in order, exactly which
opcodes run on the way out of the field.
"""

import argparse
import struct
import sys

_TABLE = """
00 nop 0
01 aconst_null 0
02 iconst_m1 0
03 iconst_0 0
04 iconst_1 0
05 iconst_2 0
06 iconst_3 0
07 iconst_4 0
08 iconst_5 0
09 lconst_0 0
0a lconst_1 0
0b fconst_0 0
0c fconst_1 0
0d fconst_2 0
0e dconst_0 0
0f dconst_1 0
10 bipush 1
11 sipush 2
12 ldc 1
13 ldc_w 2
14 ldc2_w 2
15 iload 1
16 lload 1
17 fload 1
18 dload 1
19 aload 1
1a iload_0 0
1b iload_1 0
1c iload_2 0
1d iload_3 0
1e lload_0 0
1f lload_1 0
20 lload_2 0
21 lload_3 0
22 fload_0 0
23 fload_1 0
24 fload_2 0
25 fload_3 0
26 dload_0 0
27 dload_1 0
28 dload_2 0
29 dload_3 0
2a aload_0 0
2b aload_1 0
2c aload_2 0
2d aload_3 0
2e iaload 0
2f laload 0
30 faload 0
31 daload 0
32 aaload 0
33 baload 0
34 caload 0
35 saload 0
36 istore 1
37 lstore 1
38 fstore 1
39 dstore 1
3a astore 1
3b istore_0 0
3c istore_1 0
3d istore_2 0
3e istore_3 0
3f lstore_0 0
40 lstore_1 0
41 lstore_2 0
42 lstore_3 0
43 fstore_0 0
44 fstore_1 0
45 fstore_2 0
46 fstore_3 0
47 dstore_0 0
48 dstore_1 0
49 dstore_2 0
4a dstore_3 0
4b astore_0 0
4c astore_1 0
4d astore_2 0
4e astore_3 0
4f iastore 0
50 lastore 0
51 fastore 0
52 dastore 0
53 aastore 0
54 bastore 0
55 castore 0
56 sastore 0
57 pop 0
58 pop2 0
59 dup 0
5a dup_x1 0
5b dup_x2 0
5c dup2 0
5d dup2_x1 0
5e dup2_x2 0
5f swap 0
60 iadd 0
61 ladd 0
62 fadd 0
63 dadd 0
64 isub 0
65 lsub 0
66 fsub 0
67 dsub 0
68 imul 0
69 lmul 0
6a fmul 0
6b dmul 0
6c idiv 0
6d ldiv 0
6e fdiv 0
6f ddiv 0
70 irem 0
71 lrem 0
72 frem 0
73 drem 0
74 ineg 0
75 lneg 0
76 fneg 0
77 dneg 0
78 ishl 0
79 lshl 0
7a ishr 0
7b lshr 0
7c iushr 0
7d lushr 0
7e iand 0
7f land 0
80 ior 0
81 lor 0
82 ixor 0
83 lxor 0
84 iinc 2
85 i2l 0
86 i2f 0
87 i2d 0
88 l2i 0
89 l2f 0
8a l2d 0
8b f2i 0
8c f2l 0
8d f2d 0
8e d2i 0
8f d2l 0
90 d2f 0
91 i2b 0
92 i2c 0
93 i2s 0
94 lcmp 0
95 fcmpl 0
96 fcmpg 0
97 dcmpl 0
98 dcmpg 0
99 ifeq 2
9a ifne 2
9b iflt 2
9c ifge 2
9d ifgt 2
9e ifle 2
9f if_icmpeq 2
a0 if_icmpne 2
a1 if_icmplt 2
a2 if_icmpge 2
a3 if_icmpgt 2
a4 if_icmple 2
a5 if_acmpeq 2
a6 if_acmpne 2
a7 goto 2
a8 jsr 2
a9 ret 1
aa tableswitch -1
ab lookupswitch -1
ac ireturn 0
ad lreturn 0
ae freturn 0
af dreturn 0
b0 areturn 0
b1 return 0
b2 getstatic 2
b3 putstatic 2
b4 getfield 2
b5 putfield 2
b6 invokevirtual 2
b7 invokespecial 2
b8 invokestatic 2
b9 invokeinterface 4
ba invokedynamic 4
bb new 2
bc newarray 1
bd anewarray 2
be arraylength 0
bf athrow 0
c0 checkcast 2
c1 instanceof 2
c2 monitorenter 0
c3 monitorexit 0
c4 wide -1
c5 multianewarray 3
c6 ifnull 2
c7 ifnonnull 2
c8 goto_w 4
c9 jsr_w 4
ca breakpoint 0
fe impdep1 0
ff impdep2 0
"""

OPS = {}
for _line in _TABLE.strip().splitlines():
    _code, _name, _len = _line.split()
    OPS[int(_code, 16)] = (_name, int(_len))

BRANCHES = {0x99, 0x9a, 0x9b, 0x9c, 0x9d, 0x9e, 0x9f, 0xa0, 0xa1, 0xa2, 0xa3,
            0xa4, 0xa5, 0xa6, 0xa7, 0xa8, 0xc6, 0xc7}
NEWARRAY = {4: "boolean", 5: "char", 6: "float", 7: "double", 8: "byte", 9: "short",
            10: "int", 11: "long"}


class Reader:
    def __init__(self, data, at=0):
        self.d = data
        self.p = at

    def u1(self):
        v = self.d[self.p]
        self.p += 1
        return v

    def u2(self):
        v = struct.unpack_from(">H", self.d, self.p)[0]
        self.p += 2
        return v

    def u4(self):
        v = struct.unpack_from(">I", self.d, self.p)[0]
        self.p += 4
        return v

    def take(self, n):
        v = self.d[self.p:self.p + n]
        self.p += n
        return v


class ClassFile:
    def __init__(self, data):
        r = Reader(data)
        if r.u4() != 0xCAFEBABE:
            sys.exit("not a class file: no 0xCAFEBABE magic")
        self.minor = r.u2()
        self.major = r.u2()
        self.cp = self._pool(r)
        self.access = r.u2()
        self.this = self.classname(r.u2())
        sup = r.u2()
        self.super = self.classname(sup) if sup else None
        self.interfaces = [self.classname(r.u2()) for _ in range(r.u2())]
        self.fields = self._members(r)
        self.methods = self._members(r)
        self.attr_count = r.u2()

    def _pool(self, r):
        count = r.u2()
        if count < 2:
            sys.exit("constant pool count below 2: truncated class file")
        cp = {}
        i = 1
        while i < count:
            tag = r.u1()
            if tag == 1:
                n = r.u2()
                cp[i] = ("utf8", r.take(n).decode("utf-8", errors="replace"))
            elif tag == 3:
                cp[i] = ("int", struct.unpack(">i", r.take(4))[0])
            elif tag == 4:
                cp[i] = ("float", struct.unpack(">f", r.take(4))[0])
            elif tag == 5:
                cp[i] = ("long", struct.unpack(">q", r.take(8))[0])
                i += 1
            elif tag == 6:
                cp[i] = ("double", struct.unpack(">d", r.take(8))[0])
                i += 1
            elif tag in (7, 8, 16, 19, 20):
                name = {7: "class", 8: "string", 16: "methodtype",
                        19: "module", 20: "package"}[tag]
                cp[i] = (name, r.u2())
            elif tag in (9, 10, 11, 12, 17, 18):
                name = {9: "fieldref", 10: "methodref", 11: "ifaceref",
                        12: "nameandtype", 17: "dynamic", 18: "indy"}[tag]
                cp[i] = (name, r.u2(), r.u2())
            elif tag == 15:
                cp[i] = ("methodhandle", r.u1(), r.u2())
            else:
                sys.exit(f"constant pool tag {tag} at index {i} is not valid")
            i += 1
        return cp

    def utf8(self, i):
        e = self.cp.get(i)
        return e[1] if e and e[0] == "utf8" else f"#{i}"

    def classname(self, i):
        e = self.cp.get(i)
        if not e or e[0] != "class":
            return f"#{i}"
        return self.utf8(e[1])

    def fieldref(self, i):
        e = self.cp.get(i)
        if not e or e[0] != "fieldref":
            return f"#{i}"
        nat = self.cp[e[2]]
        return f"{self.classname(e[1])}.{self.utf8(nat[1])}:{self.utf8(nat[2])}"

    def methodref(self, i):
        e = self.cp.get(i)
        if not e or e[0] not in ("methodref", "ifaceref"):
            return f"#{i}"
        nat = self.cp[e[2]]
        return f"{self.classname(e[1])}.{self.utf8(nat[1])}{self.utf8(nat[2])}"

    def const(self, i):
        e = self.cp.get(i)
        if not e:
            return f"#{i}"
        if e[0] in ("int", "float", "long", "double"):
            return repr(e[1])
        if e[0] == "string":
            return repr(self.utf8(e[1]))
        if e[0] == "class":
            return self.classname(i)
        return f"#{i} {e[0]}"

    def _members(self, r):
        out = []
        for _ in range(r.u2()):
            access = r.u2()
            name = self.utf8(r.u2())
            desc = self.utf8(r.u2())
            attrs = {}
            for _ in range(r.u2()):
                aname = self.utf8(r.u2())
                body = r.take(r.u4())
                attrs[aname] = body
            out.append({"access": access, "name": name, "desc": desc, "attrs": attrs})
        return out

    def code(self, method):
        body = method["attrs"].get("Code")
        if body is None:
            return None
        r = Reader(body)
        max_stack = r.u2()
        max_locals = r.u2()
        code = r.take(r.u4())
        return {"max_stack": max_stack, "max_locals": max_locals, "code": code}


def disassemble(cf, code):
    out = []
    p = 0
    n = len(code)
    while p < n:
        op = code[p]
        name, size = OPS.get(op, (f"op_{op:02x}", 0))
        text = ""
        length = size + 1
        if op in BRANCHES:
            off = struct.unpack_from(">h", code, p + 1)[0]
            text = f"-> {p + off}"
        elif op in (0xa7, 0xa8):
            off = struct.unpack_from(">h", code, p + 1)[0]
            text = f"-> {p + off}"
        elif op in (0xc8, 0xc9):
            off = struct.unpack_from(">i", code, p + 1)[0]
            text = f"-> {p + off}"
        elif op in (0x12, 0x13, 0x14):
            idx = code[p + 1] if op == 0x12 else struct.unpack_from(">H", code, p + 1)[0]
            text = f"#{idx} ; {cf.const(idx)}"
        elif op == 0x10:
            text = f"{struct.unpack_from('>b', code, p + 1)[0]}"
        elif op == 0x11:
            text = f"{struct.unpack_from('>h', code, p + 1)[0]}"
        elif op in (0x15, 0x16, 0x17, 0x18, 0x19, 0x36, 0x37, 0x38, 0x39, 0x3a, 0xa9):
            text = f"local {code[p + 1]}"
        elif op == 0x84:
            text = f"local {code[p + 1]} by {struct.unpack_from('>b', code, p + 2)[0]}"
        elif op in (0xb2, 0xb3, 0xb4, 0xb5):
            idx = struct.unpack_from(">H", code, p + 1)[0]
            text = f"#{idx} ; {cf.fieldref(idx)}"
        elif op in (0xb6, 0xb7, 0xb8):
            idx = struct.unpack_from(">H", code, p + 1)[0]
            text = f"#{idx} ; {cf.methodref(idx)}"
        elif op == 0xb9:
            idx = struct.unpack_from(">H", code, p + 1)[0]
            text = f"#{idx} ; {cf.methodref(idx)} args={code[p + 3]}"
        elif op == 0xba:
            idx = struct.unpack_from(">H", code, p + 1)[0]
            e = cf.cp.get(idx)
            if e and e[0] == "indy":
                nat = cf.cp[e[2]]
                text = f"#{idx} ; boot {e[1]} {cf.utf8(nat[1])}{cf.utf8(nat[2])}"
            else:
                text = f"#{idx}"
        elif op in (0xbb, 0xbd, 0xc0, 0xc1):
            idx = struct.unpack_from(">H", code, p + 1)[0]
            text = f"#{idx} ; {cf.classname(idx)}"
        elif op == 0xbc:
            text = NEWARRAY.get(code[p + 1], str(code[p + 1]))
        elif op == 0xc5:
            idx = struct.unpack_from(">H", code, p + 1)[0]
            text = f"#{idx} ; {cf.classname(idx)} dims={code[p + 3]}"
        elif op == 0xaa:
            pad = (4 - (p + 1) % 4) % 4
            q = p + 1 + pad
            default, low, high = struct.unpack_from(">iii", code, q)
            q += 12
            entries = [struct.unpack_from(">i", code, q + 4 * k)[0]
                       for k in range(high - low + 1)]
            text = (f"low {low} high {high} default -> {p + default} "
                    + " ".join(f"{low + k}->{p + o}" for k, o in enumerate(entries)))
            length = q + 4 * len(entries) - p
        elif op == 0xab:
            pad = (4 - (p + 1) % 4) % 4
            q = p + 1 + pad
            default, npairs = struct.unpack_from(">ii", code, q)
            q += 8
            pairs = [struct.unpack_from(">ii", code, q + 8 * k) for k in range(npairs)]
            text = (f"npairs {npairs} default -> {p + default} "
                    + " ".join(f"{a}->{p + b}" for a, b in pairs))
            length = q + 8 * npairs - p
        elif op == 0xc4:
            sub = code[p + 1]
            subname = OPS.get(sub, ("?", 0))[0]
            if sub == 0x84:
                text = (f"{subname} local {struct.unpack_from('>H', code, p + 2)[0]} "
                        f"by {struct.unpack_from('>h', code, p + 4)[0]}")
                length = 6
            else:
                text = f"{subname} local {struct.unpack_from('>H', code, p + 2)[0]}"
                length = 4
        out.append((p, op, name, text))
        p += length
    return out


def cmd_list(args):
    cf = ClassFile(open(args.path, "rb").read())
    print(f"class {cf.this}  super {cf.super}  major {cf.major} minor {cf.minor}")
    for m in cf.methods:
        code = cf.code(m)
        size = len(code["code"]) if code else 0
        print(f"  {m['access']:>6} {m['name']}{m['desc']:<40} code {size} B")


def cmd_fields(args):
    cf = ClassFile(open(args.path, "rb").read())
    print(f"class {cf.this}")
    for f in cf.fields:
        print(f"  {f['access']:>6} {f['name']}:{f['desc']}")


def cmd_show(args):
    cf = ClassFile(open(args.path, "rb").read())
    want = [m for m in cf.methods if m["name"] == args.method]
    if not want:
        sys.exit(f"no method {args.method}; use list")
    for m in want:
        code = cf.code(m)
        if code is None:
            print(f"{m['name']}{m['desc']}: no Code attribute")
            continue
        print(f"{cf.this}.{m['name']}{m['desc']}  stack {code['max_stack']} "
              f"locals {code['max_locals']} code {len(code['code'])} B")
        for pc, op, name, text in disassemble(cf, code["code"]):
            print(f"  {pc:>4}  0x{op:02x}  {name:<18} {text}")


def main():
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    sub = ap.add_subparsers(dest="cmd", required=True)
    for name, fn in (("list", cmd_list), ("fields", cmd_fields), ("show", cmd_show)):
        p = sub.add_parser(name)
        p.add_argument("path")
        if name == "show":
            p.add_argument("--method", required=True)
        p.set_defaults(fn=fn)
    args = ap.parse_args()
    args.fn(args)


if __name__ == "__main__":
    main()
