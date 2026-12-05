"""Unit tests for target-free i18n generation and placeholder icon preparation."""
from __future__ import annotations

import importlib.util
from pathlib import Path
import struct
import tempfile
import unittest

ROOT = Path(__file__).resolve().parents[2]


def load_module(name: str, path: Path):
    spec = importlib.util.spec_from_file_location(name, path)
    module = importlib.util.module_from_spec(spec)
    assert spec and spec.loader
    spec.loader.exec_module(module)
    return module


I18N = load_module("generate_i18n", ROOT / "scripts/generate-i18n.py")
ICON = load_module("prepare_icon", ROOT / "scripts/prepare-icon.py")


class AssetToolsTests(unittest.TestCase):
    def test_i18n_header_is_up_to_date(self):
        rendered = I18N.render_header(ROOT / "config/i18n.csv")
        self.assertEqual(rendered, (ROOT / "src/I18n.h").read_text(encoding="utf-8"))
        self.assertIn('#define EFZ_STR_INPUT_ERR_INIT "Failed to initialize DirectInput"', rendered)
        self.assertIn("#ifdef EFZ_LANG_EN", rendered)

    def test_i18n_rejects_duplicate_identifier(self):
        with tempfile.TemporaryDirectory() as tmp:
            bad_csv = Path(tmp) / "bad.csv"
            bad_csv.write_text('identifier,jp,en\nDUP,"A","A"\nDUP,"B","B"\n', encoding="utf-8")
            with self.assertRaises(ValueError):
                I18N.render_header(bad_csv)

    def test_i18n_breaks_adjacent_hex_digits(self):
        # 0x81 0x42 followed by 'A' must not merge into \x42A.
        encoded = I18N.encode_c_bytes(b"\x83\x41A")
        self.assertEqual(encoded, '"\\x83""AA"')

    def test_prepare_icon_accepts_placeholder_ico(self):
        raw = (ROOT / "resources/placeholder.ico").read_bytes()
        prepared = ICON.prepare_icon(raw, width=32)
        self.assertEqual(len(prepared), 2238)
        self.assertEqual(struct.unpack_from("<HHH", prepared, 0), (0, 1, 1))
        self.assertEqual(struct.unpack_from("<BBBBHHII", prepared, 6), (32, 32, 0, 0, 1, 8, 2216, 22))
        self.assertEqual(struct.unpack_from("<IiiHHI", prepared, 22), (40, 32, 64, 1, 8, 0))

    def test_prepare_icon_rejects_corrupt_and_wrong_size(self):
        with self.assertRaises(ICON.IconFormatError):
            ICON.prepare_icon(b"bad", width=32)
        raw = (ROOT / "resources/placeholder.ico").read_bytes()
        with self.assertRaises(ICON.IconFormatError):
            ICON.prepare_icon(raw, width=16)
        with self.assertRaises(ICON.IconFormatError):
            ICON.prepare_icon(raw[:-10], width=32)


if __name__ == "__main__":
    unittest.main()
