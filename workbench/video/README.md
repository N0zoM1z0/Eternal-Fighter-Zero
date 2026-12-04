# Video translation-unit view

`VideoView.h` is the isolated Video declaration used by `src/Video.cpp`, the
original Video translation unit (0x004083B0..0x0040C5DF). It is the shared
`Engine.h` Video class plus the two nonvirtual members only that TU defines
(`CopySurface640`, `DrawRemappedLine`). Keep it while those members are
absent from `Engine.h`; moving them there needs a complete replay of every
`Engine.h` consumer. Do not copy it over the shared header.
