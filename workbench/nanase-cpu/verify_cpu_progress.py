#!/usr/bin/env python3
"""Selected-only original-target audit of Nanase's natural-C++ CPU prototype.

This is an *open*, nonexact Slot05 workbench. Do not write matching ledgers.
"""
from __future__ import annotations
import argparse
import hashlib
import json
import struct
import re
import subprocess
import sys
from pathlib import Path
ROOT=Path(__file__).resolve().parents[2]
sys.path.insert(0,str(ROOT/'scripts'))
from native_build import compile_source
from coff import object_function, coff_object
from common import verify_target,target_bytes,sha256

SOURCE=ROOT/'workbench/nanase-cpu/Character00Cpu-natural.cpp'
OBJECT=ROOT/'build/nanase-cpu/Character00Cpu-natural.obj'
REPORT=ROOT/'docs/evidence/nanase-slot05-cpu-natural-progress.json'
SYMBOL='?Slot05@Character00@@UAEXXZ'
ADDRESS=0x0048F690
ORIGINAL_SIZE=14102
VTABLE_SLOT=0x00788348
FLAGS=['/Od','/G6','/MT','/Gy','/W3']
FLOAT_ORIGINALS={
    0x00788370:-280.0,
    0x00788368:-220.0,
    0x00787FA0:-20.0,
    0x007875C8:-100.0,
    0x00787CE0:40.0,
    0x00787CE8:60.0,
    0x00787EE0:80.0,
    0x00787368:120.0,
    0x007875D0:100.0,
    0x00787370:160.0,
    0x00787ED0:220.0,
    0x007882B8:-60.0,
    0x00787EF0:150.0,
    0x00787E70:200.0,
    0x00787C50:0.5,
    0x007872F0:0.3,
    0x00787EA8:125.0,
}



def restored_cluster_signature(image, code, name, relocations=None):
    """Compare the FB intercept through state-200 hit response, not all Slot05.

    Locate both endpoints by the self-state comparisons, and check decoded
    immediate RNG arguments and the actual initialized COFF/PE literal bytes
    in one interleaved sequence. This is diagnostic, not byte acceptance.
    """
    directory = ROOT / ".analysis/nanase-cpu-iteration"
    directory.mkdir(parents=True, exist_ok=True)
    binary = directory / (name + "-cluster.bin")
    binary.write_bytes(code)
    output = subprocess.check_output(
        ["objdump", "-w", "-D", "-b", "binary", "-m", "i386", "-Mintel", str(binary)],
        text=True,
    )
    rows = [(int(m[1], 16), bytes.fromhex(m[2]), m[3].strip())
            for line in output.splitlines()
            if (m := re.match(r"^\s*([0-9a-f]+):\s+((?:[0-9a-f]{2}\s+)+)\s+(.+)", line))]
    assert sum(len(row[1]) for row in rows) == len(code)

    def self_state(i, value):
        return (i >= 2 and re.fullmatch(r"cmp\s+(eax|ecx|edx)," + value, rows[i][2])
                and "WORD PTR" in rows[i-1][2] and "+0x8]" in rows[i-1][2]
                and "[ebp-" in rows[i-2][2])

    start = next(i - 2 for i in range(len(rows)) if self_state(i, "0xfb"))
    end = next(i - 2 for i in range(start+2, len(rows)) if self_state(i, "0xc9"))
    if relocations is None:
        assert ADDRESS + rows[start][0] == 0x48fb71
        assert ADDRESS + rows[end][0] == 0x4911d9
    else:
        data, sections, symbols = coff_object(OBJECT)
        by_offset = {r["offset"]: r for r in relocations}

    events = []
    for i in range(start, end):
        off, raw, asm = rows[i]
        if raw[0] == 0xe8:
            if relocations is None:
                assert ADDRESS + off + 5 + struct.unpack("<i", raw[1:5])[0] == 0x4108a0
            else:
                r = by_offset[off+1]
                assert r["type"] == "REL32" and r["symbol"] == "?RandomRange@Secondary@@QAEFFF@Z"
            pushes = [int(m[1], 0) for _, _, op in rows[max(0,i-8):i]
                      if (m := re.fullmatch(r"push\s+(0x[0-9a-f]+|[0-9]+)", op))]
            assert len(pushes) >= 2 and pushes[-1] == 0
            events.append(("rng", pushes[-2]))
        m = re.search(r"(DWORD|QWORD) PTR ds:0x([0-9a-f]+)", asm)
        if m and asm.startswith(("fld","fcomp","fmul","fadd","fsub")):
            width = 8 if m[1] == "QWORD" else 4
            if relocations is None:
                bits = target_bytes(image, int(m[2],16), width)
            else:
                rr = [r for r in relocations if off <= r["offset"] < off + len(raw)]
                assert len(rr) == 1 and rr[0]["type"] == "DIR32"
                symbol = rr[0]["symbol"]
                assert symbol.startswith("__real@")
                definitions = [s for s in symbols.values()
                               if s["name"] == symbol and s["section"] > 0]
                assert len(definitions) == 1
                definition = definitions[0]
                section = sections[definition["section"]-1]
                begin = section["raw_offset"] + definition["value"]
                assert definition["value"] + width <= section["size"]
                bits = data[begin:begin+width]
                assert bits == bytes.fromhex(symbol.split("@")[1])[::-1]
            events.append(("literal", bits.hex()))
    first, last = rows[start][0], rows[end][0]
    shapes, widths, branches, external = [], [], [], []
    for off, raw, asm in rows[start:end]:
        op, *args = asm.split(None, 1)
        operand = args[0] if args else ""
        if op.startswith("j"):
            target = int(operand, 16)
            if first <= target <= last:
                destination = target - first
            elif target == len(code) - 4:
                destination = "return"
            else:
                destination = "external"
                external.append((off-first, target))
            branches.append((off-first, op, destination))
            operand = "branch"
        elif op == "call":
            operand = "call"
        operand = re.sub(r"ds:0x[0-9a-f]+", "literal", operand)
        operand = re.sub(r"\b(?:e[abcd]x|[abcd][lh]|[abcd]x|esi|edi|si|di)\b", "R", operand)
        operand = re.sub(r"\[ebp-0x[0-9a-f]+\]", "[ebp-LOCAL]", operand)
        shapes.append((op, operand))
        widths.append(len(raw))
    return {"offset":first,"bytes":last-first,"instructions":end-start,
            "events":events,"shapes":shapes,"widths":widths,
            "branches":branches,"external":external}

def main():
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--rebuild',action='store_true')
    args=parser.parse_args()
    text=SOURCE.read_text()
    assert 'void Character00::Slot05()' in text
    assert not any(token in text for token in ('__asm','_emit','__emit'))
    required=(
        'field0008 == 0xfb', 'C00->field344c == 0',
        '(*opponentSlot)->velocityY > 0.0',
        '(*opponentSlot)->positionY > -280.0',
        '(*opponentSlot)->positionY > -220.0',
        '(*opponentSlot)->positionY < -20.0',
        'recognizedCommand = 10;', 'recognizedCommand = 0xb;',
        'recognizedCommand = 0xc;',
        'field0008 == 0xa8',
        'recognizedCommand = 0x46;',
        'C00->field344c == 1',
        'buttonPulse[2] = 1;',
        'buttonPulse[0] = 1;',
        'buttonPulse[1] = 1;',
        'buttonPulse[2] = 1;',
        'field0008 == 0xfd && field000a == 13',
        'field0008 == 0xfe && field000a == 13',
        'distance.forward * 0.3 < distance.vertical',
        'field3114 == 0xc && field0008 < 0x32',
    )
    missing=[value for value in required if value not in text]
    if missing:
        raise AssertionError(('native-grounded selection branch missing',missing))
    if args.rebuild:
        compile_source(SOURCE,OBJECT,FLAGS,ROOT/'.analysis/build/nanase-cpu-natural.log')
    manifest=OBJECT.with_suffix('.build.json')
    if not manifest.exists():
        raise AssertionError('CPU selected build missing; use --rebuild')
    receipt=json.loads(manifest.read_text())
    if receipt['source_sha256']!=sha256(SOURCE) or receipt['object_sha256']!=sha256(OBJECT):
        raise AssertionError('CPU selected build stale; use --rebuild')
    image=verify_target()
    vtable=struct.unpack('<I',target_bytes(image,VTABLE_SLOT,4))[0]
    if vtable!=ADDRESS:
        raise AssertionError(('unexpected native vtable owner',hex(vtable)))
    literal_bindings=[]
    for address,value in FLOAT_ORIGINALS.items():
        stored=struct.unpack('<d',target_bytes(image,address,8))[0]
        if stored!=value:
            raise AssertionError(('native literal mismatch',hex(address),value,stored))
        literal_bindings.append({'address':hex(address),'native_double':stored})
    native=target_bytes(image,ADDRESS,ORIGINAL_SIZE)
    candidate,relocs=object_function(OBJECT,SYMBOL)
    native_cluster = restored_cluster_signature(image, native, "native")
    candidate_cluster = restored_cluster_signature(image, candidate, "candidate", relocs)
    assert native_cluster["events"] == candidate_cluster["events"]
    assert native_cluster["shapes"] == candidate_cluster["shapes"]
    assert native_cluster["widths"] == candidate_cluster["widths"]
    assert native_cluster["branches"] == candidate_cluster["branches"]
    assert len(native_cluster["branches"]) == 255
    assert len(native_cluster["external"]) == len(candidate_cluster["external"]) == 5
    # The five edges to the later, not-yet-restored CPU block are deliberately
    # not treated as verified targets. All internal/return edges are checked.
    assert sum(event[0]=="rng" for event in native_cluster["events"]) == 38
    assert sum(event[0]=="literal" for event in native_cluster["events"]) == 79
    original_frame=struct.unpack('<I',native[5:9])[0]
    candidate_frame=struct.unpack('<I',candidate[5:9])[0]
    report={
      'schema_version':1,
      'status':'natural-cpp-cpu-prototype-not-exact',
      'owner':'Character00::Slot05',
      'original':{'address':hex(ADDRESS),'vtable_slot':hex(VTABLE_SLOT),
                  'bytes':len(native),'sha256':hashlib.sha256(native).hexdigest(),
                  'stack_frame_bytes':original_frame},
      'candidate':{'source':str(SOURCE.relative_to(ROOT)),
                   'source_sha256':sha256(SOURCE),
                   'object':str(OBJECT.relative_to(ROOT)),
                   'object_sha256':sha256(OBJECT),
                   'compiler_flags':FLAGS,'bytes':len(candidate),
                   'size_delta':len(candidate)-len(native),
                   'stack_frame_bytes':candidate_frame,
                   'coff_relocations':len(relocs),
                   'toolchain_lock_sha256':receipt['toolchain_lock_sha256']},
      'native_double_operand_sites_verified':literal_bindings,
      'restored_native_cluster': {
          'original_start': hex(ADDRESS+native_cluster['offset']),
          'original_bytes': native_cluster['bytes'],
          'candidate_bytes': candidate_cluster['bytes'],
          'original_instructions': native_cluster['instructions'],
          'candidate_instructions': candidate_cluster['instructions'],
          'ordered_rng_bounds_verified':38,
          'ordered_initialized_float_operands_verified':79,
          'interleaved_events_equal':True,
          'normalized_instruction_shapes_equal':True,
          'instruction_widths_equal':True,
          'verified_internal_and_return_branches':250,
          'external_branch_targets_unverified':5,
          'strict_exact':False,
      },
      'prototype_has_original_bank0_air_intercept':True,
      'prototype_has_original_a8_startup_pulse_choices':True,
      'source_has_inline_asm_or_emitted_opcodes':False,
      'whole_owner_byte_exact':False,
      'qualification':(
        'The original native 0xFB bank0 velocity/height/air-intercept and 0xA8 '
        'startup button/command decisions, opponent startup reactions, command-0x34 gates, '
        'CPU sequence states 5..12 and state-200 hit response were reconstructed as C++. The '
        'rest of the owner is still based on the Mayu CPU architecture and '
        'contains unresolved Nanase-specific decisions. Neither 14,102-byte '
        'codegen nor frame layout nor original bound COFF relocations currently '
        'match. This is a workbench only, not a formal Exact receipt.'),
    }
    REPORT.parent.mkdir(parents=True,exist_ok=True)
    REPORT.write_text(json.dumps(report,indent=2)+'\n')
    print(json.dumps({'status':report['status'],
                      'native_bytes':len(native),'candidate_bytes':len(candidate),
                      'native_frame':original_frame,'candidate_frame':candidate_frame,
                      'relocations':len(relocs),'verified_original_literals':len(literal_bindings),
                      'restored_native_cluster':report['restored_native_cluster'],
                      'byte_exact':False},indent=2))

if __name__=='__main__':main()
