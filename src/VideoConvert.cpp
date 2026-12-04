// Original Video::ConvertBackBuffer at 0x0040B440.
// Expand the 320x240 8-bit back buffer in place to 640x480. The expansion is
// the original inline assembly: it walks from the bottom-right source pixel so
// the four destination bytes never overwrite unread source pixels, keeping
// rows in EDX, source columns in ECX and destination columns in EBX.
#include "Engine.h"

extern SurfaceRect __cdecl MakeSurfaceRect(int, int, int, int);

int Video::ConvertBackBuffer()
{
    SurfaceRect lockArea = MakeSurfaceRect(0, 0, 640, 480);
    DDSURFACEDESC surface;
    int sourceOffset;
    unsigned char *bits;
    int width;
    int height;
    HRESULT result;
    int destinationOffset;

    surface.dwSize = sizeof(surface);
    result = backSurface->Lock(
        reinterpret_cast<RECT *>(&lockArea), &surface, 1, 0);
    if (result != DD_OK) {
        if (result == DDERR_SURFACELOST) return 0;
        return 1;
    }

    bits = static_cast<unsigned char *>(surface.lpSurface);
    sourceOffset = surface.lPitch * 239;
    destinationOffset = surface.lPitch * 478;
    width = 320;
    height = 240;
    __asm {
        push esi
        push edi
        mov edi, bits
        add edi, destinationOffset
        mov esi, bits
        add esi, sourceOffset
        mov edx, 239
    expand_row:
        mov ecx, 319
        mov ebx, 638
    expand_column:
        mov al, [esi+ecx]
        mov [edi+ebx], al
        inc ebx
        mov [edi+ebx], al
        add ebx, surface.lPitch
        mov [edi+ebx], al
        dec ebx
        mov [edi+ebx], al
        sub ebx, surface.lPitch
        sub ebx, 2
        dec ecx
        jns expand_column
        sub edi, surface.lPitch
        sub edi, surface.lPitch
        sub esi, surface.lPitch
        dec edx
        jns expand_row
        pop edi
        pop esi
    }
    result = backSurface->Unlock(surface.lpSurface);
    return 1;
}
