#!/usr/bin/env python3
"""Prepare the deterministic single-image 32x32 8-bit placeholder ICO for EFZ.

EFZ's Windows resource section contains a single 32x32, 8-bit indexed DIB icon
(2,216 bytes = 40-byte BITMAPINFOHEADER + 1,024-byte palette + 1,024-byte XOR
pixels + 128-byte AND mask). This script validates a project-owned ICO input
and emits that exact single-image container shape without reading or copying
anything from resources/EFZ.exe.

Example:
  scripts/repo-python scripts/prepare-icon.py resources/placeholder.ico build/product/efz.ico
"""
from __future__ import annotations

import argparse
from pathlib import Path
import struct
import sys

ROOT = Path(__file__).resolve().parents[1]
DEFAULT_SOURCE = ROOT / "resources/placeholder.ico"


class IconFormatError(ValueError):
    pass


def prepare_icon(source: bytes, width: int = 32) -> bytes:
    if len(source) < 6:
        raise IconFormatError("truncated ICO header")
    reserved, icon_type, count = struct.unpack_from("<HHH", source, 0)
    if reserved != 0 or icon_type != 1 or count == 0:
        raise IconFormatError("input is not a non-empty ICO file")
    if len(source) < 6 + count * 16:
        raise IconFormatError("truncated ICO directory")

    selected = None
    for index in range(count):
        offset = 6 + index * 16
        w_byte, h_byte, _colors, _res, _planes, _bits, size, data_offset = (
            struct.unpack_from("<BBBBHHII", source, offset)
        )
        entry_w = w_byte or 256
        entry_h = h_byte or 256
        if entry_w == width and entry_h == width:
            selected = (data_offset, size, entry_w)
            break
    if selected is None:
        raise IconFormatError(f"input has no {width}x{width} icon image")

    data_offset, data_size, selected_w = selected
    if data_offset + data_size > len(source):
        raise IconFormatError("selected icon image is truncated")
    dib = source[data_offset : data_offset + data_size]
    if len(dib) < 40:
        raise IconFormatError("selected image lacks a BITMAPINFOHEADER")

    (
        header_size,
        dib_w,
        doubled_h,
        planes,
        bit_count,
        compression,
        _image_size,
        x_ppm,
        y_ppm,
        colors_used,
        _colors_important,
    ) = struct.unpack_from("<IiiHHIIiiII", dib, 0)
    if header_size != 40 or dib_w != selected_w or doubled_h != selected_w * 2:
        raise IconFormatError("selected image has unsupported DIB dimensions")
    if planes != 1 or bit_count != 8 or compression != 0:
        raise IconFormatError("selected image must be an uncompressed 8-bit indexed DIB")

    palette_count = colors_used or 256
    if palette_count > 256:
        raise IconFormatError("palette exceeds 256 entries")
    palette_offset = 40
    palette_size = palette_count * 4
    xor_row_size = ((selected_w * 8 + 31) // 32) * 4
    mask_row_size = ((selected_w + 31) // 32) * 4
    xor_size = xor_row_size * selected_w
    mask_size = mask_row_size * selected_w
    if palette_offset + palette_size + xor_size + mask_size > len(dib):
        raise IconFormatError("selected image has truncated palette or pixel data")

    palette = bytearray(dib[palette_offset : palette_offset + palette_size])
    if palette_count < 256:
        palette.extend(b"\x00" * ((256 - palette_count) * 4))
    xor_pixels = dib[palette_offset + palette_size : palette_offset + palette_size + xor_size]
    and_mask = dib[palette_offset + palette_size + xor_size : palette_offset + palette_size + xor_size + mask_size]

    output_dib = (
        struct.pack(
            "<IiiHHIIiiII",
            40,
            selected_w,
            selected_w * 2,
            1,
            8,
            0,
            xor_size + mask_size,
            x_ppm,
            y_ppm,
            0,
            0,
        )
        + bytes(palette)
        + xor_pixels
        + and_mask
    )
    icon_header = struct.pack("<HHH", 0, 1, 1)
    icon_entry = struct.pack(
        "<BBBBHHII",
        selected_w if selected_w < 256 else 0,
        selected_w if selected_w < 256 else 0,
        0,
        0,
        1,
        8,
        len(output_dib),
        22,
    )
    return icon_header + icon_entry + output_dib


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("source", nargs="?", default=str(DEFAULT_SOURCE))
    parser.add_argument("output")
    parser.add_argument("--width", type=int, default=32)
    args = parser.parse_args()
    try:
        output = prepare_icon(Path(args.source).read_bytes(), args.width)
        out_path = Path(args.output)
        out_path.parent.mkdir(parents=True, exist_ok=True)
        out_path.write_bytes(output)
    except (OSError, IconFormatError, struct.error) as error:
        print(f"error: {error}", file=sys.stderr)
        return 2
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
