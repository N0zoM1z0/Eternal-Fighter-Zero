#include "../workbench/video-remapped-line/VideoView.h"

int Video::DrawRemappedLine(int startX, int startY, int endX, int endY)
{
    // Keep the lock state and pitch-based line traversal in one local span.
    struct LockedLine {
        RECT bounds;
        HRESULT result;
        int pixelOffset;
        int width, height;
        double slope;
        unsigned char *pixels;
        const unsigned char *remap;
        DDSURFACEDESC surface;
    } line;
    if (startX <= endX) {
        line.bounds.left = startX;
        line.bounds.right = endX;
    } else {
        line.bounds.left = endX;
        line.bounds.right = startX;
    }
    if (startY <= endY) {
        line.bounds.top = startY;
        line.bounds.bottom = endY;
    } else {
        line.bounds.top = endY;
        line.bounds.bottom = startY;
    }

    line.width = line.bounds.right - line.bounds.left + 1;
    line.height = line.bounds.bottom - line.bounds.top + 1;
    line.surface.dwSize = sizeof(line.surface);
    line.result = backSurface->Lock(&line.bounds, &line.surface, 1, 0);
    if (line.result != DD_OK) {
        if (line.result == DDERR_SURFACELOST) return 0;
        return 1;
    }

    line.pixels = static_cast<unsigned char *>(line.surface.lpSurface);
    line.remap = sumBlend[0xE2];
    line.slope = static_cast<double>(line.height) / line.width;
    if (line.height < line.slope)
        line.slope = line.height;

    // The original remaps each run inclusively, reversing X for a falling
    // diagonal. Do not clamp the run or merge the two traversal paths.
    if ((endY - startY) * (endX - startX) >= 0) {
        for (int x = 0; x < line.width; ++x) {
            for (double y = x * line.slope; (x + 1) * line.slope >= y; y += 1.0) {
                line.pixelOffset = static_cast<int>(y) * line.surface.lPitch + x;
                line.pixels[line.pixelOffset] = line.remap[line.pixels[line.pixelOffset]];
            }
        }
    } else {
        for (int x = 0; x < line.width; ++x) {
            for (double y = x * line.slope; (x + 1) * line.slope >= y; y += 1.0) {
                line.pixelOffset = line.width - 1 - x + static_cast<int>(y) * line.surface.lPitch;
                line.pixels[line.pixelOffset] = line.remap[line.pixels[line.pixelOffset]];
            }
        }
    }

    line.result = backSurface->Unlock(line.surface.lpSurface);
    return 1;
}
