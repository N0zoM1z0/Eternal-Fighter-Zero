// Original Video translation unit (0x004083B0..0x0040C5DF): DirectDraw device
// lifetime and display-mode transitions, surfaces, renderers and palettes.
// Error exits post WM_CLOSE and retain the original integer return value of one.
#include "Engine.h"

SurfaceRect MakeSurfaceRect(int, int, int, int);

#include <string.h>
#include <stdlib.h>

#define DISPLAY_MODE_FAILURE_CP932 \
    "\x82\xcc\x89\xf0\x91\x9c\x93\x78\x82\xcc\x90\xdd\x92\xe8\x82\xc9\x8e\xb8\x94\x73"
#define PRIMARY_FAILURE_CP932 \
    "\x8e\xe5\x83\x54\x81\x5b\x83\x74\x83\x46\x83\x43\x83\x58" \
    "\x82\xcc\x90\xb6\x90\xac\x82\xc9\x8e\xb8\x94\x73"
#define BACK_FAILURE_CP932 \
    "\x83\x6f\x83\x62\x83\x4e\x83\x6f\x83\x62\x83\x74\x83\x40" \
    "\x82\xcc\x90\xb6\x90\xac\x82\xc9\x8e\xb8\x94\x73"

#define OFFSCREEN_FAILURE_CP932 \
    "\x83\x49\x83\x74\x83\x58\x83\x4e\x83\x8a\x81\x5b\x83\x93" \
    "\x83\x54\x81\x5b\x83\x74\x83\x46\x83\x43\x83\x58\x82\xcc" \
    "\x90\xb6\x90\xac\x82\xc9\x8e\xb8\x94\x73"

extern const char initCreateTitle[] = "ERROR";
extern const char initCreateError[] = "DirectDraw"
    "\x83\x49\x83\x75\x83\x57\x83\x46\x83\x4e\x83\x67\x82\xcc\x90\xb6\x90\xac\x82\xc9\x8e\xb8\x94\x73";
extern const char initCooperativeTitle[] = "ERROR";
extern const char initCooperativeError[] = "DirectDraw\x8b\xa6\x92\xb2\x82\xc9\x8e\xb8\x94\x73";
extern const char initLargeTitle[] = "ERROR";
extern const char initLargeError[] = "640*480" DISPLAY_MODE_FAILURE_CP932;
extern const char initSmallTitle[] = "ERROR";
extern const char initSmallError[] = "320*240" DISPLAY_MODE_FAILURE_CP932;
extern const char initPrimaryTitle[] = "ERROR";
extern const char initPrimaryError[] = PRIMARY_FAILURE_CP932;
extern const char initBackTitle[] = "ERROR";
extern const char initBackError[] = BACK_FAILURE_CP932;
extern const char reset8LargeTitle[] = "ERROR";
extern const char reset8LargeError[] = "640*480" DISPLAY_MODE_FAILURE_CP932;
extern const char reset8SmallTitle[] = "ERROR";
extern const char reset8SmallError[] = "320*240" DISPLAY_MODE_FAILURE_CP932;
extern const char reset8PrimaryTitle[] = "ERROR";
extern const char reset8PrimaryError[] = PRIMARY_FAILURE_CP932;
extern const char reset8BackTitle[] = "ERROR";
extern const char reset8BackError[] = BACK_FAILURE_CP932;
extern const char reset16LargeTitle[] = "ERROR";
extern const char reset16LargeError[] = "640*480" DISPLAY_MODE_FAILURE_CP932;
extern const char reset16SmallTitle[] = "ERROR";
extern const char reset16SmallError[] = "320*240" DISPLAY_MODE_FAILURE_CP932;
extern const char reset16PrimaryTitle[] = "ERROR";
extern const char reset16PrimaryError[] = PRIMARY_FAILURE_CP932;
extern const char reset16BackTitle[] = "ERROR";
extern const char reset16BackError[] = BACK_FAILURE_CP932;
extern const char bitmapFailure[] = OFFSCREEN_FAILURE_CP932;
extern const char characterBitmapFailure[] = OFFSCREEN_FAILURE_CP932;
extern const char packedFailure[] = OFFSCREEN_FAILURE_CP932;
extern const char characterPackedFailure[] = OFFSCREEN_FAILURE_CP932;
extern const char screenshotPrefix[] = "snap\\sn";
extern const char screenshotZeroThousands[] = "0";
extern const char screenshotZeroHundreds[] = "0";
extern const char screenshotZeroTens[] = "0";
extern const char screenshotExtension[] = ".bmp";

int Video::Initialize(HWND handle, unsigned char mode)
{
    HRESULT result;
    DDSCAPS caps;
    {
        DDSURFACEDESC description; // Only the observed fields are assigned.
        doubleResolution = mode;
        window = handle;
        result = DirectDrawCreate(0, &directDraw, 0);
        if (result != DD_OK) {
            MessageBoxA(0, initCreateError, initCreateTitle, 0);
            return RequestClose();
        }
        result = directDraw->SetCooperativeLevel(window, 0x13);
        if (result != DD_OK) {
            MessageBoxA(0, initCooperativeError, initCooperativeTitle, 0);
            return RequestClose();
        }
        if (mode == 1) {
            result = directDraw->SetDisplayMode(640, 480, 8);
            if (result != DD_OK) {
                MessageBoxA(0, initLargeError, initLargeTitle, 0);
                return RequestClose();
            }
        } else {
            result = directDraw->SetDisplayMode(320, 240, 8);
            if (result != DD_OK) {
                MessageBoxA(0, initSmallError, initSmallTitle, 0);
                return RequestClose();
            }
        }
        description.dwSize = sizeof(DDSURFACEDESC);
        description.dwFlags = 0x21;
        description.dwWidth = doubleResolution * 320 + 320;
        description.dwHeight = doubleResolution * 240 + 240;
        description.ddsCaps.dwCaps = 0xa18;
        description.dwBackBufferCount = 1;
        result = directDraw->CreateSurface(&description, &primarySurface, 0);
        if (result != DD_OK) {
            MessageBoxA(0, initPrimaryError, initPrimaryTitle, 0);
            return RequestClose();
        }
        caps.dwCaps = 4;
        result = primarySurface->GetAttachedSurface(&caps, &backSurface);
        if (result != DD_OK) {
            MessageBoxA(0, initBackError, initBackTitle, 0);
            return RequestClose();
        }
        directDraw->CreatePalette(4, paletteEntries, &paletteInterface, 0);
        primarySurface->SetPalette(paletteInterface);
        return 1;
    }
}

int Video::Recreate8Bit()
{
    HRESULT result;
    DDSCAPS caps;
    {
        DDSURFACEDESC description; // Only the observed fields are assigned.
        if (backSurface) { backSurface->Release(); backSurface = 0; }
        if (primarySurface) { primarySurface->Release(); primarySurface = 0; }
        if (doubleResolution == 1) {
            result = directDraw->SetDisplayMode(640, 480, 8);
            if (result != DD_OK) {
                MessageBoxA(0, reset8LargeError, reset8LargeTitle, 0);
                return RequestClose();
            }
        } else {
            result = directDraw->SetDisplayMode(320, 240, 8);
            if (result != DD_OK) {
                MessageBoxA(0, reset8SmallError, reset8SmallTitle, 0);
                return RequestClose();
            }
        }
        description.dwSize = sizeof(DDSURFACEDESC);
        description.dwFlags = 0x21;
        description.dwWidth = doubleResolution * 320 + 320;
        description.dwHeight = doubleResolution * 240 + 240;
        description.ddsCaps.dwCaps = 0xa18;
        description.dwBackBufferCount = 1;
        result = directDraw->CreateSurface(&description, &primarySurface, 0);
        if (result != DD_OK) {
            MessageBoxA(0, reset8PrimaryError, reset8PrimaryTitle, 0);
            return RequestClose();
        }
        caps.dwCaps = 4;
        result = primarySurface->GetAttachedSurface(&caps, &backSurface);
        if (result != DD_OK) {
            MessageBoxA(0, reset8BackError, reset8BackTitle, 0);
            return RequestClose();
        }
        return 1;
    }
}

int Video::Recreate16Bit()
{
    HRESULT result;
    DDSCAPS caps;
    {
        DDSURFACEDESC description; // Only the observed fields are assigned.
        if (backSurface) { backSurface->Release(); backSurface = 0; }
        if (primarySurface) { primarySurface->Release(); primarySurface = 0; }
        if (doubleResolution == 1) {
            result = directDraw->SetDisplayMode(640, 480, 16);
            if (result != DD_OK) {
                MessageBoxA(0, reset16LargeError, reset16LargeTitle, 0);
                return RequestClose();
            }
        } else {
            result = directDraw->SetDisplayMode(320, 240, 16);
            if (result != DD_OK) {
                MessageBoxA(0, reset16SmallError, reset16SmallTitle, 0);
                return RequestClose();
            }
        }
        description.dwSize = sizeof(DDSURFACEDESC);
        description.dwFlags = 0x21;
        description.dwWidth = doubleResolution * 320 + 320;
        description.dwHeight = doubleResolution * 240 + 240;
        description.ddsCaps.dwCaps = 0xa18;
        description.dwBackBufferCount = 1;
        result = directDraw->CreateSurface(&description, &primarySurface, 0);
        if (result != DD_OK) {
            MessageBoxA(0, reset16PrimaryError, reset16PrimaryTitle, 0);
            return RequestClose();
        }
        caps.dwCaps = 4;
        result = primarySurface->GetAttachedSurface(&caps, &backSurface);
        if (result != DD_OK) {
            MessageBoxA(0, reset16BackError, reset16BackTitle, 0);
            return RequestClose();
        }
        return 1;
    }
}

void Video::Shutdown()
{
    if (paletteInterface) { paletteInterface->Release(); paletteInterface = 0; }
    if (backSurface) { backSurface->Release(); backSurface = 0; }
    if (primarySurface) { primarySurface->Release(); primarySurface = 0; }
    if (directDraw) {
        directDraw->RestoreDisplayMode();
        directDraw->Release();
        directDraw = 0;
    }
}

Video::~Video()
{
    if (paletteInterface) { paletteInterface->Release(); paletteInterface = 0; }
    if (backSurface) { backSurface->Release(); backSurface = 0; }
    if (primarySurface) { primarySurface->Release(); primarySurface = 0; }
    if (directDraw) {
        directDraw->RestoreDisplayMode();
        directDraw->Release();
        directDraw = 0;
    }
}

void Video::ReleaseSurface(IUnknown **surface)
{
    if (*surface) { (*surface)->Release(); *surface = 0; }
}

int Video::RequestClose()
{
    PostMessageA(window, WM_CLOSE, 0, 0);
    return 1;
}

int Video::RestorePrimarySurface()
{
    if (primarySurface->Restore()) return 0;
    return 1;
}

int Video::RestoreSurface(IUnknown **surface)
{
    if (reinterpret_cast<IDirectDrawSurface *>(*surface)->Restore()) return 0;
    return 1;
}

SurfaceRect Video::LoadSurface(IUnknown **surface, const char *path, unsigned char paletteOffset)
{
    HANDLE file = CreateFileA(path, GENERIC_READ, 0, 0, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, 0);
    {
        DDSURFACEDESC lock;
        {
            unsigned char *pixels;
            {
                int offset;
                {
                    DWORD size = GetFileSize(file, 0);
                    DWORD bytesRead;
                    {
                        struct Dimensions { int width, height; };
                        Dimensions dimensions;
                        {
                            HRESULT result;
                            unsigned char *buffer = new unsigned char[size];
                            ReadFile(file, buffer, size, &bytesRead, 0);
                            dimensions.width = buffer[18] + (buffer[19] << 8);
                            dimensions.width += (4 - dimensions.width % 4) * (dimensions.width % 4 > 0);
                            dimensions.height = buffer[22] + (buffer[23] << 8);
                            {
                                DDSURFACEDESC create;
                                create.dwSize = sizeof(DDSURFACEDESC);
                                create.dwFlags = DDSD_CAPS | DDSD_WIDTH | DDSD_HEIGHT;
                                create.ddsCaps.dwCaps = DDSCAPS_OFFSCREENPLAIN | DDSCAPS_SYSTEMMEMORY;
                                create.dwWidth = dimensions.width;
                                create.dwHeight = dimensions.height;
                                result = directDraw->CreateSurface(&create, reinterpret_cast<IDirectDrawSurface **>(surface), 0);
                                if (result != DD_OK) {
                                    MessageBoxA(0, bitmapFailure, path, 0);
                                    return MakeSurfaceRect(0, 0, 0, 0);
                                }
                                lock.dwSize = sizeof(DDSURFACEDESC);
                                offset = buffer[10] + (buffer[11] << 8);
                                result = reinterpret_cast<IDirectDrawSurface *>(*surface)->Lock(0, &lock, DDLOCK_WAIT, 0);
                                pixels = static_cast<unsigned char *>(lock.lpSurface);
                                for (int y = 0; y < dimensions.height; ++y) {
                                    for (int x = 0; x < dimensions.width; ++x) {
                                        pixels[(dimensions.height - 1 - y) * lock.lPitch + x] = buffer[y * dimensions.width + x + offset] + paletteOffset;
                                    }
                                }
                                result = reinterpret_cast<IDirectDrawSurface *>(*surface)->Unlock(lock.lpSurface);
                                CloseHandle(file);
                                delete[] buffer;
                                return MakeSurfaceRect(0, 0, dimensions.width, dimensions.height);
                            }
                        }
                    }
                }
            }
        }
    }
}

SurfaceRect Video::LoadBitmapSurface(IUnknown **surface, const char *path, unsigned char paletteOffset)
{
    HANDLE file = CreateFileA(path, GENERIC_READ, 0, 0, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, 0);
    {
        DDSURFACEDESC lock;
        {
            unsigned char pixel;
            {
                unsigned char *pixels;
                {
                    int offset;
                    {
                        DWORD size = GetFileSize(file, 0);
                        DWORD bytesRead;
                        {
                            struct Dimensions { int width, height; };
                            Dimensions dimensions;
                            {
                                HRESULT result;
                                unsigned char *buffer = new unsigned char[size];
                                ReadFile(file, buffer, size, &bytesRead, 0);
                                dimensions.width = buffer[18] + (buffer[19] << 8);
                                dimensions.width += (4 - dimensions.width % 4) * (dimensions.width % 4 > 0);
                                dimensions.height = buffer[22] + (buffer[23] << 8);
                                {
                                    DDSURFACEDESC create;
                                    create.dwSize = sizeof(DDSURFACEDESC);
                                    create.dwFlags = DDSD_CAPS | DDSD_WIDTH | DDSD_HEIGHT;
                                    create.ddsCaps.dwCaps = DDSCAPS_OFFSCREENPLAIN | DDSCAPS_SYSTEMMEMORY;
                                    create.dwWidth = dimensions.width;
                                    create.dwHeight = dimensions.height;
                                    result = directDraw->CreateSurface(&create, reinterpret_cast<IDirectDrawSurface **>(surface), 0);
                                    if (result != DD_OK) {
                                        MessageBoxA(0, characterBitmapFailure, path, 0);
                                        return MakeSurfaceRect(0, 0, 0, 0);
                                    }
                                    lock.dwSize = sizeof(DDSURFACEDESC);
                                    offset = buffer[10] + (buffer[11] << 8);
                                    result = reinterpret_cast<IDirectDrawSurface *>(*surface)->Lock(0, &lock, DDLOCK_WAIT, 0);
                                    pixels = static_cast<unsigned char *>(lock.lpSurface);
                                    for (int y = 0; y < dimensions.height; ++y) {
                                        for (int x = 0; x < dimensions.width; ++x) {
                                            pixel = buffer[y * dimensions.width + x + offset];
                                            if (pixel >= 40) pixels[(dimensions.height - 1 - y) * lock.lPitch + x] = pixel + 135;
                                            else pixels[(dimensions.height - 1 - y) * lock.lPitch + x] = pixel + paletteOffset;
                                        }
                                    }
                                    result = reinterpret_cast<IDirectDrawSurface *>(*surface)->Unlock(lock.lpSurface);
                                    CloseHandle(file);
                                    delete[] buffer;
                                    return MakeSurfaceRect(0, 0, dimensions.width, dimensions.height);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

int Video::DecodeSurface(IUnknown **surface, const unsigned char *buffer,
    unsigned char marker, unsigned char paletteOffset)
{
    DDSURFACEDESC lock;
    {
        unsigned char *pixels;
        {
            int width, height;
            HRESULT result;
            int position = 0;
            {
                unsigned char repeat = 0;
                unsigned char value = 0;
                width = buffer[position] + (buffer[position + 1] << 8);
                height = buffer[position + 2] + (buffer[position + 3] << 8);
                position += 4;
                {
                    DDSURFACEDESC create;
                    create.dwSize = sizeof(DDSURFACEDESC);
                    create.dwFlags = DDSD_CAPS | DDSD_WIDTH | DDSD_HEIGHT;
                    create.ddsCaps.dwCaps = DDSCAPS_OFFSCREENPLAIN | DDSCAPS_SYSTEMMEMORY;
                    create.dwWidth = width;
                    create.dwHeight = height;
                    result = directDraw->CreateSurface(&create, reinterpret_cast<IDirectDrawSurface **>(surface), 0);
                    if (result != DD_OK) {
                        MessageBoxA(0, packedFailure, 0, 0);
                        return 0;
                    }
                    lock.dwSize = sizeof(DDSURFACEDESC);
                    result = reinterpret_cast<IDirectDrawSurface *>(*surface)->Lock(0, &lock, DDLOCK_WAIT, 0);
                    pixels = static_cast<unsigned char *>(lock.lpSurface);
                    if (!marker) {
                        for (int y = 0; y < height; ++y) {
                            for (int x = 0; x < width; ++x) {
                                pixels[(height - 1 - y) * lock.lPitch + x] = buffer[y * width + x + 4] + paletteOffset;
                                ++position;
                            }
                        }
                    } else {
                        for (int y = 0; y < height; ++y) {
                            for (int x = 0; x < width; ++x) {
                                if (!repeat) {
                                    if (buffer[position] <= marker) {
                                        value = buffer[position] + paletteOffset;
                                        ++position;
                                    } else {
                                        repeat = buffer[position] - marker - 1;
                                        ++position;
                                    }
                                } else --repeat;
                                pixels[y * lock.lPitch + x] = value;
                            }
                        }
                    }
                    result = reinterpret_cast<IDirectDrawSurface *>(*surface)->Unlock(lock.lpSurface);
                    return position;
                }
            }
        }
    }
}

int Video::DecodeCharacterSurface(IUnknown **surface, const unsigned char *buffer,
unsigned char marker, unsigned char paletteOffset)
{
    DDSURFACEDESC lock;
    {
        unsigned char pixel;
        {
            unsigned char *pixels;
            {
                int width, height;
                HRESULT result;
                int position = 0;
                {
                    unsigned char repeat = 0;
                    unsigned char value = 0;
                    width = buffer[position] + (buffer[position + 1] << 8);
                    height = buffer[position + 2] + (buffer[position + 3] << 8);
                    position += 4;
                    {
                        DDSURFACEDESC create;
                        create.dwSize = sizeof(DDSURFACEDESC);
                        create.dwFlags = DDSD_CAPS | DDSD_WIDTH | DDSD_HEIGHT;
                        create.ddsCaps.dwCaps = DDSCAPS_OFFSCREENPLAIN | DDSCAPS_SYSTEMMEMORY;
                        create.dwWidth = width;
                        create.dwHeight = height;
                        result = directDraw->CreateSurface(&create, reinterpret_cast<IDirectDrawSurface **>(surface), 0);
                        if (result != DD_OK) {
                            MessageBoxA(0, characterPackedFailure, 0, 0);
                            return 0;
                        }
                        lock.dwSize = sizeof(DDSURFACEDESC);
                        result = reinterpret_cast<IDirectDrawSurface *>(*surface)->Lock(0, &lock, DDLOCK_WAIT, 0);
                        pixels = static_cast<unsigned char *>(lock.lpSurface);
                        if (!marker) {
                            for (int y = 0; y < height; ++y) {
                                for (int x = 0; x < width; ++x) {
                                    pixel = buffer[y * width + x + 4];
                                    if (pixel >= 40) pixels[(height - 1 - y) * lock.lPitch + x] = pixel + 135;
                                    else pixels[(height - 1 - y) * lock.lPitch + x] = pixel + paletteOffset;
                                    ++position;
                                }
                            }
                        } else {
                            for (int y = 0; y < height; ++y) {
                                for (int x = 0; x < width; ++x) {
                                    if (!repeat) {
                                        if (buffer[position] <= marker) {
                                            if (buffer[position] >= 40) {
                                                value = buffer[position] + 135;
                                                ++position;
                                            } else {
                                                value = buffer[position] + paletteOffset;
                                                ++position;
                                            }
                                        } else {
                                            repeat = buffer[position] - marker - 1;
                                            ++position;
                                        }
                                    } else --repeat;
                                    pixels[y * lock.lPitch + x] = value;
                                }
                            }
                        }
                        result = reinterpret_cast<IDirectDrawSurface *>(*surface)->Unlock(lock.lpSurface);
                        return position;
                    }
                }
            }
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

int Video::FrameRectangle(SurfaceRect rectangle, unsigned char color)
{
    HRESULT result;
    DDSURFACEDESC description;

    if (rectangle.top < 0) rectangle.top = 0;
    else if (rectangle.top > 240) rectangle.top = 240;
    if (rectangle.bottom < 0) rectangle.bottom = 0;
    else if (rectangle.bottom > 240) rectangle.bottom = 240;
    if (rectangle.left < 0) rectangle.left = 0;
    else if (rectangle.left > 320) rectangle.left = 320;
    if (rectangle.right < 0) rectangle.right = 0;
    else if (rectangle.right > 320) rectangle.right = 320;

    if (rectangle.top >= rectangle.bottom ||
        rectangle.left >= rectangle.right)
        return 1;

    // The original uses a contiguous local pixel span for the clip bounds
    // and the locked pitch-based 8-bit pixel surface.
    struct PixelSpan {
        int width;
        int height;
        unsigned char *pixels;
    } span;
    span.width = rectangle.right - rectangle.left;
    span.height = rectangle.bottom - rectangle.top;
    description.dwSize = sizeof(description);
    result = backSurface->Lock(
        reinterpret_cast<RECT *>(&rectangle), &description, 1, 0);
    if (result != DD_OK) {
        if (result == DDERR_SURFACELOST) return 0;
        return 1;
    }

    {
        int rowOrColumn;
        span.pixels = static_cast<unsigned char *>(description.lpSurface);
        for (rowOrColumn = 0; rowOrColumn < span.width; ++rowOrColumn) {
            span.pixels[rowOrColumn] = color;
            span.pixels[(span.height - 1) * description.lPitch + rowOrColumn] = color;
        }
        for (rowOrColumn = 0; rowOrColumn < span.height; ++rowOrColumn) {
            span.pixels[rowOrColumn * description.lPitch] = color;
            span.pixels[rowOrColumn * description.lPitch + span.width - 1] = color;
        }
        result = backSurface->Unlock(description.lpSurface);
    }
    return 1;
}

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

int Video::Present()
{
    HRESULT result;
    if (doubleResolution) ConvertBackBuffer();
    result = primarySurface->Flip(0, 1);
    if (result != DD_OK) {
        if (result == DDERR_SURFACELOST) return 0;
        return 1;
    }
    return 1;
}

int Video::LoadBitmapPalette(unsigned char *palette, const char *path, int source, int destination, int count)
{
    HANDLE file = CreateFileA(path, GENERIC_READ, 0, 0, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, 0);
    int offset;
    {
        DWORD size = GetFileSize(file, 0);
        DWORD bytesRead;
        {
            unsigned char *buffer = new unsigned char[size];
            ReadFile(file, buffer, size, &bytesRead, 0);
            offset = 54;
            for (int i = 0; i < count; ++i) {
                palette[(i + destination) * 4 + 2] = buffer[(i + source) * 4 + offset];
                palette[(i + destination) * 4 + 1] = buffer[(i + source) * 4 + (offset + 1)];
                palette[(i + destination) * 4] = buffer[(i + source) * 4 + (offset + 2)];
                palette[(i + destination) * 4 + 3] = 0;
            }
            CloseHandle(file);
            delete[] buffer;
            return 1;
        }
    }
}

int Video::LoadPalette(unsigned char *palette, const char *path, int source, int destination, int count)
{
    HANDLE file = CreateFileA(path, GENERIC_READ, 0, 0, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, 0);
    if (file == INVALID_HANDLE_VALUE) { CloseHandle(file); return 0; }
    int offset;
    {
        DWORD size = GetFileSize(file, 0);
        DWORD bytesRead;
        {
            unsigned char *buffer = new unsigned char[size];
            ReadFile(file, buffer, size, &bytesRead, 0);
            offset = 1;
            for (int i = 0; i < count; ++i) {
                palette[(i + destination) * 4 + 2] = buffer[(i + source) * 3 + offset];
                palette[(i + destination) * 4 + 1] = buffer[(i + source) * 3 + (offset + 1)];
                palette[(i + destination) * 4] = buffer[(i + source) * 3 + (offset + 2)];
                palette[(i + destination) * 4 + 3] = 0;
            }
            CloseHandle(file);
            delete[] buffer;
            return 1;
        }
    }
}

#define COLOR_DISTANCE(r,g,b) \
    (*(v3 + v12 - (r)) + *(v3 + v9 - (g)) + *(v3 + v20 - (b)))

// Numeric local names and declaration order reproduce the VC7.1 /Od layout.
// They describe reconstruction variables, not recovered original identifiers.
void Video::BuildBlendTables(unsigned char *palette)
{
    unsigned short v0; // Best saturated-sum distance.
    unsigned char *v1; // Inner blue cursor.
    unsigned short v2; // Saturated red sum.
    unsigned short *v3; // Signed-difference distance table midpoint.
    unsigned short v4; // Inner pair limit.
    unsigned char *v5; // Red cursor before the first entry.
    unsigned short v6; // Saturated green sum.
    unsigned short v7; // Mean blue channel.
    unsigned char *v8; // Outer red cursor.
    unsigned short v9; // Candidate green channel.
    unsigned char *v10; // Inner green cursor.
    unsigned char *v11; // Outer green cursor.
    unsigned short v12; // Candidate red channel.
    unsigned char *v13; // Green cursor before the first entry.
    unsigned short v14; // Mean red channel.
    unsigned char *v15; // Inner red cursor.
    unsigned short v16; // Saturated blue sum.
    unsigned char *v17; // Blue cursor before the first entry.
    unsigned short v18; // Best mean-color distance.
    unsigned char *v19; // Candidate red cursor.
    unsigned short v20; // Candidate blue channel.
    unsigned char *v21; // Saturated-sum output row.
    unsigned char *v22; // Outer blue cursor.
    unsigned char *v23; // Candidate green cursor.
    unsigned char *v24; // Candidate blue cursor.
    unsigned char *v25; // Mean-color output row.
    unsigned short v26; // Mean green channel.
    {
        unsigned short i;
        {
            unsigned char index0, index1, index2; // Mirror column, paired entry, candidate entry.
            v3 = squaredDifference + 256;
            v25 = reinterpret_cast<unsigned char *>(paletteEntries) + 0x300;
            v21 = reinterpret_cast<unsigned char *>(meanBlend) + 0xff00;
            v5 = palette - 4;
            v8 = v5;
            v13 = palette - 3;
            v11 = v13;
            v17 = palette - 2;
            v22 = v17;
            // Fill the lower triangle, including row 255 but excluding column 255.
            for (i = 0; i < 256; ++i) {
                v4 = i + 1;
                if (v4 > 255) v4 = 255;
                v25 += 256;
                v21 += 256;
                v8 += 4; v11 += 4; v22 += 4;
                v15 = v5; v10 = v13; v1 = v17;
                for (index1 = 0; index1 < v4; ++index1) {
                    v2 = *v8 + *(v15 += 4);
                    v6 = *v11 + *(v10 += 4);
                    v16 = *v22 + *(v1 += 4);
                    v14 = v2 >> 1; v26 = v6 >> 1; v7 = v16 >> 1;
                    v18 = 40000;
                    v0 = v18;
                    if (v2 > 254) v2 = 254;
                    if (v6 > 254) v6 = 254;
                    if (v16 > 254) v16 = 254;
                    v19 = v5 + 4;
                    v23 = v13 + 4;
                    v24 = v17 + 4;
                    for (index2 = 1; index2 < 255; ++index2) {
                        v19 += 4; v12 = *v19;
                        v23 += 4; v9 = *v23;
                        v24 += 4; v20 = *v24;
                        if (COLOR_DISTANCE(v14,v26,v7) < v18) {
                            v18 = COLOR_DISTANCE(v14,v26,v7);
                            v25[index1] = index2;
                        }
                        if (COLOR_DISTANCE(v2,v6,v16) < v0) {
                            v0 = COLOR_DISTANCE(v2,v6,v16);
                            v21[index1] = index2;
                        }
                    }
                }
            }
            // Mirror entries 0..254; the final column retains its previous contents.
            for (index0 = 0; index0 < 255; ++index0) {
                for (i = 0; i < index0; ++i) {
                    (reinterpret_cast<unsigned char *>(meanBlend) + i * 256)[index0] =
                    (reinterpret_cast<unsigned char *>(meanBlend) + index0 * 256)[i];
                    (reinterpret_cast<unsigned char *>(sumBlend) + i * 256)[index0] =
                    (reinterpret_cast<unsigned char *>(sumBlend) + index0 * 256)[i];
                }
            }
        }
    }
}
#undef COLOR_DISTANCE

unsigned char Video::SurfaceProperty(IUnknown *surface)
{
    unsigned int value;
    int offset = 54; // Retain the original unused assignment.
    HRESULT result;
    {
        DDSURFACEDESC lock;
        lock.dwSize = sizeof(DDSURFACEDESC);
        result = reinterpret_cast<IDirectDrawSurface *>(surface)->Lock(0, &lock, DDLOCK_WAIT, 0);
        value = *static_cast<unsigned int *>(lock.lpSurface);
        value &= 0xff;
        reinterpret_cast<IDirectDrawSurface *>(surface)->Unlock(lock.lpSurface);
        return value;
    }
}

int Video::ApplyPalette(unsigned char *colors)
{
    paletteInterface->SetEntries(0, 0, 255, reinterpret_cast<PALETTEENTRY *>(colors));
    return 1;
}

int Video::ApplyPaletteRange(unsigned char *colors, unsigned char first, unsigned char count)
{
    paletteInterface->SetEntries(0, first, count, reinterpret_cast<PALETTEENTRY *>(colors + first * 4));
    return 1;
}

int Video::ClearPaletteRGB(unsigned char *colors)
{
    for (int i = 0; i < 256; ++i) {
        colors[i * 4] = 0;
        colors[i * 4 + 1] = 0;
        colors[i * 4 + 2] = 0;
    }
    return 1;
}

void Video::DarkenPalette(const unsigned char *palette, unsigned char begin, unsigned char end, unsigned char amount)
{
    PALETTEENTRY entries[256];
    int i;
    paletteInterface->GetEntries(0, 0, 255, entries);
    for (i = begin; i < end; ++i) {
        entries[i].peRed = palette[i * 4] * amount / 100;
        entries[i].peGreen = palette[i * 4 + 1] * amount / 100;
        entries[i].peBlue = palette[i * 4 + 2] * amount / 100;
    }
    paletteInterface->SetEntries(0, 0, 255, entries);
}

void Video::LightenPalette(const unsigned char *palette, unsigned char begin, unsigned char end, unsigned char amount)
{
    PALETTEENTRY entries[256];
    int i;
    paletteInterface->GetEntries(0, 0, 255, entries);
    for (i = begin; i < end; ++i) {
        entries[i].peRed = (255 - palette[i * 4]) * (100 - amount) / 100 + palette[i * 4];
        entries[i].peGreen = (255 - palette[i * 4 + 1]) * (100 - amount) / 100 + palette[i * 4 + 1];
        entries[i].peBlue = (255 - palette[i * 4 + 2]) * (100 - amount) / 100 + palette[i * 4 + 2];
    }
    paletteInterface->SetEntries(0, 0, 255, entries);
}

void Video::InvertPalette(const unsigned char *palette,
                          unsigned char begin, unsigned char end,
                          unsigned char amount)
{
    PALETTEENTRY entries[256];
    int i;
    paletteInterface->GetEntries(0, 0, 255, entries);
    for (i = begin; i < end; ++i) {
        entries[i].peRed =
            ((255 - 2 * palette[i * 4]) * amount) / 100 +
            palette[i * 4];
        entries[i].peGreen =
            ((255 - 2 * palette[i * 4 + 1]) * amount) / 100 +
            palette[i * 4 + 1];
        entries[i].peBlue =
            ((255 - 2 * palette[i * 4 + 2]) * amount) / 100 +
            palette[i * 4 + 2];
    }
    paletteInterface->SetEntries(0, 0, 255, entries);
}

void Video::SaveScreenshot(int index, const unsigned char *colors)
{
    char filename[32];
    {
        DDSURFACEDESC desc;
        {
            unsigned char *bitmap;
            {
                char number[12];
                {
                    struct CaptureWork {
                        int column, row;
                        HRESULT lockResult;
                        int stride;
                        DWORD bytesWritten;
                        HANDLE handle;
                        unsigned char *source;
                    } work;
                    _strnset(filename, 0, 30);
                    strcat(filename, screenshotPrefix);
                    if (index < 1000) strcat(filename, screenshotZeroThousands);
                    if (index < 100) strcat(filename, screenshotZeroHundreds);
                    if (index < 10) strcat(filename, screenshotZeroTens);
                    _itoa(index, number, 10);
                    strcat(filename, number);
                    strcat(filename, screenshotExtension);
                    work.handle = CreateFileA(filename, GENERIC_READ | GENERIC_WRITE, 0, 0, OPEN_ALWAYS, FILE_ATTRIBUTE_NORMAL, 0);
                    bitmap = new unsigned char[0x13036];
                    desc.dwSize = sizeof(desc);
                    work.lockResult = backSurface->Lock(0, &desc, DDLOCK_WAIT, 0);
                    work.source = static_cast<unsigned char *>(desc.lpSurface);
                    work.stride = (doubleResolution + 1) * 320;
                    for (work.row = 0; work.row < 240; ++work.row) {
                        for (work.column = 0; work.column < 320; ++work.column) {
                            bitmap[0x12ef6 - work.row * 320 + work.column] = work.source[work.row * work.stride + work.column];
                        }
                    }
                    work.lockResult = backSurface->Unlock(desc.lpSurface);
                    for (work.row = 0; work.row < 256; ++work.row) {
                        bitmap[work.row * 4 + 0x36] = colors[work.row * 4 + 2];
                        bitmap[work.row * 4 + 0x37] = colors[work.row * 4 + 1];
                        bitmap[work.row * 4 + 0x38] = colors[work.row * 4];
                        bitmap[work.row * 4 + 0x39] = 0;
                    }
                    for (work.row = 0; work.row < 0x3a; ++work.row) bitmap[work.row] = 0;
                    bitmap[0] = 0x42;
                    bitmap[1] = 0x4d;
                    bitmap[2] = 0x36;
                    bitmap[3] = 0x30;
                    bitmap[4] = 1;
                    bitmap[10] = 0x36;
                    bitmap[11] = 4;
                    bitmap[14] = 0x28;
                    bitmap[18] = 0x40;
                    bitmap[19] = 1;
                    bitmap[22] = 0xf0;
                    bitmap[26] = 1;
                    bitmap[28] = 8;
                    bitmap[47] = 1;
                    WriteFile(work.handle, bitmap, 0x13036, &work.bytesWritten, 0);
                    CloseHandle(work.handle);
                    delete[] bitmap;
                }
            }
        }
    }
}

SurfaceRect MakeSurfaceRect(int x, int y, int width, int height)
{
    SurfaceRect rect;
    rect.left = x;
    rect.right = x + width;
    rect.top = y;
    rect.bottom = y + height;
    return rect;
}
