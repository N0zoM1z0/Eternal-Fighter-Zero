// Native replay browser resource constructor at 0x0076E480.
// Original DAT/BMP paths, replay controls, character-icon order, 19 sprite rectangles.
#include "Engine.h"
#include <math.h>
#include <cstring>
#include <cstdlib>
typedef char Scene8LayoutMustMatch[(sizeof(Scene8) == 0x758) ? 1 : -1];

extern SurfaceRect __cdecl MakeSurfaceRect(int left, int top, int width, int height);

extern const char replayCtorBackgroundDat[] = "system\\replay_bg.dat";
extern const char replayCtorOverlayDat[] = "system\\replay.dat";
extern const char replayCtorBackgroundPaletteDat[] = "system\\replay_bg.dat";
extern const char replayCtorOverlayPaletteDat[] = "system\\replay.dat";
extern const char replayCtorBackgroundBmp[] = "system\\replay_bg.bmp";
extern const char replayCtorOverlayBmp[] = "system\\replay.bmp";
extern const char replayCtorBackgroundPaletteBmp[] = "system\\replay_bg.bmp";
extern const char replayCtorOverlayPaletteBmp[] = "system\\replay.bmp";
extern const char replayInitialPaletteDat[] = "system\\replay.dat";
extern const char replayInitialPaletteBmp[] = "system\\replay.bmp";
extern const char replayFilePrefix[] = "replay\\data";
extern const char replayFileSeparator[] = "-";
extern const char replayFileExtension[] = ".rep";
extern const char replayRestoredPaletteDat[] = "system\\replay.dat";
extern const char replayRestoredPaletteBmp[] = "system\\replay.bmp";

Scene8::Scene8(HWND handle, Secondary **first, Secondary **second, Context *context,
               Video *video, Input *input, Audio *audio)
: Scene(handle, first, second, context, video, input, audio)
{
    if (true) {
        contextOwner->LoadObjectFile(&replayBackgroundSurface, replayCtorBackgroundDat, 0, 1);
        contextOwner->LoadObjectFile(&replayOverlaySurface, replayCtorOverlayDat, 0, 0xc1);
        videoOwner->LoadPalette(palette, replayCtorBackgroundPaletteDat, 0, 1, 0xc0);
        videoOwner->LoadPalette(palette, replayCtorOverlayPaletteDat, 0, 0xc1, 0x3e);
    } else {
        videoOwner->LoadSurface(&replayBackgroundSurface, replayCtorBackgroundBmp, 1);
        videoOwner->LoadSurface(&replayOverlaySurface, replayCtorOverlayBmp, 0xc1);
        videoOwner->LoadBitmapPalette(palette, replayCtorBackgroundPaletteBmp, 0, 1, 0xc0);
        videoOwner->LoadBitmapPalette(palette, replayCtorOverlayPaletteBmp, 0, 0xc1, 0x3e);
    }
    colorKey = videoOwner->SurfaceProperty(replayOverlaySurface);
    replayUnusedPointerA = 0;
    replayUnusedPointerB = 0;
    phase = 1;
    exitRequested = 0;
    heldDirection[0] = 0;
    heldDirection[1] = 0;
    scrollLeft = 300;
    scrollRight = 300;
    scrollTop = 180;
    scrollBottom = 180;
    replayMenuPhase = 0;
    replayColumn = 0;
    replayMenuSubchoice = 0;
    replayOverwriteChoice = 0;
    replayRow = 0;
    replayScrollX = 0.0;
    replayScrollY = 0.0;
    replayNavigationSprite[0] = 1;
    replayNavigationSprite[1] = 7;
    replayNavigationSprite[2] = 9;
    replayNavigationSprite[3] = 13;
    replayNavigationSprite[4] = 4;
    replayNavigationSprite[5] = 2;
    replayNavigationSprite[6] = 0;
    replayNavigationSprite[7] = 3;
    replayNavigationSprite[8] = 11;
    replayNavigationSprite[9] = 10;
    replayNavigationSprite[10] = 8;
    replayNavigationSprite[11] = 5;
    replayNavigationSprite[12] = 20;
    replayNavigationSprite[13] = 12;
    replayNavigationSprite[14] = 19;
    replayNavigationSprite[15] = 14;
    replayNavigationSprite[16] = 18;
    replayNavigationSprite[18] = 6;
    replayNavigationSprite[19] = 21;
    replayNavigationSprite[20] = 16;
    replayNavigationSprite[21] = 17;
    replayNavigationSprite[23] = 15;

    // Separate source rectangles are real sprite-sheet tiles, not code padding.
    replayChoiceRects[0] = MakeSurfaceRect(0, 47, 90, 24);
    replayChoiceRects[1] = MakeSurfaceRect(0, 71, 90, 24);
    replayChoiceRects[2] = MakeSurfaceRect(0, 95, 90, 24);
    replayChoiceRects[3] = MakeSurfaceRect(0, 119, 90, 24);
    replayChoiceRects[4] = MakeSurfaceRect(0, 143, 90, 24);
    replayChoiceRects[5] = MakeSurfaceRect(0, 167, 90, 24);
    replayChoiceRects[6] = MakeSurfaceRect(0, 191, 90, 24);
    replayChoiceRects[7] = MakeSurfaceRect(0, 215, 90, 24);
    replayChoiceRects[8] = MakeSurfaceRect(0, 239, 90, 24);
    replayChoiceRects[9] = MakeSurfaceRect(0, 263, 90, 24);
    replayChoiceRects[10] = MakeSurfaceRect(0, 287, 90, 24);
    replayChoiceRects[11] = MakeSurfaceRect(0, 311, 90, 24);
    replayChoiceRects[12] = MakeSurfaceRect(0, 335, 90, 24);
    replayChoiceRects[13] = MakeSurfaceRect(0, 239, 90, 24);
    replayConfirmRects[0] = MakeSurfaceRect(0, 479, 90, 24);
    replayConfirmRects[1] = MakeSurfaceRect(0, 503, 90, 24);
    replayConfirmRects[2] = MakeSurfaceRect(0, 527, 90, 24);
    replayConfirmRects[3] = MakeSurfaceRect(0, 551, 90, 24);
    replayLastRect = MakeSurfaceRect(0, 599, 90, 24);
}

Scene8::~Scene8()
{
    if (replayBackgroundSurface) {
        replayBackgroundSurface->Release();
        replayBackgroundSurface = 0;
    }
    if (replayOverlaySurface) {
        replayOverlaySurface->Release();
        replayOverlaySurface = 0;
    }
}

unsigned char Scene8::Step()
{
    if (phase > 0) {
        contextOwner->LoadMusic(6);
        PrepareReplayList();
    }
    if (exitRequested > 0) {
        FadeOut(palette, 1, 0, 0);
        if (exitRequested == 2) {
            phase = 2;
            contextOwner->stageId = 0;
            exitRequested = 0;
            contextOwner->ReleaseMusic();
            return 1;
        } else {
            phase = 1;
            contextOwner->stageId = 0;
            exitRequested = 0;
            contextOwner->ReleaseMusic();
            return 0;
        }
    }
    PollKeyboard();
    contextOwner->PollInput();
    for (int player = 0; player < 2; ++player) {
        switch (replayMenuPhase) {
        case 0:
            if (heldDirection[player] == 0 && contextOwner->directionY[player] != 0) {
                contextOwner->PlayEffectSound(8);
                replayColumn += contextOwner->directionY[player];
                if (replayColumn > 8) replayColumn = 0;
                else if (replayColumn < 0) replayColumn = 8;
            }
            if (heldDirection[player] == 0 && contextOwner->directionX[player] != 0) {
                contextOwner->PlayEffectSound(8);
                replayRow += contextOwner->directionX[player];
                if (replayRow > 9) replayRow = 0;
                else if (replayRow < 0) replayRow = 9;
            }
            if (contextOwner->buttonA[player] != 0) {
                if (replayRow == 9) exitRequested = 1;
                else {
                    contextOwner->PlayEffectSound(6);
                    replayMenuPhase = 1;
                }
            }
            if (replayMenuPhase == 0 && (contextOwner->buttonB[0] != 0 || contextOwner->buttonB[1] != 0)) {
                exitRequested = 1;
            }
            break;
        case 1:
            replayScrollX = replayScrollX + 2.0;
            replayScrollY = ((double)(int)replayColumn * 16.0) / 90.0 + replayScrollY;
            if (replayScrollX > 180.0) {
                replayScrollX = 180.0;
                replayMenuPhase = 2;
            }
            break;
        case 2:
            if (heldDirection[player] == 0 && contextOwner->directionY[player] != 0) {
                contextOwner->PlayEffectSound(8);
                replayMenuSubchoice += contextOwner->directionY[player];
                if (replayMenuSubchoice >= 3) replayMenuSubchoice = 0;
                else if (replayMenuSubchoice < 0) replayMenuSubchoice = 2;
            }
            if (contextOwner->buttonA[player] != 0) {
                contextOwner->PlayEffectSound(6);
                if (replayAvailable[(int)replayRow][(int)replayColumn] != 0 && replayMenuSubchoice == 0) {
                    contextOwner->replaySlotColumn = replayColumn;
                    contextOwner->replaySlotRow = replayRow;
                    contextOwner->replayMode = 1;
                    FadeOut(palette, 0, 0, 50);
                    phase = 2;
                    return 2;
                }
                if (replayMenuSubchoice == 1) {
                    if (replayAvailable[(int)replayRow][(int)replayColumn] != 0) {
                        replayMenuPhase = 4;
                    } else {
                        contextOwner->replaySlotColumn = replayColumn;
                        contextOwner->replaySlotRow = replayRow;
                        contextOwner->replayMode = 2;
                        exitRequested = 2;
                    }
                } else {
                    replayMenuPhase = 3;
                }
            }
            if (contextOwner->buttonB[player] != 0 && heldDirection[player] == 0) {
                replayMenuPhase = 3;
                heldDirection[player] = 1;
            }
            break;
        case 3:
            replayScrollX = replayScrollX - 2.0;
            replayScrollY = replayScrollY - ((double)(int)replayColumn * 16.0) / 90.0;
            if (replayScrollX < 0.0) {
                replayScrollX = 0.0;
                replayMenuPhase = 0;
            }
            break;
        case 4:
            if (heldDirection[player] == 0 && contextOwner->directionX[player] != 0) {
                contextOwner->PlayEffectSound(8);
                replayOverwriteChoice += contextOwner->directionX[player];
                if (replayOverwriteChoice > 1) replayOverwriteChoice = 0;
                else if (replayOverwriteChoice < 0) replayOverwriteChoice = 1;
            }
            if (contextOwner->buttonA[player] != 0) {
                contextOwner->PlayEffectSound(6);
                replayMenuPhase = 2;
                if (replayOverwriteChoice == 0) {
                    contextOwner->replaySlotColumn = replayColumn;
                    contextOwner->replaySlotRow = replayRow;
                    contextOwner->replayMode = 2;
                    exitRequested = 2;
                }
            }
            if (contextOwner->buttonB[player] != 0) {
                replayMenuPhase = 2;
                heldDirection[player] = 1;
            }
            break;
        }
        heldDirection[player] = (contextOwner->directionX[player] != 0 ||
                                 contextOwner->directionY[player] != 0 ||
                                 contextOwner->buttonB[player] != 0);
    }
    Slot0();
    return 8;
}

void Scene8::Slot0()
{
    struct RenderWork {
        int easedRow;
        int row;
        int easedX;
        SurfaceRect destination;
        SurfaceRect source;
    } work;

    work.source = MakeSurfaceRect(0, 0, 320, 240);
    work.destination = MakeSurfaceRect(0, 0, 320, 240);
    videoOwner->DrawSurface(work.destination, replayBackgroundSurface, work.source, 0, 0);

    work.source = MakeSurfaceRect(0, 25, 320, 16);
    work.destination = MakeSurfaceRect(0, 4, 320, 16);
    videoOwner->DrawSurface(work.destination, replayOverlaySurface, work.source, colorKey, 0);

    if (replayRow == 9) {
        work.source = MakeSurfaceRect(replayRow * 16 + 80, 6, 40, 15);
        work.destination = MakeSurfaceRect(replayRow * 16 + 80, 4, 40, 15);
    } else {
        work.source = MakeSurfaceRect(replayRow * 16 + 80, 6, 16, 15);
        work.destination = MakeSurfaceRect(replayRow * 16 + 80, 4, 16, 15);
    }
    videoOwner->DrawSurface(work.destination, replayOverlaySurface, work.source, colorKey, 0);

    if (replayMenuPhase != 4) {
        work.easedX = 319 - (int)(160.0 - cos(replayScrollX / 57.29579143313326) * 160.0);
        if (replayMenuSubchoice == 0) {
            work.source = MakeSurfaceRect(0, 852, 320, 16);
        } else {
            work.source = MakeSurfaceRect(0, 716, 320, 16);
        }
        work.destination = MakeSurfaceRect(0, work.easedX + 112, 320, 16);
        videoOwner->DrawSurface(work.destination, replayOverlaySurface, work.source, colorKey, 0);

        if (replayMenuSubchoice == 1) {
            work.source = MakeSurfaceRect(0, 868, 320, 16);
        } else {
            work.source = MakeSurfaceRect(0, 732, 320, 16);
        }
        work.destination = MakeSurfaceRect(0, work.easedX + 128, 320, 16);
        videoOwner->DrawSurface(work.destination, replayOverlaySurface, work.source, colorKey, 0);

        if (replayMenuSubchoice == 2) {
            work.source = MakeSurfaceRect(0, 884, 320, 16);
        } else {
            work.source = MakeSurfaceRect(0, 748, 320, 16);
        }
        work.destination = MakeSurfaceRect(0, work.easedX + 144, 320, 16);
        videoOwner->DrawSurface(work.destination, replayOverlaySurface, work.source, colorKey, 0);
    } else {
        if (replayMenuPhase == 4) {
            work.source = MakeSurfaceRect(0, 768, 320, 44);
            work.destination = MakeSurfaceRect(0, 112, 320, 44);
            videoOwner->DrawSurface(work.destination, replayOverlaySurface, work.source, colorKey, 0);

            work.source = MakeSurfaceRect(0, replayOverwriteChoice * 16 + 820, 320, 16);
            work.destination = MakeSurfaceRect(0, 160, 320, 16);
            videoOwner->DrawSurface(work.destination, replayOverlaySurface, work.source, colorKey, 0);
        }
    }

    for (work.row = 0; work.row < 9; ++work.row) {
        if (replayColumn == work.row && work.row < 9) {
            work.source = MakeSurfaceRect(0, work.row * 16 + 92, 320, 16);
            work.destination = MakeSurfaceRect(0, (work.row * 16 + 96) - (int)replayScrollY, 320, 16);
            videoOwner->DrawSurface(work.destination, replayOverlaySurface, work.source, colorKey, 0);
            if (replayRow < 9 && replayAvailable[replayRow][work.row] > 0) {
                work.source = MakeSurfaceRect(((int)replayCharacters[replayRow][work.row][0] / 10) * 80 + 64,
                                         ((int)replayCharacters[replayRow][work.row][0] % 10) * 16 + 396, 80, 16);
                work.destination = MakeSurfaceRect(90, (work.row * 16 + 96) - (int)replayScrollY, 80, 16);
                videoOwner->DrawSurface(work.destination, replayOverlaySurface, work.source, colorKey, 0);

                work.source = MakeSurfaceRect(((int)replayCharacters[replayRow][work.row][1] / 10) * 80 + 64,
                                         ((int)replayCharacters[replayRow][work.row][1] % 10) * 16 + 396, 80, 16);
                work.destination = MakeSurfaceRect(205, (work.row * 16 + 96) - (int)replayScrollY, 80, 16);
                videoOwner->DrawSurface(work.destination, replayOverlaySurface, work.source, colorKey, 0);
            }
        } else {
            work.easedRow = (int)(160.0 - cos(replayScrollX / 57.29579143313326) * 160.0);
            work.source = MakeSurfaceRect(0, work.row * 16 + 252, 320, 16);
            work.destination = MakeSurfaceRect(0, work.row * 16 + 96 + work.easedRow, 320, 16);
            videoOwner->DrawSurface(work.destination, replayOverlaySurface, work.source, colorKey, 0);
            if (replayRow < 9 && replayAvailable[replayRow][work.row] > 0) {
                work.source = MakeSurfaceRect(((int)replayCharacters[replayRow][work.row][0] / 10) * 80 + 64,
                                         ((int)replayCharacters[replayRow][work.row][0] % 10) * 16 + 556, 80, 16);
                work.destination = MakeSurfaceRect(90, work.row * 16 + 96 + work.easedRow, 80, 16);
                videoOwner->DrawSurface(work.destination, replayOverlaySurface, work.source, colorKey, 0);

                work.source = MakeSurfaceRect(((int)replayCharacters[replayRow][work.row][1] / 10) * 80 + 64,
                                         ((int)replayCharacters[replayRow][work.row][1] % 10) * 16 + 556, 80, 16);
                work.destination = MakeSurfaceRect(205, work.row * 16 + 96 + work.easedRow, 80, 16);
                videoOwner->DrawSurface(work.destination, replayOverlaySurface, work.source, colorKey, 0);
            }
        }
    }
    videoOwner->Present();
}

void Scene8::PollKeyboard()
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

void Scene8::PrepareReplayList()
{
    char digits[8];
    {
        char filename[32];
        {
            int opened;
            {
                int row;
                {
                    int column;
                    heldDirection[0] = 0;
                    heldDirection[1] = 0;
                    scrollLeft = 300;
                    scrollRight = 300;
                    scrollTop = 180;
                    scrollBottom = 180;
                    replayMenuPhase = 0;
                    replayMenuSubchoice = 0;
                    replayOverwriteChoice = 0;
                    replayScrollX = 0.0;
                    replayScrollY = 0.0;
                    contextOwner->arcadeStageNumber = 0;
                    contextOwner->arcadeContinueState[0] = 0;
                    contextOwner->arcadeContinueState[1] = 0;
                    contextOwner->alternateStyle[0] = 0;
                    contextOwner->alternateStyle[1] = 0;
                    if (true) {
                        videoOwner->LoadPalette(palette, replayInitialPaletteDat, 0, 193, 62);
                    } else {
                        videoOwner->LoadBitmapPalette(palette, replayInitialPaletteBmp, 0, 193, 62);
                    }
                    for (row = 0; row < 9; ++row) {
                        for (column = 0; column < 9; ++column) {
                            std::strcpy(filename, replayFilePrefix);
                            _itoa(row + 1, digits, 10);
                            std::strcat(filename, digits);
                            std::strcat(filename, replayFileSeparator);
                            _itoa(column + 1, digits, 10);
                            std::strcat(filename, digits);
                            std::strcat(filename, replayFileExtension);
                            opened = contextOwner->replayFile.OpenRead(filename);
                            if (opened == 0) {
                                replayAvailable[row][column] = 0;
                            } else {
                                replayCharacters[row][column][0] = (unsigned char)contextOwner->replayFile.ReadWord();
                                replayCharacters[row][column][1] = (unsigned char)contextOwner->replayFile.ReadWord();
                                replayAvailable[row][column] = 1;
                            }
                            contextOwner->replayFile.Close();
                        }
                    }
                    if (phase == 2) {
                        Slot0();
                        FadeIn(palette, 1);
                    } else {
                        if (true) {
                            videoOwner->LoadPalette(palette, replayRestoredPaletteDat, 0, 193, 62);
                        } else {
                            videoOwner->LoadBitmapPalette(palette, replayRestoredPaletteBmp, 0, 193, 62);
                        }
                        videoOwner->ApplyPalette(palette);
                        FadeIn(palette, 1);
                    }
                    phase = 0;
                }
            }
        }
    }
}

void Scene8::FadeReplayPaletteOut()
{
    struct AnimationClock {
        DWORD lastTick;
        unsigned int alternatingDelay;
    } clock;
    clock.lastTick = timeGetTime();
    clock.alternatingDelay = 0;
    for (int frame = 20; frame >= 0; --frame) {
        Slot0();
        videoOwner->DarkenPalette(palette, 1, 0xc1, frame << 1);
        videoOwner->DarkenPalette(palette, 0xc2, 255, frame * 5);
        while (timeGetTime() - clock.lastTick <
               static_cast<unsigned char>(16 - clock.alternatingDelay)) {
        }
        clock.lastTick = timeGetTime();
        clock.alternatingDelay = (clock.alternatingDelay == 0);
    }
}

void Scene8::FadeReplayPaletteIn()
{
    struct AnimationClock {
        DWORD lastTick;
        unsigned int alternatingDelay;
    } clock;
    clock.lastTick = timeGetTime();
    clock.alternatingDelay = 0;
    for (int frame = 0; frame <= 20; ++frame) {
        Slot0();
        videoOwner->DarkenPalette(palette, 1, 0xc1, frame << 1);
        videoOwner->DarkenPalette(palette, 0xc2, 255, frame * 5);
        while (timeGetTime() - clock.lastTick <
               static_cast<unsigned char>(16 - clock.alternatingDelay)) {
        }
        clock.lastTick = timeGetTime();
        clock.alternatingDelay = (clock.alternatingDelay == 0);
    }
}
