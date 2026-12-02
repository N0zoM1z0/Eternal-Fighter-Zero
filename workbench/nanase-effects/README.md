# Nanase isolated alternate-effects declaration

Retain `CharacterViews.h`: accepted `src/Character00Effects.cpp` uses it.
It preserves the shared Character00 allocation/layout and adds only the real
nonvirtual `UpdateAlternateEffects()` declaration for the original direct call
at 0x00492DD1 to the independently reviewed owner at 0x00497540.

The shared CharacterViews.h is unchanged. No provisional header replaces an
accepted shared view. Replay the complete accepted normal effect owner with:

```bash
scripts/repo-python scripts/replay-exact-units.py --unit character-00-slot07
```

Normal Slot07 is strict Exact across all 18,311 bytes, including its 24-entry
address table and 100 selectors. The completed candidate source was removed.
The alternate-effects implementation remains a separate open owner.
