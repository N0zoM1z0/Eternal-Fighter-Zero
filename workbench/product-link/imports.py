"""Print import names per DLL for the original and rebuilt images."""
import struct, sys
from pathlib import Path
ROOT = Path(__file__).resolve().parents[2]
def imports(p):
    d = (ROOT / p).read_bytes()
    pe = struct.unpack_from("<I", d, 0x3C)[0]
    optsz = struct.unpack_from("<H", d, pe + 20)[0]
    nsec = struct.unpack_from("<H", d, pe + 6)[0]
    secs = [struct.unpack_from("<IIII", d, pe + 24 + optsz + i * 40 + 8) for i in range(nsec)]
    def off(rva):
        for vs, va, rs, rp in secs:
            if va <= rva < va + max(vs, rs): return rp + rva - va
    imp = struct.unpack_from("<I", d, pe + 24 + 96 + 8)[0]
    res, i = {}, 0
    while True:
        oft, _, _, name, ft = struct.unpack_from("<IIIII", d, off(imp) + 20 * i)
        if not name: break
        dll = d[off(name):d.index(b"\0", off(name))].decode()
        names, j = [], 0
        while True:
            e = struct.unpack_from("<I", d, off(oft or ft) + 4 * j)[0]
            if not e: break
            names.append(f"#{e & 0xffff}" if e & 0x80000000 else d[off(e) + 2:d.index(b"\0", off(e) + 2)].decode())
            j += 1
        res[dll.upper()] = names; i += 1
    return res
o, r = imports("resources/EFZ.exe"), imports("build/product/EFZ-rebuilt.exe")
for dll in sorted(set(o) | set(r)):
    a, b = set(o.get(dll, [])), set(r.get(dll, []))
    print(dll, len(a), len(b), "missing:", sorted(a - b), "extra:", sorted(b - a))
