# Semantic reconstruction and readability policy

Semantic reconstruction replaces provisional offset-shaped names (`fieldXXXX`,
`flagXXXX`, `settingXXXX`, `modeXXXX`) and raw protocol numbers with
evidence-backed C++ names, enums, layout assertions, and maintainer navigation
while **preserving 100% byte-identical VC7.1 Standard Edition codegen**.

This workflow is modeled on TH08's semantic reconstruction playbook. Subsystem
navigation lives in [SEMANTIC_INDEX.md](SEMANTIC_INDEX.md), file/owner routing
in [SOURCE_MAP.md](SOURCE_MAP.md), and accepted batch evidence in
[SEMANTIC_HISTORY.md](SEMANTIC_HISTORY.md).

## Evidence boundary

- **Observed:** EFZ `resources/EFZ.exe` offsets, widths, signedness, producers,
  consumers, strings, resource filenames, exact object code, and runtime
  behavior.
- **Corroborated:** independent EFZ consumers agree (e.g. a scene writer,
  config UI label, and battle reader all use the same value domain).
- **Inferred:** dataflow supports a neutral structural or behavioral role,
  without an explicit string label in EFZ. State the boundary honestly.
- **Unknown:** only storage width or alignment is known. Keep it opaque (do not
  invent speculative names).

## Naming ladder

Stop at the highest rung directly supported by EFZ evidence:

1. physical storage fact (padding, alignment, serialized slot);
2. lifecycle fact (constructor-cleared, reset-only, unreferenced storage);
3. structural role (counter, timer, index, velocity, bounds);
4. behavioral role (`actionState`, `animationFrame`, `frameTick`, `gameMode`,
   `damageScaleSetting`, `replaySlotRow`);
5. presentation identity (named sound/effect/character/scene IDs).

## VC7.1 `/Od` preservation rules

- **Struct and class data-member renames** do not change VC7.1 `/Od` stack
  allocation or mangled function symbols and are the highest-leverage safe
  refactoring surface.
- **Enum constants and named compile-time constants** replacing magic integer
  literals preserve exact machine code when their underlying width and
  signedness match the original expressions.
- **Do not rename local variables blindly:** VC7.1 `/Od` orders local stack
  slots by a hash of local variable names, so renaming locals can shift stack
  offsets.
- **Do not rename mangled class/method symbols** without updating
  `config/match-units.toml`, `config/implemented.csv`, `config/matches.csv`,
  and replaying every affected unit.
- **Pin relied-on struct sizes and offsets** with VC7.1-compatible compile-time
  assertions (`typedef char ...[(sizeof(...) == ...) ? 1 : -1];` / `offsetof`).
- **Keep `workbench/` isolated views synchronized** only where needed; never
  replace shared `src/` headers with isolated workbench views.

## Bounded batch workflow

1. Run `scripts/repo-python scripts/report-semantic-debt.py` and select one
   owner plus one coherent field or protocol family.
2. Inspect every producer and consumer in `src/` (and `workbench/` isolated
   views if they declare the same type).
3. Apply the rename / enum constants / layout assertions cleanly across all
   consumers.
4. Verify with the native Standard Edition toolchain:
   - rebuild affected objects (`workbench/product-link/build_objects.py`),
   - relink and compare (`make_order.py`, `link_product.py`, `placement.py`,
     `compare_image.py -v` — `.text`, `.data`, `.rsrc` must remain **0
     differing bytes**),
   - verify `link_reordered.py` and `check_pi.py` still pass when layouts or
     headers change,
   - run `scripts/ci.py` and `git diff --check`.
5. Append a concise batch record to [SEMANTIC_HISTORY.md](SEMANTIC_HISTORY.md)
   and commit a coherent checkpoint.
