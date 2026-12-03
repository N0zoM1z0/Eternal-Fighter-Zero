// Natural C++ prototype of Video::ConvertBackBuffer, native 0x0040B440.
// The original 8-bit back buffer is expanded in place from 320x240 to 640x480.
// Visit pixels bottom-right first so the four destination bytes cannot
// overwrite any source pixels that have not yet been read.
// This is NOT an Exact function until the full native PE body matches.
#include "../../src/Engine.h"

extern SurfaceRect __cdecl MakeSurfaceRect(int, int, int, int);

int Video::ConvertBackBuffer()
{
    DDSURFACEDESC surface;
    struct Expansion {
        unsigned char *destination;
        SurfaceRect bounds;
        HRESULT result;
        int x;
        int y;
        unsigned char *pixels;
        unsigned char pixel;
    } work;
    work.bounds = MakeSurfaceRect(0, 0, 640, 480);
    surface.dwSize = sizeof(surface);

    work.result = backSurface->Lock(
        reinterpret_cast<RECT *>(&work.bounds), &surface, 1, 0);
    if (work.result != DD_OK) {
        if (work.result == DDERR_SURFACELOST) return 0;
        return 1;
    }

    // Index each valid row from the locked base. Do not form a pointer
    // before the allocation when the last row has been expanded.
    work.pixels = static_cast<unsigned char *>(surface.lpSurface);
    work.y = 239;
    do {
        work.x = 319;
        do {
            work.pixel = work.pixels[work.y * surface.lPitch + work.x];
            work.destination = work.pixels + (work.y * 2 * surface.lPitch + work.x * 2);
            work.destination[0] = work.pixel;
            work.destination[1] = work.pixel;
            work.destination[surface.lPitch + 1] = work.pixel;
            work.destination[surface.lPitch] = work.pixel;
        } while (--work.x >= 0);
    } while (--work.y >= 0);
    work.result = backSurface->Unlock(surface.lpSurface);
    return 1;
}
