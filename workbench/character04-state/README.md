# Mai legacy state behavior reference

Character04::Slot06 at 0x00607930 has a reviewed 60,024-byte contribution:
59,143 code bytes, 556 address-table bytes and 325 selectors. It remains
**unaccepted**, without source/Exact ledger credit.

`Character04State.cpp` is a legacy behavioral reference containing assembly,
emitted target instructions and split stack allocation. These mechanisms are
not allowed by the current reconstruction rules. Preserve the recovered case
conditions/constants as research leads, then rewrite them as natural C++.

The old prefix/final-image validators normalized or patched prologue and
literal operands. Their byte-equality output was not unmodified native codegen;
those validators and obsolete body reports were removed. No whole-owner Exact
claim survives that process. Independently accepted small callees remain valid
only for their own complete contributions.

Use the original target, reviewed boundary ledger and local Ghidra for a new
complete-source comparison. Do not restore target-byte wrappers or accept a
prefix to recover the old reported count.
