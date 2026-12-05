// Native settings resource, menu state and 23 name-table constructor at 0x00759F30.
#include "Engine.h"
#include <cstring>
#include <cstdlib>
#include <math.h>
typedef char Scene6LayoutMustMatch[(sizeof(Scene6) == 0x760) ? 1 : -1];

extern "C" unsigned char __cdecl WriteConfigByte(unsigned char index, unsigned char newValue);
extern SurfaceRect __cdecl MakeSurfaceRect(int left, int top, int width, int height);

extern const char scene6CtorconfigBackgroundDat[] = "system\\config_bg.dat";
extern const char scene6CtorconfigOverlayDat[] = "system\\config_ob.dat";
extern const char scene6CtorconfigScoreDat[] = "system\\score.dat";
extern const char scene6CtorconfigBackgroundPaletteDat[] = "system\\config_bg.dat";
extern const char scene6CtorconfigOverlayPaletteDat[] = "system\\config_ob.dat";
extern const char scene6CtorconfigBackgroundBmp[] = "system\\config_bg.bmp";
extern const char scene6CtorconfigOverlayBmp[] = "system\\config_ob.bmp";
extern const char scene6CtorconfigScoreBmp[] = "system\\score.bmp";
extern const char scene6CtorconfigBackgroundPaletteBmp[] = "system\\config_bg.bmp";
extern const char scene6CtorconfigOverlayPaletteBmp[] = "system\\config_ob.bmp";
extern const char scene6CtorName00[] = "nanase";
extern const char scene6CtorName01[] = "ayu";
extern const char scene6CtorName02[] = "mai";
extern const char scene6CtorName03[] = "makoto";
extern const char scene6CtorName04[] = "akane";
extern const char scene6CtorName05[] = "mayu";
extern const char scene6CtorName06[] = "nagamori";
extern const char scene6CtorName07[] = "misaki";
extern const char scene6CtorName08[] = "shiori";
extern const char scene6CtorName09[] = "sayuri";
extern const char scene6CtorName10[] = "nayuki";
extern const char scene6CtorName11[] = "mio";
extern const char scene6CtorName12[] = "misuzu";
extern const char scene6CtorName13[] = "minagi";
extern const char scene6CtorName14[] = "kano";
extern const char scene6CtorName15[] = "mizukab";
extern const char scene6CtorName16[] = "EXnanase";
extern const char scene6CtorName17[] = "kaori";
extern const char scene6CtorName18[] = "ikumi";
extern const char scene6CtorName19[] = "mishio";
extern const char scene6CtorName20[] = "nayukiB";
extern const char scene6CtorName21[] = "akiko";
extern const char scene6CtorName22[] = "kanna";
extern const char scene6StepMenuDat[] = "system\\config_ob.dat";
extern const char scene6StepMenuBmp[] = "system\\config_ob.bmp";
extern const char scene6StepScoreDat[] = "system\\score.dat";
extern const char scene6StepScoreBmp[] = "system\\score.bmp";
extern const char scene6StepMenuRestoreDat[] = "system\\config_ob.dat";
extern const char scene6StepMenuRestoreBmp[] = "system\\config_ob.bmp";
extern const char scene6StepBackgroundRestoreDat[] = "system\\config_bg.dat";
extern const char scene6StepOverlayRestoreDat[] = "system\\config_ob.dat";
extern const char scene6StepBackgroundRestoreBmp[] = "system\\config_bg.bmp";
extern const char scene6StepOverlayRestoreBmp[] = "system\\config_ob.bmp";
extern const char scene6PreviewPrefix[] = "system\\";
extern const char scene6PreviewDirectorySeparator[] = "\\";
extern const char scene6PreviewDataExtension[] = ".dat";
extern const char scene6PreviewBitmapExtension[] = ".bmp";
extern const char scene6BackdropNumberPrefix[] = "system\\nl\\nl";
extern const char scene6BackdropHundredsZero[] = "0";
extern const char scene6BackdropTensZero[] = "0";
extern const char scene6BackdropPackedExtension[] = ".dat";
extern const char scene6BackdropBitmapExtension[] = ".bmp";

Scene6::Scene6(HWND handle, Secondary **first, Secondary **second, Context *context,
               Video *video, Input *input, Audio *audio)
: Scene(handle, first, second, context, video, input, audio)
{
    previewSurface = 0;
    numberBackdrop = 0;
    if (true) {
        contextOwner->LoadObjectFile(&menuBackgroundSurface, scene6CtorconfigBackgroundDat, 0, 1);
        contextOwner->LoadObjectFile(&menuOverlaySurface, scene6CtorconfigOverlayDat, 0, 0xa1);
        contextOwner->LoadObjectFile(&numberSurface, scene6CtorconfigScoreDat, 0, 0xa1);
        videoOwner->LoadPalette(palette, scene6CtorconfigBackgroundPaletteDat, 0, 1, 0xa1);
        videoOwner->LoadPalette(palette, scene6CtorconfigOverlayPaletteDat, 0, 0xa2, 0x20);
    } else {
        videoOwner->LoadSurface(&menuBackgroundSurface, scene6CtorconfigBackgroundBmp, 1);
        videoOwner->LoadSurface(&menuOverlaySurface, scene6CtorconfigOverlayBmp, 0xa1);
        videoOwner->LoadSurface(&numberSurface, scene6CtorconfigScoreBmp, 0xa1);
        videoOwner->LoadBitmapPalette(palette, scene6CtorconfigBackgroundPaletteBmp, 0, 1, 0xa1);
        videoOwner->LoadBitmapPalette(palette, scene6CtorconfigOverlayPaletteBmp, 0, 0xa1, 0x20);
    }
    colorKey = videoOwner->SurfaceProperty(menuOverlaySurface);
    numberColorKey = videoOwner->SurfaceProperty(numberSurface);
    menuSelection = 0;
    previewSelection = 0;
    directionHeld[0] = 0;
    directionHeld[1] = 0;
    directionHeld[2] = 0;
    numberBackdropPhase = 0;
    phase = 1;
    exitRequested = 0;
    settingsAnimationTime = 0.0;
    settingsPulseOffset = 0;
    settingsSlideOffset = 0;
    numberBackdropIndex = 0;
    std::strcpy(previewNames[0], scene6CtorName00);
    std::strcpy(previewNames[1], scene6CtorName01);
    std::strcpy(previewNames[2], scene6CtorName02);
    std::strcpy(previewNames[3], scene6CtorName03);
    std::strcpy(previewNames[4], scene6CtorName04);
    std::strcpy(previewNames[5], scene6CtorName05);
    std::strcpy(previewNames[6], scene6CtorName06);
    std::strcpy(previewNames[7], scene6CtorName07);
    std::strcpy(previewNames[8], scene6CtorName08);
    std::strcpy(previewNames[9], scene6CtorName09);
    std::strcpy(previewNames[10], scene6CtorName10);
    std::strcpy(previewNames[11], scene6CtorName11);
    std::strcpy(previewNames[12], scene6CtorName12);
    std::strcpy(previewNames[13], scene6CtorName13);
    std::strcpy(previewNames[14], scene6CtorName14);
    std::strcpy(previewNames[15], scene6CtorName15);
    std::strcpy(previewNames[16], scene6CtorName16);
    std::strcpy(previewNames[17], scene6CtorName17);
    std::strcpy(previewNames[18], scene6CtorName18);
    std::strcpy(previewNames[19], scene6CtorName19);
    std::strcpy(previewNames[20], scene6CtorName20);
    std::strcpy(previewNames[21], scene6CtorName21);
    std::strcpy(previewNames[22], scene6CtorName22);
}

Scene6::~Scene6()
{
    if (menuBackgroundSurface) {
        menuBackgroundSurface->Release();
        menuBackgroundSurface = 0;
    }
    if (menuOverlaySurface) {
        menuOverlaySurface->Release();
        menuOverlaySurface = 0;
    }
    if (numberSurface) {
        numberSurface->Release();
        numberSurface = 0;
    }
    if (previewSurface) {
        previewSurface->Release();
        previewSurface = 0;
    }
    if (numberBackdrop) {
        numberBackdrop->Release();
        numberBackdrop = 0;
    }
}

unsigned char Scene6::Step()
{
    PollKeyboard();
    if (phase == 1) {
        menuSelection = 0;
        previewSelection = 0;
        directionHeld[0] = 0;
        phase = 0;
        numberBackdropPhase = 0;
        if (true) {
            videoOwner->LoadPalette(palette, scene6StepMenuDat, 0, 0xa1, 0x20);
        } else {
            videoOwner->LoadBitmapPalette(palette, scene6StepMenuBmp, 0, 0xa1, 0x20);
        }
        if (contextOwner->characterDataMode == 0) contextOwner->LoadMusic(6);
        else contextOwner->LoadMusic(7);
        FadeIn(palette, 1);
    }
    if (exitRequested == 1) {
        FadeOut(palette, 1, 0, 100);
        contextOwner->ReleaseMusic();
        phase = 1;
        exitRequested = 0;
        numberBackdropPhase = 0;
        return 0;
    }
    if (numberBackdropPhase == 0) {
        contextOwner->PollInput();
        for (int player = 0; player < 2; ++player) {
            if (contextOwner->directionY[player] != 0 && directionHeld[1 + player] == 0) {
                menuSelection += contextOwner->directionY[player];
                if ((char)menuSelection > 7) menuSelection = 0;
                if ((char)menuSelection < 0) menuSelection = 7;
                contextOwner->PlayEffectSound(8);
                directionHeld[1 + player] = 1;
            }
            if (contextOwner->directionX[player] == 0 && contextOwner->directionY[player] == 0)
                directionHeld[1 + player] = 0;
            switch ((char)menuSelection) {
            case 0:
                if (contextOwner->directionX[player] != 0 && directionHeld[1 + player] == 0) {
                    contextOwner->frameRateSetting += contextOwner->directionX[player];
                    if (contextOwner->frameRateSetting > 1) contextOwner->frameRateSetting = 0;
                    if (contextOwner->frameRateSetting < 0) contextOwner->frameRateSetting = 1;
                    WriteConfigByte(0x22, contextOwner->frameRateSetting + 1);
                    contextOwner->PlayEffectSound(8);
                    directionHeld[1 + player] = 1;
                }
                break;
            case 1:
                if (contextOwner->directionX[player] != 0 && directionHeld[1 + player] == 0) {
                    contextOwner->damageScaleSetting += contextOwner->directionX[player];
                    if ((char)contextOwner->damageScaleSetting > 3) contextOwner->damageScaleSetting = 1;
                    if ((char)contextOwner->damageScaleSetting < 1) contextOwner->damageScaleSetting = 3;
                    WriteConfigByte(0x24, contextOwner->damageScaleSetting);
                    contextOwner->PlayEffectSound(8);
                    directionHeld[1 + player] = 1;
                }
                break;
            case 2:
                if (contextOwner->directionX[player] != 0 && directionHeld[1 + player] == 0) {
                    contextOwner->effectQualitySetting += contextOwner->directionX[player];
                    if (contextOwner->effectQualitySetting > 1) contextOwner->effectQualitySetting = 0;
                    if (contextOwner->effectQualitySetting < 0) contextOwner->effectQualitySetting = 1;
                    WriteConfigByte(0x23, contextOwner->effectQualitySetting + 1);
                    contextOwner->PlayEffectSound(8);
                    directionHeld[1 + player] = 1;
                }
                break;
            case 3:
                if (contextOwner->directionX[player] != 0 && directionHeld[1 + player] == 0) {
                    contextOwner->cpuDifficultySetting += contextOwner->directionX[player];
                    if ((char)contextOwner->cpuDifficultySetting > 4) contextOwner->cpuDifficultySetting = 1;
                    if ((char)contextOwner->cpuDifficultySetting < 1) contextOwner->cpuDifficultySetting = 4;
                    WriteConfigByte(0x21, contextOwner->cpuDifficultySetting);
                    contextOwner->PlayEffectSound(8);
                    directionHeld[1 + player] = 1;
                }
                break;
            case 4:
                if (contextOwner->directionX[player] != 0 && directionHeld[1 + player] == 0) {
                    contextOwner->matchRoundsSetting += contextOwner->directionX[player];
                    if ((char)contextOwner->matchRoundsSetting > 3) contextOwner->matchRoundsSetting = 1;
                    if ((char)contextOwner->matchRoundsSetting < 1) contextOwner->matchRoundsSetting = 3;
                    WriteConfigByte(0x26, contextOwner->matchRoundsSetting);
                    contextOwner->PlayEffectSound(8);
                    directionHeld[1 + player] = 1;
                }
                break;
            case 5:
                if (contextOwner->buttonA[player] == 1) {
                    contextOwner->PlayEffectSound(6);
                    TransitionNumberBackdrop();
                }
                break;
            case 6:
                if (contextOwner->buttonA[player] == 1) {
                    contextOwner->PlayEffectSound(6);
                    AnimateSettingsSlide(0);
                    if (true) {
                        videoOwner->LoadPalette(palette, scene6StepScoreDat, 0, 0xa1, 0x20);
                    } else {
                        videoOwner->LoadBitmapPalette(palette, scene6StepScoreBmp, 0, 0xa1, 0x20);
                    }
                    numberBackdropPhase = 1;
                    ReloadSelectedPreview();
                    videoOwner->ApplyPalette(palette);
                    AnimateSettingsSlide(1);
                }
                break;
            case 7:
                if (contextOwner->buttonA[player] == 1) exitRequested = 1;
                break;
            }
            if (contextOwner->buttonB[player] == 1) exitRequested = 1;
        }
    } else if (numberBackdropPhase == 1) {
        contextOwner->PollInput();
        for (int player = 0; player < 2; ++player) {
            if (contextOwner->directionX[player] != 0 && directionHeld[1 + player] == 0) {
                contextOwner->PlayEffectSound(8);
                previewSelection += contextOwner->directionX[player];
                if (contextOwner->characterDataMode == 0) {
                    if (previewSelection == 12) previewSelection = 15;
                    if (previewSelection == 14) previewSelection = 11;
                }
                if (contextOwner->characterDataMode == -1) {
                    if (previewSelection == 16) previewSelection = 20;
                    if (previewSelection == 19) previewSelection = 15;
                    if (previewSelection == 22) {
                        if (contextOwner->directionX[player] > 0) previewSelection = 0;
                        else previewSelection = 20;
                    }
                }
                if (previewSelection > 22) previewSelection = 0;
                if (previewSelection < 0) previewSelection = 22;
                AnimateSettingsPreview();
                directionHeld[1 + player] = 1;
            }
            if (contextOwner->directionX[player] == 0 && contextOwner->directionY[player] == 0)
                directionHeld[1 + player] = 0;
            if (contextOwner->buttonA[player] != 0 || contextOwner->buttonB[player] != 0) {
                if (contextOwner->buttonA[player] != 0) contextOwner->PlayEffectSound(6);
                AnimateSettingsSlide(0);
                if (true) {
                    videoOwner->LoadPalette(palette, scene6StepMenuRestoreDat, 0, 0xa1, 0x20);
                } else {
                    videoOwner->LoadBitmapPalette(palette, scene6StepMenuRestoreBmp, 0, 0xa1, 0x20);
                }
                videoOwner->ApplyPalette(palette);
                numberBackdropPhase = 0;
                AnimateSettingsSlide(1);
            }
        }
    } else if (numberBackdropPhase == 2) {
        contextOwner->PollInput();
        for (int player = 0; player < 2; ++player) {
            if (contextOwner->directionX[player] != 0 || contextOwner->directionY[player] != 0) {
                contextOwner->PlayEffectSound(8);
                numberBackdropIndex += contextOwner->directionX[player] + contextOwner->directionY[player] * 10;
                if (numberBackdropIndex > 174) numberBackdropIndex = 0;
                if (numberBackdropIndex < 0) numberBackdropIndex = 174;
                TransitionNumberBackdrop();
            }
            if (contextOwner->buttonA[player] != 0 || contextOwner->buttonB[player] != 0) {
                if (contextOwner->buttonA[player] != 0) contextOwner->PlayEffectSound(6);
                FadeConfigPalette(1);
                if (true) {
                    videoOwner->LoadPalette(palette, scene6StepBackgroundRestoreDat, 0, 1, 0xa0);
                    videoOwner->LoadPalette(palette, scene6StepOverlayRestoreDat, 0, 0xa1, 0x20);
                } else {
                    videoOwner->LoadBitmapPalette(palette, scene6StepBackgroundRestoreBmp, 0, 1, 0xa0);
                    videoOwner->LoadBitmapPalette(palette, scene6StepOverlayRestoreBmp, 0, 0xa1, 0x20);
                }
                numberBackdropPhase = 0;
                FadeConfigPaletteIn(0);
            }
        }
    }
    Slot0();
    return 6;
}

#define DRAW(SURFACE,KEY,SRC,DST) \
    videoOwner->DrawSurface(MakeSurfaceRect DST, SURFACE, MakeSurfaceRect SRC, KEY, 0)
#define DRAW_FIRST(SURFACE,KEY,SRC,DST) \
    work.source = MakeSurfaceRect SRC; \
    work.destination = MakeSurfaceRect DST; \
    videoOwner->DrawSurface(work.destination, SURFACE, work.source, KEY, 0)

void Scene6::Slot0()
{
    struct RenderWork { SurfaceRect destination, source; } work;
    if (numberBackdropPhase == 0) {
        DRAW_FIRST(menuBackgroundSurface, 0xff, (0, 0, 320, 240), (0, 0, 320, 240));
        DRAW(menuOverlaySurface, colorKey, (0, 0, 320, 40), (0, 0 - settingsSlideOffset, 320, 40));
        DRAW(menuOverlaySurface, colorKey, (0, 40, 320, 200), (0, settingsSlideOffset + 40, 320, 200));
        switch (menuSelection) {
        case 0:
            DRAW(menuOverlaySurface, colorKey, (0, 261, 112, 14),
                 (0, settingsSlideOffset + 95, 112, 14));
            break;
        case 1:
            DRAW(menuOverlaySurface, colorKey, (0, 279, 112, 14),
                 (0, settingsSlideOffset + 113, 112, 14));
            break;
        case 2:
            DRAW(menuOverlaySurface, colorKey, (0, 297, 112, 14),
                 (0, settingsSlideOffset + 131, 112, 14));
            break;
        case 3:
            DRAW(menuOverlaySurface, colorKey, (0, 315, 112, 14),
                 (0, settingsSlideOffset + 149, 112, 14));
            break;
        case 4:
            DRAW(menuOverlaySurface, colorKey, (0, 333, 112, 14),
                 (0, settingsSlideOffset + 167, 112, 14));
            break;
        case 5:
            DRAW(menuOverlaySurface, colorKey, (0, 351, 320, 14),
                 (0, settingsSlideOffset + 185, 320, 14));
            break;
        case 6:
            DRAW(menuOverlaySurface, colorKey, (0, 369, 320, 14),
                 (0, settingsSlideOffset + 203, 320, 14));
            break;
        case 7:
            DRAW(menuOverlaySurface, colorKey, (0, 387, 320, 14),
                 (0, settingsSlideOffset + 221, 320, 14));
            break;
        }
        if (contextOwner->frameRateSetting == 0) {
            DRAW(menuOverlaySurface, colorKey, (0x70, 0x105, 80, 14),
                 (0x70, settingsSlideOffset + 0x5f, 80, 14));
        } else if (contextOwner->frameRateSetting == 1) {
            DRAW(menuOverlaySurface, colorKey, (0xc0, 0x105, 80, 14),
                 (0xc0, settingsSlideOffset + 0x5f, 80, 14));
        }
        if (contextOwner->damageScaleSetting == 1) {
            DRAW(menuOverlaySurface, colorKey, (0x70, 0x117, 64, 14),
                 (0x70, settingsSlideOffset + 0x71, 64, 14));
        } else if (contextOwner->damageScaleSetting == 2) {
            DRAW(menuOverlaySurface, colorKey, (0xb0, 0x117, 64, 14),
                 (0xb0, settingsSlideOffset + 0x71, 64, 14));
        } else if (contextOwner->damageScaleSetting == 3) {
            DRAW(menuOverlaySurface, colorKey, (0xf0, 0x117, 64, 14),
                 (0xf0, settingsSlideOffset + 0x71, 64, 14));
        }
        if (contextOwner->effectQualitySetting == 0) {
            DRAW(menuOverlaySurface, colorKey, (0x70, 0x129, 48, 14),
                 (0x70, settingsSlideOffset + 0x83, 48, 14));
        } else if (contextOwner->effectQualitySetting == 1) {
            DRAW(menuOverlaySurface, colorKey, (0xa0, 0x129, 48, 14),
                 (0xa0, settingsSlideOffset + 0x83, 48, 14));
        }
        if (contextOwner->cpuDifficultySetting == 1) {
            DRAW(menuOverlaySurface, colorKey, (128, 315, 24, 14),
                 (128, settingsSlideOffset + 149, 24, 14));
        }
        else if (contextOwner->cpuDifficultySetting == 2) {
            DRAW(menuOverlaySurface, colorKey, (152, 315, 24, 14),
                 (152, settingsSlideOffset + 149, 24, 14));
        }
        else if (contextOwner->cpuDifficultySetting == 3) {
            DRAW(menuOverlaySurface, colorKey, (176, 315, 24, 14),
                 (176, settingsSlideOffset + 149, 24, 14));
        }
        else if (contextOwner->cpuDifficultySetting == 4) {
            DRAW(menuOverlaySurface, colorKey, (200, 315, 24, 14),
                 (200, settingsSlideOffset + 149, 24, 14));
        }
        if (contextOwner->matchRoundsSetting == 1) {
            DRAW(menuOverlaySurface, colorKey, (128, 333, 24, 14),
                 (128, settingsSlideOffset + 167, 24, 14));
        }
        else if (contextOwner->matchRoundsSetting == 2) {
            DRAW(menuOverlaySurface, colorKey, (152, 333, 24, 14),
                 (152, settingsSlideOffset + 167, 24, 14));
        }
        else if (contextOwner->matchRoundsSetting == 3) {
            DRAW(menuOverlaySurface, colorKey, (176, 333, 24, 14),
                 (176, settingsSlideOffset + 167, 24, 14));
        }
    } else if (numberBackdropPhase == 1) {
        DRAW_FIRST(menuBackgroundSurface, 0xff, (0, 0, 320, 240), (0, 0, 320, 240));
        DRAW(numberSurface, numberColorKey, (0, 0, 320, 40),
             (0, 0 - settingsSlideOffset, 320, 40));
        DRAW(numberSurface, numberColorKey, (0, 40, 320, 200),
             (0, settingsSlideOffset + 40, 320, 200));
        DRAW(previewSurface, previewColorKey, (0, 0, 320, 240),
             (settingsPulseOffset + 80, settingsSlideOffset, 320, 240));
        DrawConfigNumber(160, settingsSlideOffset + 0x8f, previewStatistics.values[0]);
        DrawConfigNumber(160, settingsSlideOffset + 0xa1, previewStatistics.values[1]);
        DrawConfigNumber(160, settingsSlideOffset + 0xb3, previewStatistics.values[2]);
        DrawConfigNumber(160, settingsSlideOffset + 0xc5, previewStatistics.values[7]);
        DrawConfigNumber(160, settingsSlideOffset + 0xd7, previewStatistics.values[6]);
    } else if (numberBackdropPhase == 2) {
        DRAW(numberBackdrop, 0, (0, 0, 320, 240), (0, 0, 320, 240));
    }
    videoOwner->Present();
}

#undef DRAW
#undef DRAW_FIRST

void Scene6::DrawConfigNumber(int x, int y, unsigned int value)
{
    struct NumberWork {
        SurfaceRect source;
        unsigned int digit;
        SurfaceRect destination;
        unsigned int remaining;
        int edge;
    } work;
    work.remaining = value;
    work.edge = x;
    do {
        work.digit = work.remaining % 10;
        work.source.top = 240;
        work.source.bottom = 254;
        work.source.left = work.digit * 16 + 2;
        work.source.right = work.digit * 16 + 14;
        work.destination.top = y;
        work.destination.bottom = y + 14;
        work.destination.right = work.edge - 2;
        work.destination.left = work.edge - 14;
        videoOwner->DrawSurface(work.destination, numberSurface,
                                work.source, numberColorKey, 0);
        work.edge = work.edge - 10;
        work.remaining = work.remaining / 10;
    } while (work.remaining > 0);
}

void Scene6::PollKeyboard()
{
    char state[256];
    {
        HRESULT result;
        result = inputOwner->keyboard->GetDeviceState(256, state);
        if (result < 0) {
            if (result == DIERR_INPUTLOST)
                inputOwner->keyboard->Acquire();
        }
        if (state[1] & 0x80)
            exitRequested = 1;
    }
}

void Scene6::ReloadSelectedPreview()
{
    char path[52];
    std::strcpy(path, scene6PreviewPrefix);
    std::strcat(path, previewNames[previewSelection]);
    std::strcat(path, scene6PreviewDirectorySeparator);
    std::strcat(path, previewNames[previewSelection]);
    if (1) {
        std::strcat(path, scene6PreviewDataExtension);
        contextOwner->LoadObjectFile(&previewSurface, path, 0, 0xd6);
        videoOwner->LoadPalette(palette, path, 0, 0xd6, 0x28);
    } else {
        std::strcat(path, scene6PreviewBitmapExtension);
        videoOwner->LoadSurface(&previewSurface, path, 0xd6);
        videoOwner->LoadBitmapPalette(palette, path, 0, 0xd6, 0x28);
    }
    previewColorKey = videoOwner->SurfaceProperty(previewSurface);
    previewStatistics.Read(previewNames[previewSelection]);
}

void Scene6::AnimateSettingsPreview()
{
    struct AnimationClock {
        DWORD lastTick;
        unsigned int alternatingDelay;
    } clock;
    clock.lastTick = timeGetTime();
    clock.alternatingDelay = 0;
    for (int frame = 0; frame <= 360; frame += 10) {
        Slot0();
        settingsPulseOffset = (int)(160.0 - cos((double)frame / 57.29579143313326) * 160.0);
        if (frame == 180) {
            ReloadSelectedPreview();
            videoOwner->ApplyPalette(palette);
        }
        while (timeGetTime() - clock.lastTick <
               static_cast<unsigned char>(16 - clock.alternatingDelay)) {
        }
        clock.lastTick = timeGetTime();
        clock.alternatingDelay = (clock.alternatingDelay == 0);
    }
    settingsPulseOffset = 0;
}

void Scene6::TransitionNumberBackdrop()
{
    // Actual nested buffer and frame lifetimes reproduce native VC7.1 slots.
    struct TransitionFrame {
        int frame;
        unsigned int alternateDelay;
        char filename[52];
    } transition;
    {
        char decimalNumber[20];
        DWORD lastTick;
        lastTick = timeGetTime();
        transition.alternateDelay = 0;
        for (transition.frame = 10; transition.frame >= 0; --transition.frame) {
            Slot0();
            videoOwner->DarkenPalette(palette, 0, 255, transition.frame * 10);
            while (timeGetTime() - lastTick <
                   static_cast<unsigned char>(16 - transition.alternateDelay)) {
            }
            lastTick = timeGetTime();
            transition.alternateDelay = (transition.alternateDelay == 0);
        }

        std::strcpy(transition.filename, scene6BackdropNumberPrefix);
        if (numberBackdropIndex < 100) std::strcat(transition.filename, scene6BackdropHundredsZero);
        if (numberBackdropIndex < 10) std::strcat(transition.filename, scene6BackdropTensZero);
        _itoa(numberBackdropIndex, decimalNumber, 10);
        std::strcat(transition.filename, decimalNumber);
        if (numberBackdrop != 0) {
            numberBackdrop->Release();
            numberBackdrop = 0;
        }
        if (1) {
            std::strcat(transition.filename, scene6BackdropPackedExtension);
            contextOwner->LoadObjectFile(&numberBackdrop, transition.filename, 0, 1);
            videoOwner->LoadPalette(palette, transition.filename, 0, 1, 254);
        } else {
            std::strcat(transition.filename, scene6BackdropBitmapExtension);
            videoOwner->LoadSurface(&numberBackdrop, transition.filename, 1);
            videoOwner->LoadBitmapPalette(palette, transition.filename, 0, 1, 254);
        }
        numberBackdropPhase = 2;
        for (transition.frame = 0; transition.frame <= 10; ++transition.frame) {
            Slot0();
            videoOwner->DarkenPalette(palette, 0, 255, transition.frame * 10);
            while (timeGetTime() - lastTick <
                   static_cast<unsigned char>(16 - transition.alternateDelay)) {
            }
            lastTick = timeGetTime();
            transition.alternateDelay = (transition.alternateDelay == 0);
        }
    }
}

// The existing Scene6 class owns the same Scene::palette and videoOwner
// offsets used by the original WINMM-timed rendering loop.
void Scene6::FadeConfigPalette(unsigned char unusedFadeMode)
{
    DWORD lastTick = timeGetTime();
    unsigned int alternation = 0;
    for (int brightness = 20; brightness >= 0; --brightness) {
        Slot0();
        videoOwner->DarkenPalette(palette, 1, 255, brightness * 5);
        while (timeGetTime() - lastTick <
               static_cast<unsigned char>(16 - alternation)) {
        }
        lastTick = timeGetTime();
        alternation = (alternation == 0);
    }
}

// Companion native settings-scene two-range palette fade at 0x0075D970.
void Scene6::FadeConfigPaletteIn(unsigned char transition)
{
    DWORD lastTick = timeGetTime();
    unsigned int alternation = 0;
    for (int brightness = 0; brightness <= 20; ++brightness) {
        Slot0();
        videoOwner->DarkenPalette(palette, 1, transition, brightness << 1);
        videoOwner->DarkenPalette(palette, transition, 255, brightness * 5);
        while (timeGetTime() - lastTick <
               static_cast<unsigned char>(16 - alternation)) {
        }
        lastTick = timeGetTime();
        alternation = (alternation == 0);
    }
}

void Scene6::AnimateSettingsSlide(unsigned char reverse)
{
    struct AnimationClock {
        DWORD lastTick;
        unsigned int alternatingDelay;
    } clock;
    clock.lastTick = timeGetTime();
    clock.alternatingDelay = 0;
    if (reverse == 0) {
        for (int frame = 0; frame <= 90; frame += 5) {
            Slot0();
            settingsSlideOffset = (short)(int)
                ((1.0 - cos((double)frame / 57.29579143313326)) * 320.0);
            while (timeGetTime() - clock.lastTick <
                   static_cast<unsigned char>(16 - clock.alternatingDelay)) {
            }
            clock.lastTick = timeGetTime();
            clock.alternatingDelay = clock.alternatingDelay == 0;
        }
    } else {
        for (int frame = 90; frame >= 0; frame -= 5) {
            Slot0();
            settingsSlideOffset = (short)(int)
                ((1.0 - cos((double)frame / 57.29579143313326)) * 320.0);
            while (timeGetTime() - clock.lastTick <
                   static_cast<unsigned char>(16 - clock.alternatingDelay)) {
            }
            clock.lastTick = timeGetTime();
            clock.alternatingDelay = clock.alternatingDelay == 0;
        }
    }
}
