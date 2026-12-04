#ifndef EFZ_VIDEO_VIEW_H
#define EFZ_VIDEO_VIEW_H
#include <windows.h>
#include <ddraw.h>

// Isolated Video declaration of the original Video translation unit
// (src/Video.cpp). It equals the shared Engine.h Video layout and adds the
// two nonvirtual members only that TU uses; Engine.h is unchanged.
struct SurfaceRect { int left, top, right, bottom; };
class Video {
    HWND window;
    unsigned char flag0004;
    PALETTEENTRY paletteEntries[256];
    unsigned char meanBlend[256][256];
    unsigned char sumBlend[256][256];
    unsigned char unknown_20405;
    unsigned short squaredDifference[512];
    unsigned char unknown_20806[2];
    IDirectDraw *directDraw;
    IDirectDrawSurface *primarySurface, *backSurface;
    IDirectDrawPalette *paletteInterface;
public:
    Video();
    ~Video();
    int Initialize(HWND, unsigned char);
    int Recreate8Bit();
    int Recreate16Bit();
    int RequestClose();
    void ReleaseSurface(IUnknown **);
    int RestorePrimarySurface();
    int RestoreSurface(IUnknown **);
    void Shutdown();
    int DecodeSurface(IUnknown **, const unsigned char *, unsigned char, unsigned char);
    int DecodeCharacterSurface(IUnknown **, const unsigned char *, unsigned char, unsigned char);
    SurfaceRect LoadBitmapSurface(IUnknown **, const char *, unsigned char);
    SurfaceRect LoadSurface(IUnknown **, const char *, unsigned char);
    int LoadPalette(unsigned char *, const char *, int, int, int);
    int LoadBitmapPalette(unsigned char *, const char *, int, int, int);
    unsigned char SurfaceProperty(IUnknown *);
    void BuildBlendTables(unsigned char *);
    void DarkenPalette(const unsigned char *, unsigned char, unsigned char, unsigned char);
    void LightenPalette(const unsigned char *, unsigned char, unsigned char, unsigned char);
    void InvertPalette(const unsigned char *, unsigned char, unsigned char, unsigned char);
    int ApplyPalette(unsigned char *);
    int ApplyPaletteRange(unsigned char *, unsigned char, unsigned char);
    int ClearPaletteRGB(unsigned char *);
    int Present();
    void SaveScreenshot(int, const unsigned char *);
    int FillRectangle(SurfaceRect, unsigned char);
    int FrameRectangle(SurfaceRect, unsigned char);
    int ConvertBackBuffer();
    int DrawSurface(SurfaceRect, IUnknown *, SurfaceRect, unsigned char, int);
    int DrawShadowSurface(SurfaceRect, IUnknown *, SurfaceRect, unsigned char, int, unsigned char);
    int DrawBlendedSurface(SurfaceRect, IUnknown *, SurfaceRect, unsigned char, int, int);
    int DrawCharacterTint(SurfaceRect, IUnknown *, SurfaceRect, unsigned char, int, char);
    int DrawCharacterSpecial(SurfaceRect, IUnknown *, SurfaceRect, unsigned char, int);
    int CopySurface640(IDirectDrawSurface *, SurfaceRect,
        IDirectDrawSurface *, SurfaceRect, unsigned char, int);
    int DrawRemappedLine(int, int, int, int);
};
#endif
