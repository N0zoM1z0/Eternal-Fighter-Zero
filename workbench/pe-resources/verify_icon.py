#!/usr/bin/env python3
"""Build and compare EFZ's complete PE resource section, without running it."""
import hashlib
import json
from pathlib import Path
import struct
import sys

sys.path.insert(0, str(Path(__file__).resolve().parents[2] / "scripts"))
from common import ROOT, pe_layout, sha256, verify_target
from native_build import run_tool, verify_toolchain, winpath

ICON = (3, 1, 0x411)  # RT_ICON, member 1, Japanese
GROUP = (14, 101, 0x411)  # RT_GROUP_ICON, EFZ application icon


def read_resources(image):
    section, = (s for s in pe_layout(image)["sections"] if s["name"] == ".rsrc")
    rva, size, start = (section[k] for k in ("rva", "virtual_size", "raw_offset"))
    pe = struct.unpack_from("<I", image, 0x3C)[0]
    if struct.unpack_from("<II", image, pe + 24 + 96 + 2 * 8) != (rva, size):
        raise ValueError("resource directory does not cover .rsrc")
    raw = image[start:start + section["raw_size"]]
    if not 0 < size <= len(raw):
        raise ValueError("invalid resource extent")
    leaves = {}

    def walk(offset, path):
        if offset + 16 > size:
            raise ValueError("resource directory header leaves .rsrc")
        _, _, _, _, names, ids = struct.unpack_from("<IIHHHH", raw, offset)
        if names or offset + 16 + ids * 8 > size:
            raise ValueError("unexpected resource directory layout")
        for i in range(ids):
            number, child = struct.unpack_from("<II", raw, offset + 16 + i * 8)
            key = (*path, number)
            if number > 0xFFFF or bool(child >> 31) != (len(key) < 3):
                raise ValueError("unexpected resource tree depth or ID")
            if len(key) < 3:
                walk(child & 0x7FFFFFFF, key)
                continue
            if key in leaves or child + 16 > size:
                raise ValueError("invalid resource leaf")
            address, size_in_bytes, codepage, reserved = struct.unpack_from("<IIII", raw, child)
            relative = address - rva
            if (codepage or reserved or size_in_bytes <= 0
                    or not 0 <= relative <= size - size_in_bytes):
                raise ValueError("invalid resource payload reference")
            leaves[key] = (child, relative, raw[relative:relative + size_in_bytes])

    walk(0, ())
    if leaves.keys() != {ICON, GROUP}:
        raise ValueError("not the EFZ icon resource inventory")
    return section, raw, leaves


def extract_icon(leaves):
    _, _, dib = leaves[ICON]
    _, _, group = leaves[GROUP]
    if struct.unpack("<HHHBBBBHHIH", group) != (0, 1, 1, 32, 32, 0, 0, 1, 8, len(dib), 1):
        raise ValueError("unexpected group icon description")
    if len(dib) != 2216 or struct.unpack_from("<IiiHHI", dib) != (40, 32, 64, 1, 8, 0):
        raise ValueError("unexpected icon DIB layout")
    # ICONDIR and the descriptor share their format with the resource group;
    # the file entry has an image offset instead of the group member's ID.
    return group[:18] + struct.pack("<I", 22) + dib


def compare(original, rebuilt):
    native, expected, native_leaves = read_resources(original)
    generated, actual, generated_leaves = read_resources(rebuilt)
    if generated["virtual_size"] != native["virtual_size"] or len(actual) != len(expected):
        raise ValueError("complete resource extents differ")
    placed = bytearray(actual)
    fields = []
    for key in (ICON, GROUP):
        field, destination, payload = generated_leaves[key]
        if (field, destination, payload) != native_leaves[key]:
            raise ValueError(f"resource leaf differs: {key}")
        # The probe linker places .rsrc alone. Evaluate its two named payload
        # references at the real section RVA; nothing else may be different.
        target_rva = native["rva"] + destination
        if struct.unpack_from("<I", expected, field)[0] != target_rva:
            raise ValueError("native resource payload RVA differs")
        struct.pack_into("<I", placed, field, target_rva)
        fields.append(dict(type_id=key[0], name_id=key[1], language=key[2],
                           field_offset=field, target_rva=target_rva, size=len(payload)))
    if placed != expected:
        raise ValueError("complete resource section bytes differ")
    return dict(size=native["virtual_size"], raw_size=len(expected),
                section_rva=native["rva"], sha256=hashlib.sha256(expected).hexdigest(),
                bound_rva_fields=fields, differences=0)


def main():
    original = verify_target()
    verify_toolchain()
    output = ROOT / "build/pe-resources"
    logs = ROOT / ".analysis/pe-resources"
    output.mkdir(parents=True, exist_ok=True)
    ico, res, dll = [output / name for name in ("efz.ico", "efz.res", "icon-only.dll")]
    ico.write_bytes(extract_icon(read_resources(original)[2]))
    for path in (res, dll, logs / "comparison.json"):
        path.unlink(missing_ok=True)
    source = ROOT / "src/EFZ.rc"
    run_tool("rc.exe", ["/i" + winpath(output), "/fo" + winpath(res), winpath(source)],
             logs / "rc.log", timeout=35)
    run_tool("link.exe", ["/nologo", "/dll", "/noentry", "/machine:x86", "/nodefaultlib",
                         "/incremental:no", "/fixed", "/filealign:4096", "/out:" + winpath(dll),
                         winpath(res)], logs / "link.log", timeout=35)
    result = compare(original, dll.read_bytes())
    result.update(icon_sha256=sha256(ico), source_sha256=sha256(source))
    summary = json.dumps(result, indent=2) + "\n"
    (logs / "comparison.json").write_text(summary)
    print(summary, end="")


if __name__ == "__main__":
    main()
