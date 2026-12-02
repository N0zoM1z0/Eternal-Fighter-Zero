# Minagi complete local-effect candidate

`Character21Effects-natural.cpp` reconstructs the complete Slot07 owner at
`0x005B2D10`: 87,798 code bytes, 69 address entries and 100 selector bytes,
ending at `0x005C857E`. All 68 explicit cases and the default are present.

The complete pinned VC7.1 `/Od /G6 /MT /Gy /W3` standalone build matches all
88,174 bytes with 954 independently original-bound relocations. The observed
`0x1BC` frame, EBP-5C receiver and saved EBX/ESI are reproduced. Shared headers
are unchanged. Source/Exact ledgers await the canonical final-source unit and
selected replay. The old semantic progress checker/report was removed: it
missed eight opponent shake receivers and incorrectly blessed landing NaN
branches. Do not use those old diagnostics as exactness evidence.
