"""Merge the functions of an original address range into one translation unit.

usage: merge_tu.py NEW_SOURCE LO HI [--with DATA_ONLY.cpp]... [--dry-run]
Every unit whose target address lies in [LO, HI) has its top-level function
definition moved, in original address order, into NEW_SOURCE (under src/).
Preambles (includes, declarations and data definitions before the first
function) of the contributing files are merged in first-contributor order.
Old files keep their remaining functions; a file left with no function is
deleted. Unit source/object/dependency fields are rewritten. The caller then
replays every changed unit and renames their owned-label rows by offset.
"""
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "scripts"))
from common import load_units  # noqa: E402

new_rel, lo, hi = sys.argv[1], int(sys.argv[2], 16), int(sys.argv[3], 16)
dry = "--dry-run" in sys.argv
with_files = [sys.argv[i + 1] for i, a in enumerate(sys.argv) if a == "--with"]
units = load_units()
DEF = re.compile(r"^(?:[A-Za-z_][^;{}()]*?[\s*&])?([A-Za-z_]\w*)::(~?[A-Za-z_]\w*|operator\S+)\s*\(", re.M)


def _block_end(lines, i):
    """Index after the line closing the brace block opened at/after line i."""
    depth, opened = 0, False
    for j in range(i, len(lines)):
        s = re.sub(r'"(\\.|[^"\\])*"|\'(\\.|[^\'\\])*\'|//.*', "", lines[j])
        for ch in s:
            if ch == "{":
                depth += 1; opened = True
            elif ch == "}":
                depth -= 1
        if opened and depth == 0:
            return j + 1
    raise ValueError(f"unterminated block at line {i + 1}")


def split(text):
    """Return (preamble, [(qualified_name, block_text, start, end)], lines)."""
    lines = text.splitlines(keepends=True)
    blocks, i, first = [], 0, None
    while i < len(lines):
        m = DEF.match(lines[i])
        if m and not lines[i].rstrip().endswith(";"):
            start = i
            while start > 0 and lines[start - 1].lstrip().startswith("//"):
                start -= 1
            end = _block_end(lines, i)
            if first is None:
                first = start
            blocks.append((f"{m.group(1)}::{m.group(2)}", start, end))
            i = end
        else:
            i += 1
    pre = "".join(lines[:first]) if first is not None else text
    return pre, [(q, "".join(lines[a:b]), a, b) for q, a, b in blocks], lines


def qname(symbol):
    m = re.match(r"\?\?([01])([A-Za-z_]\w*)@@", symbol)
    if m:
        kind, cls = m.groups()
        return f"{cls}::{cls}" if kind == "0" else f"{cls}::~{cls}"
    m = re.match(r"\?([A-Za-z_]\w*)@([A-Za-z_]\w*)@@", symbol)
    return f"{m.group(2)}::{m.group(1)}" if m else None


GENERATED = re.compile(r"^\?\?_[EGHI]")


moving = sorted((u["target_address"], n, u) for n, u in units.items()
                if lo <= u["target_address"] < hi and u["source"].startswith("src/"))
files = {}
for _, n, u in moving:
    files.setdefault(u["source"], (ROOT / u["source"]).read_text())
parsed = {f: split(t) for f, t in files.items()}
taken, out_blocks, missing = {f: set() for f in files}, [], []
for addr, n, u in moving:
    if GENERATED.match(u["symbol"]):
        continue  # compiler-generated: emitted by the TU that now needs it
    q = qname(u["symbol"])
    pre, blocks, _ = parsed[u["source"]]
    cand = [b for b in blocks if b[0] == q]
    if len(cand) != 1:
        missing.append((hex(addr), n, u["symbol"], q, len(cand)))
        continue
    blk = cand[0]
    if (blk[2], blk[3]) not in taken[u["source"]]:
        taken[u["source"]].add((blk[2], blk[3]))
        out_blocks.append((addr, u["source"], blk[1]))
if missing:
    print("cannot place:", missing)
    sys.exit(1)
for f in with_files:
    text = (ROOT / f).read_text()
    assert not split(text)[1], f"{f} defines functions"
    files[f] = text
    parsed[f] = (text, [], text.splitlines(keepends=True))
    taken[f] = set()
seen_pre, pre_lines = set(), []
for _, f, _ in out_blocks + [(0, f, "") for f in with_files]:
    if f in seen_pre:
        continue
    seen_pre.add(f)
    for line in parsed[f][0].splitlines(keepends=True):
        if line.startswith("//") and len(seen_pre) > 1:
            continue
        if line not in pre_lines or not line.strip():
            pre_lines.append(line)
# Named data definitions are emitted in definition order: arrange them by
# their reviewed original addresses (relocation targets of the units).
orig_addr = {}
for x in units.values():
    for rr in x.get("relocations", []):
        m = re.match(r"\?([A-Za-z_]\w*)@@3", rr["symbol"])
        if m and isinstance(rr.get("target"), int):
            orig_addr.setdefault(m.group(1), rr["target"])
DATA = re.compile(r"^extern const [^=;(]*?\b([A-Za-z_]\w*)\s*\[\s*\]\s*=.*;\s*$")
slots = [i for i, l in enumerate(pre_lines) if DATA.match(l)]
defs = [pre_lines[i] for i in slots]
unknown = [l.strip() for l in defs if DATA.match(l).group(1) not in orig_addr]
if unknown:
    print("data without a reviewed address keep their relative order:", unknown[:5])
key = {l: (orig_addr.get(DATA.match(l).group(1), None), n) for n, l in enumerate(defs)}
last = -1
for l in defs:
    a = key[l][0]
    last = a if a is not None else last
    key[l] = (last, key[l][1])
for i, l in zip(slots, sorted(defs, key=lambda l: key[l])):
    pre_lines[i] = l
body = "".join(pre_lines).rstrip() + "\n\n" + "\n".join(b for _, _, b in sorted(out_blocks)).rstrip() + "\n"
print(f"{len(out_blocks)} functions from {len(files)} files into {new_rel}")
if dry:
    print(body[:1500])
    sys.exit()
for f, (pre, blocks, lines) in parsed.items():
    if f == new_rel:
        left = [b for b in blocks if (b[2], b[3]) not in taken[f]]
        assert not left, f"{f} keeps functions outside the range: merge into another name"
        continue
    spans = sorted(taken[f])
    keep = [l for i, l in enumerate(lines) if not any(a <= i < b for a, b in spans)]
    rest = [b for b in blocks if (b[2], b[3]) not in taken[f]]
    if not rest:
        (ROOT / f).unlink()
        print("removed", f)
    else:
        (ROOT / f).write_text(re.sub(r"\n{3,}", "\n\n", "".join(keep)))
        print("kept", len(rest), "functions in", f)
(ROOT / new_rel).write_text(body)
p = ROOT / "config/match-units.toml"
t = p.read_text()
stem = Path(new_rel).stem
for _, n, u in moving:
    head = f"[units.{n}]\n"
    s = t.index(head)
    e = t.index("\n[", s + len(head))
    blk = t[s:e]
    blk = re.sub(r'^source = ".*"$', f'source = "{new_rel}"', blk, count=1, flags=re.M)
    blk = re.sub(r'^object = ".*"$', f'object = "build/match-units/{n}/{stem}.obj"', blk, count=1, flags=re.M)
    t = t[:s] + blk + t[e:]
p.write_text(t)
print("units repointed:", len(moving))
