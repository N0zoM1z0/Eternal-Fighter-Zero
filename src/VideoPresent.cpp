// Original presentation wrapper and its optional 2x back-buffer expansion.
#include "Engine.h"

int Video::Present()
{
    HRESULT result;
    if (flag0004) ConvertBackBuffer();
    result = primarySurface->Flip(0, 1);
    if (result != DD_OK) {
        if (result == DDERR_SURFACELOST) return 0;
        return 1;
    }
    return 1;
}
