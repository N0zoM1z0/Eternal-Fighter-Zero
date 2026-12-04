# Video::CopySurface640 declaration view

`VideoView.h` is the isolated Video declaration of the accepted
`video-copy-surface-640` unit (`src/VideoCopySurface640.cpp`, 0x00409DB0). It
declares the explicit-surface `CopySurface640` member that the shared
`Engine.h` does not. Keep it while the accepted unit depends on it, and do not
copy it over the shared headers; moving the owner to the shared header needs a
complete replay of the unit and of every changed-header consumer.
