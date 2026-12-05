# Nanase isolated alternate-effects declaration

Retain `CharacterViews.h`: accepted `src/Character00Effects.cpp` and
`src/Character00AlternateEffects.cpp` use it.
It preserves the shared Character00 allocation/layout and adds only the real
nonvirtual `UpdateAlternateEffects()` declaration for the original direct call
at 0x00492DD1 to the independently reviewed owner at 0x00497540.

The shared CharacterViews.h is unchanged. No provisional header replaces an
accepted shared view. Replay the complete accepted normal effect owner with:

```bash
scripts/repo-python scripts/replay-exact-units.py --unit character-00-slot07
scripts/repo-python scripts/replay-exact-units.py --unit character-00-alternate-effects
```

Normal Slot07 is strict Exact across all 18,311 bytes, including its 24-entry
address table and 100 selectors. The completed candidate source was removed.
The separate alternate-effects owner is also strict Exact: 24,777 complete
bytes including its 33-entry address table and 100 selectors. Its completed
candidate was removed too. The two Nanase state owners are accepted separately
(`workbench/nanase-state-view`).
