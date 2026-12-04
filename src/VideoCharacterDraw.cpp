// Video surface and character renderers. Their pixel loops are the original
// inline assembly; the clipping, locking and unlocking stay ordinary C++.
#include "Engine.h"

int Video::DrawCharacterTint(SurfaceRect destination, IUnknown *surface,
    SurfaceRect source, unsigned char colorKey, int flip, char tint)
{
    DDSURFACEDESC sourceLock;
    DDSURFACEDESC destinationLock;
    unsigned char *table;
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
        if (destination.bottom > 240) {
            source.bottom -= destination.bottom - 240;
            destination.bottom = 240;
        }
        if (destination.right > 320) {
            source.right -= destination.right - 320;
            destination.right = 320;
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
        result = reinterpret_cast<IDirectDrawSurface *>(surface)->Lock(reinterpret_cast<RECT *>(&source),
            &sourceLock, DDLOCK_WAIT | DDLOCK_READONLY, 0);
        if (result != DD_OK) {
            if (result == DDERR_SURFACELOST) return 0;
            return 1;
        }
        result = backSurface->Lock(reinterpret_cast<RECT *>(&destination),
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
            table = sumBlend[0];
            width = destination.right - destination.left;
            rows = destination.bottom - destination.top;
            // The three row loops are the original inline assembly. Each
            // written pixel becomes sumBlend[source][tint]; the keyed loops
            // skip source bytes equal to the color key.
            if (colorKey > 0) {
                key = colorKey;
                if (flip != 0) {
                    __asm {
                        push esi
                        push edi
                        mov al, key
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
                        mov al, key
                        mov ah, [esi+ebx]
                        cmp ah, al
                        je flipped_skip
                        mov ebx, table
                        mov al, tint
                        mov al, [ebx+eax]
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
                        mov al, key
                        mov edi, destinationPixels
                        mov esi, sourcePixels
                        mov edx, rows
                        dec edx
                    keyed_row:
                        mov ecx, width
                        dec ecx
                    keyed_column:
                        mov al, key
                        mov ah, [esi+ecx]
                        cmp ah, al
                        je keyed_skip
                        mov ebx, table
                        mov al, tint
                        mov al, [ebx+eax]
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
                    mov ebx, table
                    dec edx
                tint_row:
                    mov ecx, width
                    dec ecx
                tint_column:
                    mov ah, [esi+ecx]
                    mov al, tint
                    mov al, [ebx+eax]
                    mov [edi+ecx], al
                    dec ecx
                    jns tint_column
                    add esi, sourceLock.lPitch
                    add edi, destinationLock.lPitch
                    dec edx
                    jns tint_row
                    pop edi
                    pop esi
                }
            }

            result = backSurface->Unlock(destinationLock.lpSurface);
            result = reinterpret_cast<IDirectDrawSurface *>(surface)->Unlock(sourceLock.lpSurface);
            return 1;
        }
    }
}

int Video::DrawSurface(SurfaceRect destination, IUnknown *surface,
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
        if (destination.bottom > 240) {
            source.bottom -= destination.bottom - 240;
            destination.bottom = 240;
        }
        if (destination.right > 320) {
            source.right -= destination.right - 320;
            destination.right = 320;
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
        result = reinterpret_cast<IDirectDrawSurface *>(surface)->Lock(reinterpret_cast<RECT *>(&source),
            &sourceLock, DDLOCK_WAIT | DDLOCK_READONLY, 0);
        if (result != DD_OK) {
            if (result == DDERR_SURFACELOST) return 0;
            return 1;
        }
        result = backSurface->Lock(reinterpret_cast<RECT *>(&destination),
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

            result = backSurface->Unlock(destinationLock.lpSurface);
            result = reinterpret_cast<IDirectDrawSurface *>(surface)->Unlock(sourceLock.lpSurface);
            return 1;
        }
    }
}

int Video::DrawBlendedSurface(SurfaceRect destination, IUnknown *surface,
    SurfaceRect source, unsigned char colorKey, int flip, int alpha)
{
    DDSURFACEDESC sourceLock;
    DDSURFACEDESC destinationLock;
    unsigned char *table;
    unsigned char *destinationPixels;
    {
        int rows;
        int width;
        int newRight;
        int originalSourceRight;
        HRESULT result;
        // Only the mean (0) and additive (1) blend tables exist.
        if (static_cast<signed char>(alpha) != 0 && static_cast<signed char>(alpha) != 1)
            return 0;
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
        if (destination.bottom > 240) {
            source.bottom -= destination.bottom - 240;
            destination.bottom = 240;
        }
        if (destination.right > 320) {
            source.right -= destination.right - 320;
            destination.right = 320;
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
        result = reinterpret_cast<IDirectDrawSurface *>(surface)->Lock(reinterpret_cast<RECT *>(&source),
            &sourceLock, DDLOCK_WAIT | DDLOCK_READONLY, 0);
        if (result != DD_OK) {
            if (result == DDERR_SURFACELOST) return 0;
            return 1;
        }
        result = backSurface->Lock(reinterpret_cast<RECT *>(&destination),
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
            table = meanBlend[0] + (static_cast<signed char>(alpha) << 16);
            width = destination.right - destination.left;
            rows = destination.bottom - destination.top;
            // The three row loops are the original inline assembly. Each
            // written pixel becomes table[source][destination]; the keyed
            // loops skip source bytes equal to the color key.
            if (colorKey > 0) {
                key = colorKey;
                if (flip != 0) {
                    __asm {
                        push esi
                        push edi
                        mov al, key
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
                        mov al, key
                        mov ah, [esi+ebx]
                        cmp ah, al
                        je flipped_skip
                        mov ebx, table
                        mov al, [edi+ecx]
                        mov al, [ebx+eax]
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
                        mov al, key
                        mov edi, destinationPixels
                        mov esi, sourcePixels
                        mov edx, rows
                        dec edx
                    keyed_row:
                        mov ecx, width
                        dec ecx
                    keyed_column:
                        mov al, key
                        mov ah, [esi+ecx]
                        cmp ah, al
                        je keyed_skip
                        mov ebx, table
                        mov al, [edi+ecx]
                        mov al, [ebx+eax]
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
                    mov ebx, table
                    dec edx
                blend_row:
                    mov ecx, width
                    dec ecx
                blend_column:
                    mov ah, [esi+ecx]
                    mov al, [edi+ecx]
                    mov al, [ebx+eax]
                    mov [edi+ecx], al
                    dec ecx
                    jns blend_column
                    add esi, sourceLock.lPitch
                    add edi, destinationLock.lPitch
                    dec edx
                    jns blend_row
                    pop edi
                    pop esi
                }
            }

            result = backSurface->Unlock(destinationLock.lpSurface);
            result = reinterpret_cast<IDirectDrawSurface *>(surface)->Unlock(sourceLock.lpSurface);
            return 1;
        }
    }
}

int Video::DrawShadowSurface(SurfaceRect destination, IUnknown *surface,
    SurfaceRect source, unsigned char colorKey, int flip, unsigned char colorIndex)
{
    unsigned char key;
    {
        DDSURFACEDESC sourceLock;
        int srcOffset;
        DDSURFACEDESC destinationLock;
        unsigned char *table;
        unsigned char *destinationPixels;
        int lineCount;
        {
            int cols;
            int column;
            int index;
            HRESULT code;
            int originalSourceRight;
            unsigned char *srcBits;
            originalSourceRight = source.right;
            // The original clears this counter but never reads it.
            index = 0;
            if (destination.top >= destination.bottom || destination.left >= destination.right) return 1;
            if (source.top >= source.bottom || source.left >= source.right) return 1;

            if (destination.top < 0) destination.top = 0;
            if (destination.left < 0) {
                source.left -= destination.left;
                destination.left = 0;
            }
            if (destination.bottom >= 240) destination.bottom = 240;
            if (destination.right >= 320) {
                source.right -= destination.right - 320;
                destination.right = 320;
            }
            if (flip != 0) {
                column = originalSourceRight - source.left;
                source.left = originalSourceRight - source.right;
                source.right = column;
            }

            if (destination.top > destination.bottom || destination.left > destination.right) return 1;
            if (source.top > source.bottom || source.left > source.right) return 1;

            sourceLock.dwSize = sizeof(DDSURFACEDESC);
            destinationLock.dwSize = sizeof(DDSURFACEDESC);
            code = reinterpret_cast<IDirectDrawSurface *>(surface)->Lock(
                reinterpret_cast<RECT *>(&source), &sourceLock, DDLOCK_WAIT | DDLOCK_READONLY, 0);
            if (code != DD_OK) {
                if (code == DDERR_SURFACELOST) return 0;
                return 1;
            }
            code = backSurface->Lock(reinterpret_cast<RECT *>(&destination),
                &destinationLock, DDLOCK_WAIT, 0);
            if (code != DD_OK) {
                if (code == DDERR_SURFACELOST) return 0;
                return 1;
            }

            srcBits = static_cast<unsigned char *>(sourceLock.lpSurface);
            destinationPixels = static_cast<unsigned char *>(destinationLock.lpSurface);
            table = meanBlend[0];
            cols = destination.right - destination.left;
            lineCount = destination.bottom - destination.top;
            srcOffset = (source.bottom - source.top - 1) * sourceLock.lPitch;
            key = colorKey;
            // The shadow loops are the original inline assembly: source rows
            // are read bottom-up three at a time, and each destination pixel
            // under a non-key source byte becomes meanBlend[pixel][colorIndex].
            if (flip != 0) {
                __asm {
                    push esi
                    push edi
                    mov ah, key
                    mov edi, destinationPixels
                    mov esi, srcBits
                    add esi, srcOffset
                    mov edx, lineCount
                    dec edx
                flipped_row:
                    mov ecx, cols
                    dec ecx
                flipped_column:
                    mov ah, key
                    mov ebx, cols
                    dec ebx
                    sub ebx, ecx
                    mov al, [esi+ebx]
                    cmp ah, al
                    je flipped_skip
                    mov ebx, table
                    mov ah, [edi+ecx]
                    mov al, colorIndex
                    mov al, [ebx+eax]
                    mov [edi+ecx], al
                flipped_skip:
                    dec ecx
                    jns flipped_column
                    sub esi, sourceLock.lPitch
                    sub esi, sourceLock.lPitch
                    sub esi, sourceLock.lPitch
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
                    mov esi, srcBits
                    add esi, srcOffset
                    mov edx, lineCount
                    dec edx
                shadow_row:
                    mov ecx, cols
                    dec ecx
                shadow_column:
                    mov ah, key
                    mov al, [esi+ecx]
                    cmp ah, al
                    je shadow_skip
                    mov ebx, table
                    mov ah, [edi+ecx]
                    mov al, colorIndex
                    mov al, [ebx+eax]
                    mov [edi+ecx], al
                shadow_skip:
                    dec ecx
                    jns shadow_column
                    sub esi, sourceLock.lPitch
                    sub esi, sourceLock.lPitch
                    sub esi, sourceLock.lPitch
                    add edi, destinationLock.lPitch
                    dec edx
                    jns shadow_row
                    pop edi
                    pop esi
                }
            }

            code = backSurface->Unlock(destinationLock.lpSurface);
            code = reinterpret_cast<IDirectDrawSurface *>(surface)->Unlock(sourceLock.lpSurface);
            return 1;
        }
    }
}

int Video::DrawCharacterSpecial(SurfaceRect destination, IUnknown *surface,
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
        if (destination.left < 3) {
            // The source follows the original left coordinate, not the inset.
            source.left -= destination.left;
            destination.left = 3;
        }
        if (destination.bottom > 240) {
            source.bottom -= destination.bottom - 240;
            destination.bottom = 240;
        }
        if (destination.right > 320) {
            source.right -= destination.right - 320;
            destination.right = 320;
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
        result = reinterpret_cast<IDirectDrawSurface *>(surface)->Lock(reinterpret_cast<RECT *>(&source),
            &sourceLock, DDLOCK_WAIT | DDLOCK_READONLY, 0);
        if (result != DD_OK) {
            if (result == DDERR_SURFACELOST) return 0;
            return 1;
        }
        result = backSurface->Lock(reinterpret_cast<RECT *>(&destination),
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
            // The three row loops are the original inline assembly. Each
            // written pixel repeats the destination pixel three bytes to its
            // left; the keyed loops write only where the source mask differs
            // from the color key in AH.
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
                        mov al, [edi+ecx-3]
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
                        mov al, [edi+ecx-3]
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
                    mov al, [edi+ecx-3]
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

            result = backSurface->Unlock(destinationLock.lpSurface);
            result = reinterpret_cast<IDirectDrawSurface *>(surface)->Unlock(sourceLock.lpSurface);
            return 1;
        }
    }
}
