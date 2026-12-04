// Original Video::CopySurface640 at 0x00409DB0.
// Copy a clipped rectangle between two explicit 640x480 8-bit surfaces. The
// row loops are the original inline assembly shared with DrawSurface; the
// receiver is unused by this body.
#include "../workbench/video-copy-surface-640/VideoView.h"

int Video::CopySurface640(IDirectDrawSurface *destinationSurface,
    SurfaceRect destination, IDirectDrawSurface *sourceSurface,
    SurfaceRect source, unsigned char colorKey, int flip)
{
    DDSURFACEDESC sourceLock;
    DDSURFACEDESC destinationLock;
    unsigned char *destinationPixels;
    {
        int rows;
        int width;
        int newRight;
        int originalSourceRight;
        HRESULT result;
        originalSourceRight = source.right;
        if (destination.top >= destination.bottom || destination.left >= destination.right)
            return 1;
        if (source.top >= source.bottom || source.left >= source.right)
            return 1;

        if (destination.top < 0) {
            source.top -= destination.top;
            destination.top = 0;
        }
        if (destination.left < 0) {
            source.left -= destination.left;
            destination.left = 0;
        }
        if (destination.bottom > 480) {
            source.bottom -= destination.bottom - 480;
            destination.bottom = 480;
        }
        if (destination.right > 640) {
            source.right -= destination.right - 640;
            destination.right = 640;
        }
        if (flip != 0) {
            newRight = originalSourceRight - source.left;
            source.left = originalSourceRight - source.right;
            source.right = newRight;
        }

        if (destination.top >= destination.bottom || destination.left >= destination.right)
            return 1;
        if (source.top >= source.bottom || source.left >= source.right)
            return 1;

        sourceLock.dwSize = sizeof(sourceLock);
        destinationLock.dwSize = sizeof(destinationLock);
        result = sourceSurface->Lock(reinterpret_cast<RECT *>(&source),
            &sourceLock, DDLOCK_WAIT | DDLOCK_READONLY, 0);
        if (result != DD_OK) {
            if (result == DDERR_SURFACELOST) return 0;
            return 1;
        }
        result = destinationSurface->Lock(reinterpret_cast<RECT *>(&destination),
            &destinationLock, DDLOCK_WAIT, 0);
        if (result != DD_OK) {
            if (result == DDERR_SURFACELOST) return 0;
            return 1;
        }
        {
            unsigned char *sourcePixels;
            unsigned char key;
            sourcePixels = static_cast<unsigned char *>(sourceLock.lpSurface);
            destinationPixels = static_cast<unsigned char *>(destinationLock.lpSurface);
            width = destination.right - destination.left;
            rows = destination.bottom - destination.top;
            // The three row copies are the original inline assembly. The
            // keyed copies skip source bytes equal to the color key in AH.
            if (colorKey > 0) {
                key = colorKey;
                if (flip != 0) {
                    __asm {
                        push esi
                        push edi
                        mov ah, key
                        mov edi, destinationPixels
                        mov esi, sourcePixels
                        mov edx, rows
                        dec edx
                    flipped_row:
                        mov ecx, width
                        dec ecx
                    flipped_column:
                        mov ebx, width
                        dec ebx
                        sub ebx, ecx
                        mov al, [esi+ebx]
                        cmp ah, al
                        je flipped_skip
                        mov [edi+ecx], al
                    flipped_skip:
                        dec ecx
                        jns flipped_column
                        add esi, sourceLock.lPitch
                        add edi, destinationLock.lPitch
                        dec edx
                        jns flipped_row
                        pop edi
                        pop esi
                    }
                } else {
                    __asm {
                        push esi
                        push edi
                        mov ah, key
                        mov edi, destinationPixels
                        mov esi, sourcePixels
                        mov edx, rows
                        dec edx
                    keyed_row:
                        mov ecx, width
                        dec ecx
                    keyed_column:
                        mov al, [esi+ecx]
                        cmp ah, al
                        je keyed_skip
                        mov [edi+ecx], al
                    keyed_skip:
                        dec ecx
                        jns keyed_column
                        add esi, sourceLock.lPitch
                        add edi, destinationLock.lPitch
                        dec edx
                        jns keyed_row
                        pop edi
                        pop esi
                    }
                }
            } else {
                __asm {
                    push esi
                    push edi
                    mov edi, destinationPixels
                    mov esi, sourcePixels
                    mov edx, rows
                    dec edx
                copy_row:
                    mov ecx, width
                    dec ecx
                copy_column:
                    mov al, [esi+ecx]
                    mov [edi+ecx], al
                    dec ecx
                    jns copy_column
                    add esi, sourceLock.lPitch
                    add edi, destinationLock.lPitch
                    dec edx
                    jns copy_row
                    pop edi
                    pop esi
                }
            }

            result = destinationSurface->Unlock(destinationLock.lpSurface);
            result = sourceSurface->Unlock(sourceLock.lpSurface);
            return 1;
        }
    }
}
