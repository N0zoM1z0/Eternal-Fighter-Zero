# Scene2 PrepareBattle declaration view

These isolated Engine, Input and Backgrounds headers are the declaration view
of the accepted `scene-prepare-battle` unit (`src/ScenePrepareBattle.cpp`,
Scene2::PrepareBattle at 0x0076CA50). They add the Context, Video and
background members this owner uses that the shared headers do not declare
yet. The complete owner, its three tables and all 115 relocations compare
exactly against the original with this view.

Do not copy these headers over the accepted shared layouts. Retain them while
the accepted unit depends on them; moving the owner to the shared headers
requires a complete replay of the unit and of every changed-header consumer.
