"""Compare per-DLL import order (by name) of the original and rebuilt images."""
import struct
from pathlib import Path
ROOT = Path(__file__).resolve().parents[2]
def iat(path):
    d = (ROOT / path).read_bytes()
    pe = struct.unpack_from("<I", d, 0x3C)[0]
    imp = struct.unpack_from("<I", d, pe + 24 + 96 + 8)[0]
    out, i = [], 0
    while True:
        oft, _, _, nm, ft = struct.unpack_from("<IIIII", d, imp + 20 * i)
        if not nm: break
        names, j = [], 0
        while True:
            e = struct.unpack_from("<I", d, (oft or ft) + 4 * j)[0]
            if not e: break
            names.append("#%d" % (e & 0xffff) if e & 0x80000000 else d[e + 2:d.index(b"\0", e + 2)].decode()); j += 1
        out.append((ft, d[nm:d.index(b"\0", nm)].decode(), names)); i += 1
    return out
o, r = iat("resources/EFZ.exe"), iat("build/product/EFZ-rebuilt.exe")
same = all(a[0] == b[0] and a[1] == b[1] and a[2] == b[2] for a, b in zip(o, r)) and len(o) == len(r)
print("import descriptors, IAT slots and names in identical order:", same)
for a, b in zip(o, r):
    if a[2] != b[2]:
        k = next(i for i in range(len(a[2])) if a[2][i] != b[2][i])
        print(a[1], "first differing slot", k, a[2][k:k+4], b[2][k:k+4])
