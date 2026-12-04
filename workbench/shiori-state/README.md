# Shiori state declaration view

These isolated Engine, Input and CharacterViews headers are the declaration
view of the accepted `character-08-slot06` unit (`src/Character08StateUpdate.cpp`,
Character08::Slot06 at 0x004136D0). They predate the shared field names and
use provisional `fieldNNNN` members; the complete owner, its tables and all
1,374 relocations compare exactly against the original with this view.

Do not copy these headers over the accepted shared layouts. Retain them while
the accepted unit depends on them; porting the source to the shared names
requires a complete replay of that unit.
