"""Report the first differing data byte after START (default .rdata past the
debug directory) with surrounding rebuilt map symbols."""
import re, sys
from pathlib import Path
ROOT = Path(__file__).resolve().parents[2]
o = (ROOT / "resources/EFZ.exe").read_bytes(); r = (ROOT / "build/product/EFZ-rebuilt.exe").read_bytes()
start = int(sys.argv[1], 16) if len(sys.argv) > 1 else 0x0078720C
end = int(sys.argv[2], 16) if len(sys.argv) > 2 else 0x0078DEC0
syms = []
for line in open(ROOT / "build/product/EFZ-rebuilt.map", errors="replace"):
    m = re.match(r"\s*000[23]:[0-9a-f]{8}\s+(\S+)\s+([0-9a-f]{8})\s+(?:f\s+)?(?:i\s+)?(\S+)\s*$", line)
    if m: syms.append((int(m.group(2), 16), m.group(1), m.group(3)))
syms.sort()
a = next((x for x in range(start, end) if o[x - 0x400000] != r[x - 0x400000]), None)
if a is None:
    print("no differences in", hex(start), hex(end)); sys.exit()
print("first difference at", hex(a))
for x in range(a - 0x20 & ~0xf, a + 0x30, 16):
    print(hex(x), o[x-0x400000:x-0x400000+16].hex(), r[x-0x400000:x-0x400000+16].hex(), repr(o[x-0x400000:x-0x400000+16]))
print([(hex(s), n, ob) for s, n, ob in syms if a - 0x40 <= s <= a + 0x40])
