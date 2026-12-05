#!/usr/bin/env python3
"""Report provisional-identifier semantic debt across src/ and workbench views."""
from __future__ import annotations

import argparse
from collections import Counter
import json
from pathlib import Path
import re

ROOT = Path(__file__).resolve().parents[1]
SCAN_ROOTS = [
    ROOT / "src",
    ROOT / "workbench/nagamori-helper",
    ROOT / "workbench/nanase-effects",
    ROOT / "workbench/nanase-state-view",
    ROOT / "workbench/shiori-state",
]
DEBT_RE = re.compile(
    r"\b(?:field|flag|unknown_|unk_|setting|counter|state|mode|selection|winner|tint|playerFlag)[0-9a-fA-F]{2,}\b"
)
ACTIONABLE_RE = re.compile(
    r"\b(?:field|flag|unk_|setting|counter|state|mode|selection|winner|tint|playerFlag)[0-9a-fA-F]{2,}\b"
)
OPAQUE_DECL_RE = re.compile(
    r"(?:\bunsigned\s+(?:char|int)\s+|,\s*)unknown_[0-9a-fA-F]{2,}\b"
)


def strip_comments_and_strings(text: str) -> str:
    text = re.sub(r"/\*.*?\*/", "", text, flags=re.S)
    text = re.sub(r"//.*", "", text)
    text = re.sub(r'"(?:\\.|[^"\\])*"', '""', text)
    return text


def scan() -> dict:
    by_ident: Counter[str] = Counter()
    by_file: Counter[str] = Counter()
    by_header: Counter[str] = Counter()
    actionable_by_ident: Counter[str] = Counter()
    file_count = 0
    for base in SCAN_ROOTS:
        if not base.exists():
            continue
        for path in sorted(base.rglob("*")):
            if path.suffix not in {".cpp", ".h", ".c"}:
                continue
            file_count += 1
            rel = path.relative_to(ROOT).as_posix()
            clean = strip_comments_and_strings(path.read_text(errors="replace"))
            hits = DEBT_RE.findall(clean)
            if hits:
                by_file[rel] = len(hits)
                by_ident.update(hits)
                if path.suffix == ".h":
                    by_header[rel] = len(hits)
            # Actionable: any non-unknown_ provisional name, plus any unknown_ used outside
            # an `unsigned char unknown_XXXX` opaque storage declaration.
            actionable_by_ident.update(ACTIONABLE_RE.findall(clean))
            without_opaque_decls = OPAQUE_DECL_RE.sub("", clean)
            actionable_by_ident.update(re.findall(r"\bunknown_[0-9a-fA-F]{2,}\b", without_opaque_decls))
    total_occ = sum(by_ident.values())
    actionable_occ = sum(actionable_by_ident.values())
    return {
        "files_scanned": file_count,
        "total_occurrences": total_occ,
        "actionable_occurrences": actionable_occ,
        "opaque_padding_occurrences": total_occ - actionable_occ,
        "distinct_identifiers": len(by_ident),
        "actionable_identifiers": actionable_by_ident.most_common(30),
        "top_identifiers": by_ident.most_common(30),
        "top_files": by_file.most_common(20),
        "headers": by_header.most_common(),
    }


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--json", action="store_true")
    args = parser.parse_args()
    data = scan()
    if args.json:
        print(json.dumps(data, indent=2))
        return 0
    print(f"Files scanned:              {data['files_scanned']}")
    print(f"Total occurrences:          {data['total_occurrences']}")
    print(f"  Actionable code/fields:   {data['actionable_occurrences']}")
    print(f"  Opaque padding storage:   {data['opaque_padding_occurrences']}")
    print(f"Distinct identifiers:       {data['distinct_identifiers']}")
    if data["actionable_identifiers"]:
        print("\nActionable provisional identifiers:")
        for name, count in data["actionable_identifiers"]:
            print(f"  {name:32s} {count:6d}")
    print("\nHeaders with provisional identifiers:")
    for name, count in data["headers"]:
        print(f"  {name:48s} {count:5d}")
    print("\nTop 25 provisional identifiers:")
    for name, count in data["top_identifiers"][:25]:
        print(f"  {name:32s} {count:6d}")
    print("\nTop 15 files:")
    for name, count in data["top_files"][:15]:
        print(f"  {name:48s} {count:6d}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
