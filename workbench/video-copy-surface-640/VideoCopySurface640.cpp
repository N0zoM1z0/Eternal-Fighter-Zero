#include "VideoView.h"

int Video::CopySurface640(IDirectDrawSurface *destinationSurface,
    SurfaceRect destination, IDirectDrawSurface *sourceSurface,
    SurfaceRect source, unsigned char colorKey, int flip)
{
    DDSURFACEDESC sourceLock;
    DDSURFACEDESC destinationLock;
    struct CopyRows {
        unsigned char pixel;
        unsigned char key;
        const unsigned char *sourcePixels;
        int originalSourceRight;
        HRESULT result;
        int column;
        int width;
        int rows;
        unsigned char *destinationPixels;
    } work;
    work.originalSourceRight = source.right;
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
        work.column = work.originalSourceRight - source.left;
        source.left = work.originalSourceRight - source.right;
        source.right = work.column;
    }

    if (destination.top >= destination.bottom || destination.left >= destination.right)
        return 1;
    if (source.top >= source.bottom || source.left >= source.right)
        return 1;

    sourceLock.dwSize = sizeof(sourceLock);
    destinationLock.dwSize = sizeof(destinationLock);
    work.result = sourceSurface->Lock(reinterpret_cast<RECT *>(&source),
        &sourceLock, DDLOCK_WAIT | DDLOCK_READONLY, 0);
    if (work.result != DD_OK) {
        if (work.result == DDERR_SURFACELOST) return 0;
        return 1;
    }
    work.result = destinationSurface->Lock(reinterpret_cast<RECT *>(&destination),
        &destinationLock, DDLOCK_WAIT, 0);
    if (work.result != DD_OK) {
        if (work.result == DDERR_SURFACELOST) return 0;
        return 1;
    }

    work.sourcePixels = static_cast<const unsigned char *>(sourceLock.lpSurface);
    work.destinationPixels = static_cast<unsigned char *>(destinationLock.lpSurface);
    work.width = destination.right - destination.left;
    work.rows = destination.bottom - destination.top;
    // Advance the two row pointers only when there is another row to copy.
    // The original opaque path ignores flip inside the loop.
    if (colorKey > 0) {
        work.key = colorKey;
        if (flip != 0) {
            for (;;) {
                work.column = work.width - 1;
                do {
                    work.pixel = work.sourcePixels[work.width - 1 - work.column];
                    if (work.pixel != work.key) work.destinationPixels[work.column] = work.pixel;
                } while (--work.column >= 0);
                if (--work.rows == 0) break;
                work.sourcePixels += sourceLock.lPitch;
                work.destinationPixels += destinationLock.lPitch;
            }
        } else {
            for (;;) {
                work.column = work.width - 1;
                do {
                    work.pixel = work.sourcePixels[work.column];
                    if (work.pixel != work.key) work.destinationPixels[work.column] = work.pixel;
                } while (--work.column >= 0);
                if (--work.rows == 0) break;
                work.sourcePixels += sourceLock.lPitch;
                work.destinationPixels += destinationLock.lPitch;
            }
        }
    } else {
        for (;;) {
            work.column = work.width - 1;
            do {
                work.destinationPixels[work.column] = work.sourcePixels[work.column];
            } while (--work.column >= 0);
            if (--work.rows == 0) break;
            work.sourcePixels += sourceLock.lPitch;
            work.destinationPixels += destinationLock.lPitch;
        }
    }

    work.result = destinationSurface->Unlock(destinationLock.lpSurface);
    work.result = sourceSurface->Unlock(sourceLock.lpSurface);
    return 1;
}
