"""Classify .text differences: data-address operands vs anything else."""
import struct, collections
from pathlib import Path
ROOT = Path(__file__).resolve().parents[2]
o = (ROOT / "resources/EFZ.exe").read_bytes(); r = (ROOT / "build/product/EFZ-rebuilt.exe").read_bytes()
lo, hi = 0x1000, 0x1000 + 0x3854af
def isdata(v): return 0x00787000 <= v < 0x007b4000
i, fields, other = lo, 0, []
pairs = collections.Counter()
while i < hi:
    if o[i] == r[i]:
        i += 1; continue
    for j in range(i - 3, i + 1):
        a, b = struct.unpack_from("<I", o, j)[0], struct.unpack_from("<I", r, j)[0]
        if isdata(a) and isdata(b):
            fields += 1; pairs[(a, b)] += 1; i = j + 4; break
    else:
        other.append(i + 0x400000); i += 1
print("data-address fields differing:", fields, "distinct (orig, rebuilt) pairs:", len(pairs))
print("other differing bytes:", len(other), [hex(x) for x in other[:12]])
consistent = collections.defaultdict(set)
for (a, b), n in pairs.items(): consistent[a].add(b)
print("original data addresses mapped to >1 rebuilt address:", sum(len(v) > 1 for v in consistent.values()))
