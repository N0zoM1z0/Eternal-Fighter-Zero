"""Byte-compare the rebuilt image with the original by section (private)."""
import struct, sys, collections
from pathlib import Path
ROOT = Path(__file__).resolve().parents[2]
def load(p):
    d = (ROOT / p).read_bytes()
    pe = struct.unpack_from("<I", d, 0x3C)[0]
    nsec = struct.unpack_from("<H", d, pe + 6)[0]; optsz = struct.unpack_from("<H", d, pe + 20)[0]
    secs = {}
    for i in range(nsec):
        s = pe + 24 + optsz + i * 40
        name = d[s:s+8].rstrip(b"\0").decode()
        vs, va, rs, rp = struct.unpack_from("<IIII", d, s + 8)
        secs[name] = (va, vs, d[rp:rp + min(vs, rs)])
    return d, secs
o, os_ = load("resources/EFZ.exe")
r, rs_ = load("build/product/EFZ-rebuilt.exe")
total = 0
for name in os_:
    ova, ovs, ob = os_[name]
    rva, rvs, rb = rs_.get(name, (0, 0, b""))
    n = min(len(ob), len(rb))
    diffs = [i for i in range(n) if ob[i] != rb[i]]
    total += len(diffs) + abs(len(ob) - len(rb))
    print(f"{name}: orig va {ova:#x} size {ovs:#x} | rebuilt va {rva:#x} size {rvs:#x} | differing {len(diffs)} of {n}"
          + (f" first at {0x400000 + ova + diffs[0]:#x}" if diffs else ""))
    if diffs and "-v" in sys.argv:
        runs, start, prev = [], diffs[0], diffs[0]
        for i in diffs[1:]:
            if i - prev > 16:
                runs.append((start, prev)); start = i
            prev = i
        runs.append((start, prev))
        for a, b in runs[:15]:
            print(f"    {0x400000 + ova + a:#x}..{0x400000 + ova + b:#x}")
        print("    runs:", len(runs))
print("total differing/extra bytes", total)
print("headers equal:", o[:0x400] == r[:0x400], "file sizes", len(o), len(r))
