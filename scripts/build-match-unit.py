#!/usr/bin/env python3
"""Build one explicit normal-COFF recipe; no complete product is implied."""
import argparse
import json
import shutil
from common import ROOT, load_toml, load_units, record_digest, sha256, verify_target
from native_build import compile_source, verify_toolchain
from oracle import verify_receipt


def translation_unit_key(unit: dict) -> tuple:
    return (unit["artifact_kind"], unit["source"], unit["profile"],
            tuple(unit.get("dependencies", [])))


def build_unit(name: str, *, shared_from: str | None = None, verify_tools: bool = True) -> dict:
    verify_target()
    if verify_tools:
        verify_toolchain()
    units = load_units()
    unit = units[name]
    profile = load_toml(ROOT / "config/build.toml")["profiles"][unit["profile"]]
    if profile["artifact_kind"] != "coff" or unit["artifact_kind"] != "coff":
        raise ValueError("only complete normal-COFF functions are supported")
    source = ROOT / unit["source"]
    obj = ROOT / unit["object"]
    if shared_from is None:
        receipt = compile_source(source, obj, profile["flags"],
                                 ROOT / ".analysis/build" / (name + ".log"))
    else:
        # Only reuse a freshly compiled companion with the same full inputs.
        prior = units[shared_from]
        if (translation_unit_key(unit) != translation_unit_key(prior)
                or any(flag.lower() in {"/zi", "-zi"} for flag in profile["flags"])):
            raise ValueError("selected companions do not share a self-contained translation unit")
        origin = ROOT / prior["object"]
        for path in (origin, obj):
            path.resolve().relative_to((ROOT / "build").resolve())
        receipt = verify_receipt(shared_from, prior, origin)
        if (receipt["units_manifest_sha256"] != sha256(ROOT / "config/match-units.toml")
                or receipt["build_manifest_sha256"] != sha256(ROOT / "config/build.toml")):
            raise ValueError("companion object was built under a different manifest")
        if obj.resolve() != origin.resolve():
            obj.parent.mkdir(parents=True, exist_ok=True)
            shutil.copyfile(origin, obj)
        receipt.update(object=unit["object"], shared_from=shared_from)
    receipt.update(unit=name, profile=unit["profile"],
                   unit_sha256=record_digest(unit), profile_sha256=record_digest(profile),
                   build_manifest_sha256=sha256(ROOT / "config/build.toml"),
                   units_manifest_sha256=sha256(ROOT / "config/match-units.toml"),
                   dependencies={p: sha256(ROOT / p) for p in unit.get("dependencies", [])})
    (ROOT / unit["object"]).with_suffix(".build.json").write_text(json.dumps(receipt, indent=2) + "\n")
    return receipt


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--unit", required=True)
    args = parser.parse_args()
    try:
        print(json.dumps(build_unit(args.unit), indent=2))
    except (OSError, ValueError, KeyError, TimeoutError) as error:
        parser.exit(1, f"build failed: {error}\n")
