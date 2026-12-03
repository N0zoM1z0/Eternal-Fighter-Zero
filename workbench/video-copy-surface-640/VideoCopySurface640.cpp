#include "VideoView.h"

int Video::CopySurface640(IDirectDrawSurface *destinationSurface,
    SurfaceRect destination, IDirectDrawSurface *sourceSurface,
    SurfaceRect source, unsigned char colorKey, int flip)
{
    const int originalSourceRight = source.right;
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
        const int reflectedRight = originalSourceRight - source.left;
        source.left = originalSourceRight - source.right;
        source.right = reflectedRight;
    }

    if (destination.top >= destination.bottom || destination.left >= destination.right)
        return 1;
    if (source.top >= source.bottom || source.left >= source.right)
        return 1;

    DDSURFACEDESC sourceLock;
    DDSURFACEDESC destinationLock;
    HRESULT result;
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

    const unsigned char *sourcePixels = static_cast<const unsigned char *>(sourceLock.lpSurface);
    unsigned char *destinationPixels = static_cast<unsigned char *>(destinationLock.lpSurface);
    const int width = destination.right - destination.left;
    const int height = destination.bottom - destination.top;
    // Advance signed pitch offsets rather than forming pointers to rows after
    // the last copy. The original opaque path ignores flip inside the loop.
    int sourceOffset = 0;
    int destinationOffset = 0;
    int rows = height - 1;
    if (colorKey > 0) {
        const unsigned char key = colorKey;
        if (flip != 0) {
            do {
                int x = width - 1;
                do {
                    const unsigned char pixel = sourcePixels[sourceOffset + (width - 1 - x)];
                    if (pixel != key) destinationPixels[destinationOffset + x] = pixel;
                } while (--x >= 0);
                sourceOffset += sourceLock.lPitch;
                destinationOffset += destinationLock.lPitch;
            } while (--rows >= 0);
        } else {
            do {
                int x = width - 1;
                do {
                    const unsigned char pixel = sourcePixels[sourceOffset + x];
                    if (pixel != key) destinationPixels[destinationOffset + x] = pixel;
                } while (--x >= 0);
                sourceOffset += sourceLock.lPitch;
                destinationOffset += destinationLock.lPitch;
            } while (--rows >= 0);
        }
    } else {
        do {
            int x = width - 1;
            do {
                destinationPixels[destinationOffset + x] = sourcePixels[sourceOffset + x];
            } while (--x >= 0);
            sourceOffset += sourceLock.lPitch;
            destinationOffset += destinationLock.lPitch;
        } while (--rows >= 0);
    }

    result = destinationSurface->Unlock(destinationLock.lpSurface);
    result = sourceSurface->Unlock(sourceLock.lpSurface);
    return 1;
}
