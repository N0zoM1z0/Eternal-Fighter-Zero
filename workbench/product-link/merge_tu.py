"""Merge the functions of an original address range into one translation unit.

usage: merge_tu.py NEW_SOURCE LO HI [--with DATA_ONLY.cpp]... [--skip UNIT]... [--dry-run]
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
skip_units = {sys.argv[i + 1] for i, a in enumerate(sys.argv) if a == "--skip"}
units = load_units()
DEF = re.compile(r"^(?:[A-Za-z_][^;{}()=]*?[\s*&])?(?:([A-Za-z_]\w*)::)?(~?[A-Za-z_]\w*|operator\S+)\s*\(", re.M)
KEYWORDS = {"if", "for", "while", "switch", "return", "sizeof", "do"}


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
        rest = "".join(lines[i:i + 40])
        brace, semi = rest.find("{"), rest.find(";")
        if (m and m.group(2) not in KEYWORDS and brace >= 0 and (semi < 0 or brace < semi)
                and not lines[i].startswith(("extern \"C\" {", "namespace", "struct", "class", "union", "enum", "typedef"))):
            start = i
            while start > 0 and lines[start - 1].lstrip().startswith("//"):
                start -= 1
            end = _block_end(lines, i)
            if first is None:
                first = start
            blocks.append((f"{m.group(1)}::{m.group(2)}" if m.group(1) else m.group(2), start, end))
            i = end
        else:
            i += 1
    # Lines between functions (macros, file statics, comments) travel with
    # the function after them; trailing lines with the last function.
    for k in range(1, len(blocks)):
        blocks[k] = (blocks[k][0], blocks[k - 1][2], blocks[k][2])
    if blocks:
        blocks[-1] = (blocks[-1][0], blocks[-1][1], len(lines))
    pre = "".join(lines[:first]) if first is not None else text
    return pre, [(q, "".join(lines[a:b]), a, b) for q, a, b in blocks], lines


def qname(symbol):
    m = re.match(r"\?\?([01])([A-Za-z_]\w*)@@", symbol)
    if m:
        kind, cls = m.groups()
        return f"{cls}::{cls}" if kind == "0" else f"{cls}::~{cls}"
    m = re.match(r"\?([A-Za-z_]\w*)@([A-Za-z_]\w*)@@", symbol)
    if m:
        return f"{m.group(2)}::{m.group(1)}"
    m = re.match(r"\?([A-Za-z_]\w*)@@Y", symbol) or re.match(r"_([A-Za-z_]\w*?)(?:@\d+)?$", symbol)
    return m.group(1) if m else None


def drop_defined_declarations(text):
    """Remove extern declarations of arrays the merged file itself defines."""
    defined = set(re.findall(r"^extern const [^=;(]*?\b([A-Za-z_]\w*)\s*\[\s*\]\s*=", text, re.M))
    scalars = set(re.findall(r"^(?!extern\b)[A-Za-z_][\w\s*]*?[\s*]([A-Za-z_]\w*)\s*=[^=]", text, re.M))
    out = []
    for line in text.splitlines(keepends=True):
        m = re.match(r"^extern (?!const char )[A-Za-z_][\w\s*]*?[\s*]([A-Za-z_]\w*)\s*;\s*$", line)
        if m and m.group(1) in scalars:
            continue
        m = re.match(r"^extern const char ([^=;]*);\s*$", line)
        if m:
            names = [re.sub(r"\s*\[\s*\]", "", n).strip() for n in m.group(1).split(",")]
            keep = [n for n in names if n not in defined]
            if not keep:
                continue
            if len(keep) != len(names):
                line = "extern const char " + ", ".join(n + "[]" for n in keep) + ";\n"
        out.append(line)
    return re.sub(r"\n{3,}", "\n\n", "".join(out))


GENERATED = re.compile(r"^\?\?_[EGHI]")


moving = sorted((u["target_address"], n, u) for n, u in units.items()
                if lo <= u["target_address"] < hi and u["source"].startswith("src/") and n not in skip_units)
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
# Macros a file scopes with #undef (per-file views such as C00) wrap that
# file's functions instead of joining the shared preamble.
def scoped_macros(f):
    text = files[f]
    undone = set(re.findall(r"^#undef (\w+)", text, re.M))
    pre_l = parsed[f][0].splitlines(keepends=True)
    out, i = {}, 0
    while i < len(pre_l):
        m = re.match(r"#define (\w+)", pre_l[i])
        j = i
        while pre_l[j].rstrip().endswith("\\"):
            j += 1
        if m and m.group(1) in undone:
            out[m.group(1)] = "".join(pre_l[i:j + 1])
        i = j + 1
    return out


scoped = {f: scoped_macros(f) for f in files}
scoped_text = {f: set(v.values()) for f, v in scoped.items()}
seen_pre, pre_lines = set(), []
for _, f, _ in out_blocks + [(0, f, "") for f in with_files]:
    if f in seen_pre:
        continue
    seen_pre.add(f)
    pre_text = parsed[f][0]
    for d in scoped_text.get(f, ()):
        pre_text = pre_text.replace(d, "")
    for line in pre_text.splitlines(keepends=True):
        if line.startswith("//") and len(seen_pre) > 1:
            continue
        dedupe = line.startswith("#include") or re.match(r"^(extern |[A-Za-z_][\w\s*&:<>,]*\()[^=]*;\s*$", line)
        if not (dedupe and line in pre_lines):
            pre_lines.append(line)
# Named data definitions are emitted in definition order: arrange them by
# their reviewed original addresses (relocation targets of the units).
orig_addr = {}
for x in units.values():
    for rr in x.get("relocations", []):
        m = re.match(r"\?([A-Za-z_]\w*)@@3", rr["symbol"])
        if m and isinstance(rr.get("target"), int):
            orig_addr.setdefault(m.group(1), rr["target"])
DATA = re.compile(r"^extern const [^=;(]*?\b([A-Za-z_]\w*)\s*\[\s*\]\s*=")
stmts, rest_lines, i = [], [], 0
while i < len(pre_lines):
    m = DATA.match(pre_lines[i])
    if pre_lines[i].startswith("#undef "):
        i += 1; continue  # data using the macro now follows the whole preamble
    if not m:
        rest_lines.append(pre_lines[i]); i += 1; continue
    j = i
    while not pre_lines[j].rstrip().endswith(";"):
        j += 1
    stmts.append((m.group(1), "".join(pre_lines[i:j + 1])))
    i = j + 1
unknown = [n for n, _ in stmts if n not in orig_addr]
if unknown:
    print("data without a reviewed address follow their predecessor:", unknown[:8])
keyed, last = [], -1
for n, (name, s) in enumerate(stmts):
    last = orig_addr.get(name, last)
    keyed.append((last, n, s))
pre_lines = [l for l in "".join(rest_lines).rstrip().splitlines(keepends=True)]
if stmts:
    pre_lines += ["\n", "\n"] + [s for _, _, s in sorted(keyed)]
chunks, prev = [], None
ordered = sorted(out_blocks)
for k, (_, f, b) in enumerate(ordered):
    macros = scoped.get(f, {})
    if macros:
        b = re.sub(r"^#undef (" + "|".join(map(re.escape, macros)) + r")\n", "", b, flags=re.M)
        if prev != f:
            b = "".join(macros.values()) + "\n" + b
        if k + 1 == len(ordered) or ordered[k + 1][1] != f:
            b = b.rstrip("\n") + "\n\n" + "".join(f"#undef {m}\n" for m in macros)
    chunks.append(b)
    prev = f
body = "".join(pre_lines).rstrip() + "\n\n" + "\n".join(chunks).rstrip() + "\n"
body = drop_defined_declarations(body)


def dedupe_types(text):
    """Keep the first of identical top-level struct/class/union definitions."""
    lines = text.splitlines(keepends=True)
    out, seen, i = [], {}, 0
    while i < len(lines):
        m = re.match(r"^(struct|class|union) (\w+)\b[^;]*$", lines[i])
        if m:
            j = i
            while j < len(lines) and not lines[j].startswith("};"):
                j += 1
            block = "".join(lines[i:j + 1])
            name = m.group(2)
            if name in seen:
                if seen[name] != block:
                    sys.exit(f"conflicting definitions of {name}: give one view a distinct name")
                i = j + 1
                while i < len(lines) and not lines[i].strip() and out and not out[-1].strip():
                    i += 1
                continue
            seen[name] = block
        out.append(lines[i])
        i += 1
    return "".join(out)


body = dedupe_types(body)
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
    e = t.find("\n[", s + len(head)); e = len(t) if e < 0 else e
    blk = t[s:e]
    blk = re.sub(r'^source = ".*"$', f'source = "{new_rel}"', blk, count=1, flags=re.M)
    blk = re.sub(r'^object = ".*"$', f'object = "build/match-units/{n}/{stem}.obj"', blk, count=1, flags=re.M)
    t = t[:s] + blk + t[e:]
p.write_text(t)
print("units repointed:", len(moving))
