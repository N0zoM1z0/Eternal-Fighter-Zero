// Original Video::FillRectangle at 0x0040B300.
// Clip a rectangle to the 320x240 back buffer, lock it and fill it with one
// palette index. The fill loop is the original inline assembly: the native
// body saves EDI around a register-only row/column loop, which VC7.1 /Od
// C code cannot produce.
#include "Engine.h"

int Video::FillRectangle(SurfaceRect rectangle, unsigned char fillColor)
{
    if (rectangle.top >= rectangle.bottom ||
        rectangle.left >= rectangle.right)
        return 1;

    if (rectangle.top < 0) rectangle.top = 0;
    if (rectangle.left < 0) rectangle.left = 0;
    if (rectangle.bottom > 240) rectangle.bottom = 240;
    if (rectangle.right > 320) rectangle.right = 320;

    if (rectangle.top >= rectangle.bottom ||
        rectangle.left >= rectangle.right)
        return 1;

    DDSURFACEDESC description;
    unsigned char *pixels;
    description.dwSize = sizeof(description);
    {
        int width;
        int height;
        HRESULT result;
        result = backSurface->Lock(
            reinterpret_cast<RECT *>(&rectangle), &description, 1, 0);
        if (result != DD_OK) {
            if (result == DDERR_SURFACELOST) return 0;
            return 1;
        }

        pixels = static_cast<unsigned char *>(description.lpSurface);
        width = rectangle.right - rectangle.left;
        height = rectangle.bottom - rectangle.top;
        __asm {
            push edi
            mov edi, pixels
            mov edx, height
            dec edx
        fill_row:
            mov ecx, width
            dec ecx
        fill_column:
            mov al, fillColor
            mov [edi+ecx], al
            dec ecx
            jns fill_column
            add edi, description.lPitch
            dec edx
            jns fill_row
            pop edi
        }
        result = backSurface->Unlock(description.lpSurface);
        return 1;
    }
}
