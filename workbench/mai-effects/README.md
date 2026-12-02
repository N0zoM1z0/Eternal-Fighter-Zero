# Mai complete local-effect candidate

`Character04Effects.cpp` reconstructs Character04::Slot07 at `0x0061F750`.
The complete contribution is 44,681 bytes: 44,350 code bytes, 58 address-table
entries and 99 selector bytes. It covers all 57 explicit cases (401..499 with
original gaps), the default, the 64-slot ring and original early returns.

A complete standalone pinned VC7.1 `/Od /G6 /MT /Gy /W3` compilation and strict
oracle comparison has zero differences with 437 independently original-bound
relocations. Shared headers are unchanged. Source/Exact ledgers are intentionally
unchanged pending the final-source canonical unit recipe and selected replay.
The next action is to move this completed candidate into `src/` and register
that reproducible comparison, including both owned tables.
