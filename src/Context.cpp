// Complete context lifetime and pattern ownership reconstructed from original code.
#include "Engine.h"
#include "PatternReader.h"
extern "C" unsigned char __cdecl ReadConfigByte(unsigned char);
extern const char effectSoundPrefix[] = "wave\\se\\";

#include <cmath>

extern const char effectSoundZero[] = "0";
extern const char effectSoundExtension[] = ".wav";
extern const char musicPrefix[] = "wave\\bgm\\bgm";
extern const char musicZero[] = "0";
extern const char musicExtension[] = ".wav";
extern const char effectDataPath[] = "system\\effect\\effect.dat";

#include <cstring>
#include <cstdlib>

extern const char objectDataPath[] = "system\\object.dat";
extern const char objectPalettePath[] = "system\\object.dat";
extern const char effectPrefix[] = "system\\effect\\efe";
extern const char effectPrefix0[] = "system\\effect\\efe0";
extern const char effectPrefix00[] = "system\\effect\\efe00";
extern const char bitmapExtension[] = ".bmp";

extern const char objectBitmapPath[] = "system\\object.bmp";
extern const char objectBitmapPalettePath[] = "system\\object.bmp";
extern const char patternPath[] = "system\\effect\\effect.pat";
extern const char characterPath0[] = "misuzu\\misuzu.dat";
extern const char characterPath1[] = "minagi\\minagi.dat";
extern const char characterPath2[] = "kano\\kano.dat";
extern const char characterPath3[] = "exnanase\\exnanase.dat";
extern const char characterPath4[] = "ikumi\\ikumi.dat";
extern const char characterPath5[] = "kaori\\kaori.dat";



extern SurfaceRect __cdecl MakeSurfaceRect(int, int, int, int);






#include <cstdarg>
#include <cstdio>

Context::Context(Video *video, Input *input, Audio *audio)
{
    int i;
    videoOwner = video;
    inputOwner = input;
    audioOwner = audio;
    stageId = 0;
    effectRead = 0;
    effectWrite = 0;
    for (i = 0; i < 0x41; ++i) soundSlots[i] = 150;
    audioMode = 150;
    extraC = 0;
    extraA = 0;
    extraB = 0;
    for (i = 0; i < 0x398; ++i) textures[i] = 0;
    blob = 0;
    patterns = 0;
    configured = ReadConfigByte(0x21) > 0;
    if (configured) {
        cpuDifficultySetting = ReadConfigByte(0x21);
        frameRateSetting = ReadConfigByte(0x22) - 1;
        effectQualitySetting = ReadConfigByte(0x23) - 1;
        damageScaleSetting = ReadConfigByte(0x24);
        matchRoundsSetting = ReadConfigByte(0x26);
        unusedFlag1345 = 0;
    } else {
        cpuDifficultySetting = 2;
        frameRateSetting = 1;
        effectQualitySetting = 1;
        damageScaleSetting = 2;
        matchRoundsSetting = 2;
        unusedFlag1345 = 0;
    }
    ProbeCharacterData();
    ResetState();
}

Context::~Context()
{
    int i;
    for (i = 0; i < 0x398; ++i) {
        if (textures[i]) {
            textures[i]->Release();
            textures[i] = 0;
        }
    }
    if (extraA) { extraA->Release(); extraA = 0; }
    if (extraB) { extraB->Release(); extraB = 0; }
    if (extraC) { extraC->Release(); extraC = 0; }
    for (i = 0; i < 0x41; ++i) {
        if (soundSlots[i] != 150) audioOwner->ReleaseSound(soundSlots[i]);
    }
    if (audioMode != 150) audioOwner->ReleaseSound(audioMode);
    if (patterns) delete[] patterns;
    if (blob) { delete[] blob; blob = 0; }
}

void Context::ResetState()
{
    effectRead = 0;
    effectWrite = 0;
    ClearEffects();
    cameraShakeMagnitude = 0.0;
    cameraShakeHoldFrames = 0;
    cameraShakeOffsetX = 0;
    cameraShakeOffsetY = 0;
    cameraShakePhaseX = 0.0;
    cameraShakePhaseY = 0.0;
    playbackSpeedPending = 0;
    practiceDummyStance = 0;
    practiceDummyGuard = 0;
    fadeLevel = 0.0;
    fadeHold = 0;
    fadeAttack = 0;
    fadeRelease = 0;
    fadeDirection = 0;
    blackoutFrames = 0;
    superFreezeFrames = 0;
    hudHideFrames = 0;
    volumeStep = 0;
    currentVolume = 0;
    effectSelector = 1;
    roundIntroPhase = 1;
    roundOverState = 0;
}

void Context::PollInput()
{
    unsigned char states[2];
    for (int i = 0; i < 2; ++i) {
        states[i] = inputOwner->ReadState(i);
        directionX[i] = 0;
        directionY[i] = 0;
        buttonA[i] = 0;
        buttonB[i] = 0;
        buttonC[i] = 0;
        buttonD[i] = 0;
        if ((states[i] & 8) > 0) directionY[i] = -1;
        else if ((states[i] & 4) > 0) directionY[i] = 1;
        if ((states[i] & 2) > 0) directionX[i] = -1;
        else if ((states[i] & 1) > 0) directionX[i] = 1;
        if ((states[i] & 0x10) > 0) { buttonA[i] = !heldA[i]; heldA[i] = 1; }
        else heldA[i] = 0;
        if ((states[i] & 0x20) > 0) { buttonB[i] = !heldB[i]; heldB[i] = 1; }
        else heldB[i] = 0;
        if ((states[i] & 0x40) > 0) { buttonC[i] = !heldC[i]; heldC[i] = 1; }
        else heldC[i] = 0;
        if ((states[i] & 0x80) > 0) { buttonD[i] = !heldD[i]; heldD[i] = 1; }
        else heldD[i] = 0;
    }
}

void Context::Initialize()
{
    char path[32];
    char digits[8];
    for (int i = 0; i < 65; ++i) {
        std::strcpy(path, effectSoundPrefix);
        if (i < 10) std::strcat(path, effectSoundZero);
        _itoa(i, digits, 10);
        std::strcat(path, digits);
        std::strcat(path, effectSoundExtension);
        soundSlots[i] = audioOwner->LoadWave(path);
        audioOwner->SetSoundVolume(soundSlots[i], -500);
    }
}

void Context::PlayEffectSound(unsigned short id)
{
    if (soundSlots[id] != 150) audioOwner->StartSound(soundSlots[id], 0);
}

void Context::LoadMusic(unsigned short id)
{
    char path[32];
    char digits[8];
    std::strcpy(path, musicPrefix);
    if (id < 10) std::strcat(path, musicZero);
    _itoa(id, digits, 10);
    std::strcat(path, digits);
    std::strcat(path, musicExtension);
    if (audioMode != 150) {
        audioOwner->StopSound(audioMode);
        audioOwner->ReleaseSound(audioMode);
        audioMode = 150;
    }
    audioMode = audioOwner->LoadWave(path);
    audioOwner->ReadLoopMarkers(path);
    if (audioMode != 150) audioOwner->StartSound(audioMode, 1 - ((id == 2 || id == 3 || id == 4 || id == 9) ? 1 : 0));
}

void Context::ReleaseMusic()
{
    if (audioMode != 150) {
        audioOwner->StopSound(audioMode);
        audioOwner->ReleaseSound(audioMode);
        audioMode = 150;
    }
}

void Context::FadeMusic(int target, short step)
{
    targetVolume = target;
    volumeStep = step;
}

void Context::Activate()
{
    char path[32];
    char number[8];
    // Preserve the original integer guard and its complete inactive BMP branch.
    if (1) {
        HANDLE hFile;
        {
            int length;
            int offset = 0;
            hFile = CreateFileA(effectDataPath, GENERIC_READ, 0, 0, OPEN_EXISTING,
                FILE_ATTRIBUTE_NORMAL, 0);
            {
                DWORD size = GetFileSize(hFile, 0);
                DWORD bytesRead;
                {
                    unsigned char *buffer = new unsigned char[size];
                    ReadFile(hFile, buffer, size, &bytesRead, 0);
                    offset = buffer[0] * 3 + 1;
                    {
                        char error[100];
                        for (int i = 0; i <= 0x397; ++i) {
                            length = videoOwner->DecodeSurface(&textures[i], buffer + offset, 0x51, 0xaf);
                            if (!length) {
                                _itoa(i, error, 10);
                                MessageBoxA(0, error, 0, 0);
                            } else offset += length;
                        }
                    }
                    CloseHandle(hFile);
                    delete[] buffer;
                }
            }
        }
        LoadObjectFile(&extraC, objectDataPath, 0, 0xaf);
        videoOwner->LoadPalette(this->characterPalette,
            objectPalettePath, 0, 0xaf, 0x50);
    } else {
        for (int j = 0; j <= 0x397; ++j) {
            if (j >= 100) std::strcpy(path, effectPrefix);
            else if (j >= 10) std::strcpy(path, effectPrefix0);
            else std::strcpy(path, effectPrefix00);
            _itoa(j, number, 10);
            std::strcat(path, number);
            std::strcat(path, bitmapExtension);
            videoOwner->LoadSurface(&textures[j], path, 0xaf);
        }
        videoOwner->LoadSurface(&extraC, objectBitmapPath, 0xaf);
        videoOwner->LoadBitmapPalette(this->characterPalette,
            objectBitmapPalettePath, 0, 0xaf, 0x50);
    }
    this->colorKey = videoOwner->SurfaceProperty(extraC);
}

void Context::LoadObjectFile(IUnknown **surface, const char *path,
    unsigned char first, unsigned char second)
{
    HANDLE file = CreateFileA(path, GENERIC_READ, 0, 0, OPEN_EXISTING,
        FILE_ATTRIBUTE_NORMAL, 0);
    DWORD size = GetFileSize(file, 0);
    DWORD bytesRead;
    {
        unsigned char *buffer = new unsigned char[size];
        ReadFile(file, buffer, size, &bytesRead, 0);
        videoOwner->DecodeSurface(surface, buffer + buffer[0] * 3 + 1, first, second);
        CloseHandle(file);
        delete[] buffer;
    }
}

void Context::Load()
{
    int block[4];
    {
        int count;
        PatternReader reader(patternPath, 1);
        count = reader.ReadInt();
        patterns = new PatternSequence[count];
        {
            int type, size;
            for (int i = 0; i < count; ++i) {
                type = reader.ReadInt();
                reader.ReadInt();
                reader.ReadInt();
                patterns[i].count = reader.ReadInt();
                size = patterns[i].count;
                patterns[i].Allocate(size);
                for (int j = 0; j < size; ++j) {
                    patterns[i].frames[j].duration = reader.ReadInt();
                    patterns[i].frames[j].texture = reader.ReadInt();
                    patterns[i].frames[j].width = reader.ReadInt();
                    patterns[i].frames[j].height = reader.ReadInt();
                    patterns[i].frames[j].u = reader.ReadInt();
                    patterns[i].frames[j].v = reader.ReadInt();
                    reader.ReadInt(); reader.ReadInt(); reader.ReadInt(); reader.ReadInt();
                    reader.ReadInt(); reader.ReadInt(); reader.ReadInt(); reader.ReadInt();
                    reader.ReadInt(); reader.ReadInt(); reader.ReadInt(); reader.ReadInt();
                    reader.ReadInt(); reader.ReadInt();
                    for (int k = 0; k < 10; ++k) {
                        reader.Read(block, 16);
                    }
                }
            }
        }
    }
}

void Context::EmitEffect(EffectSpawn *spawn)
{
    effectActive[effectWrite] = 1;
    effectOwner[effectWrite] = spawn->owner;
    effectFlags[effectWrite] = 0;
    effects[effectWrite].type = spawn->type;
    effects[effectWrite].frame = 0;
    effects[effectWrite].tick = 0;
    effects[effectWrite].x = spawn->x;
    effects[effectWrite].y = spawn->y;
    effects[effectWrite].direction = spawn->direction;
    effects[effectWrite].facing = spawn->facing;
    effects[effectWrite].group = spawn->group;
    effects[effectWrite].palette = spawn->palette;
    effects[effectWrite].payload = spawn->payload;
    effects[effectWrite].layer = spawn->layer;
    AdvanceEffectWrite();
}

void Context::RemoveEffect(short slot)
{
    effectActive[slot] = 0;
    effectOwner[slot] = 0;
    if (slot == effectRead) {
        while (effectRead != effectWrite && effectActive[effectRead] == 0) {
            effectOwner[effectRead] = 0;
            ++effectRead;
            if (effectRead >= 640) effectRead = 0;
        }
    }
}

void Context::AdvanceEffectWrite()
{
    int count = 0;
    do {
        ++effectWrite;
        if (effectWrite >= 640) effectWrite = 0;
        if (effectWrite == effectRead) {
            ++effectRead;
            if (effectRead >= 640) effectRead = 0;
            while (effectRead != effectWrite && effectActive[effectRead] == 0) {
                effectOwner[effectRead] = 0;
                ++effectRead;
                if (effectRead >= 640) effectRead = 0;
            }
        }
        ++count;
    } while (effectOwner[effectWrite] != 0 && count < 640);
}

void Context::RemoveEffectsOfType(int type)
{
    int i = effectRead;
    do {
        if (effects[i].type == type && effectActive[i]) RemoveEffect(i);
        ++i;
        if (i >= 640) i = 0;
    } while (i != effectWrite + 1 - 640 * (effectWrite == 639));
}

void Context::ClearEffects()
{
    for (int i = 0; i < 640; ++i) {
        effectActive[i] = 0;
        effectOwner[i] = 0;
    }
}

void Context::UpdateEffects()
{
    int i = effectRead;
    while (i != effectWrite) {
        if (effectActive[i]) UpdateEffect(i);
        ++i;
        if (i >= 640) i = 0;
    }
}

void Context::RenderEffects(int cameraX, int cameraY, unsigned char layer)
{
    int i = effectRead;
    SurfaceRect destination;
    PatternFrame *frame;
    SurfaceRect source;
    while (i != effectWrite) {
        if (effectActive[i] && layer == effects[i].layer) {
            frame = &patterns[effects[i].type].frames[effects[i].frame];
            source = MakeSurfaceRect(0, 0, frame->width, frame->height);
            if (effects[i].facing) {
                destination.left = (int)effects[i].x + (effects[i].payload == 0) * cameraX - (frame->width - frame->u);
                destination.top = (effects[i].payload == 0) * 210 + (int)effects[i].y - frame->v + (effects[i].payload == 0) * cameraY;
                destination.right = frame->width + destination.left;
                destination.bottom = frame->height + destination.top;
            } else {
                destination.left = (int)effects[i].x + (effects[i].payload == 0) * cameraX - frame->u;
                destination.top = (effects[i].payload == 0) * 210 + (int)effects[i].y - frame->v + (effects[i].payload == 0) * cameraY;
                destination.right = frame->width + destination.left;
                destination.bottom = frame->height + destination.top;
            }
            if (effects[i].group > 0) {
                videoOwner->DrawBlendedSurface(destination, textures[frame->texture], source, colorKey, effects[i].facing, effects[i].group - 1);
            } else {
                videoOwner->DrawSurface(destination, textures[frame->texture], source, colorKey, effects[i].facing);
            }
        }
        ++i;
        if (i >= 640) i = 0;
    }
}

void Context::UpdateFrameControls()
{
    if (superFreezeFrames > 0) --superFreezeFrames;
    if (superFreezeFrames < 0) superFreezeFrames = 0;
    if (hudHideFrames > 0) --hudHideFrames;
    if (hudHideFrames < 0) hudHideFrames = 0;
    if (volumeStep > 0) {
        if (targetVolume > currentVolume) {
            currentVolume = volumeStep + currentVolume;
            if (targetVolume <= currentVolume) {
                currentVolume = targetVolume;
                volumeStep = 0;
            }
        } else {
            currentVolume = currentVolume - volumeStep;
            if (targetVolume >= currentVolume) {
                currentVolume = targetVolume;
                volumeStep = 0;
            }
        }
        audioOwner->SetSoundVolume(audioMode, currentVolume);
    }
}

void Context::UpdateCameraShake()
{
    if (cameraShakeMagnitude >= 1.0) {
        cameraShakeOffsetX = (int)(std::cos(cameraShakePhaseX * 3.141592 / 180.0) * cameraShakeMagnitude);
        cameraShakeOffsetY = (int)(std::sin(cameraShakePhaseY * 3.141592 / 180.0) * cameraShakeMagnitude);
        cameraShakePhaseX = cameraShakePhaseX + 83.0;
        if (cameraShakePhaseX >= 360.0) cameraShakePhaseX = cameraShakePhaseX - 360.0;
        cameraShakePhaseY = cameraShakePhaseY + 107.0;
        if (cameraShakePhaseY >= 360.0) cameraShakePhaseY = cameraShakePhaseY - 360.0;
        if (cameraShakeHoldFrames > 0) --cameraShakeHoldFrames;
        else cameraShakeMagnitude = cameraShakeMagnitude * 0.95;
        if (cameraShakeMagnitude < 1.0) {
            cameraShakeMagnitude = 0.0;
            cameraShakeOffsetX = 0;
            cameraShakeOffsetY = 0;
        }
    }
}

void Context::RequestTransition(char request)
{
    playbackSpeedPending = 1;
    requestedPlaybackSpeed = request;
}

void Context::UpdatePaletteFade()
{
    if (fadeDirection == 1) {
        if (fadeAttack > 0) {
            fadeLevel = (100.0 - fadeLevel) / fadeAttack + fadeLevel;
            if (fadeLevel > 100.0) fadeLevel = 100.0;
            if (fadeLevel > 0.0) videoOwner->LightenPalette(this->characterPalette, 1, 255, 100 - (int)fadeLevel);
            --fadeAttack;
        } else {
            if (fadeHold > 0) --fadeHold;
            else {
                if (fadeLevel > 0.0) {
                    fadeLevel = fadeLevel - 100.0 / fadeRelease;
                    if (fadeLevel <= 0.0) fadeLevel = 0.0;
                    videoOwner->LightenPalette(this->characterPalette, 1, 255, 100 - (int)fadeLevel);
                } else fadeDirection = 0;
            }
        }
    } else if (fadeDirection == -1) {
        if (fadeAttack > 0) {
            fadeLevel = fadeLevel - (fadeLevel + 100.0) / fadeAttack;
            if (fadeLevel < -100.0) fadeLevel = -100.0;
            if (fadeLevel < 0.0) videoOwner->DarkenPalette(this->characterPalette, 1, 255, (int)fadeLevel + 100);
            --fadeAttack;
        } else {
            if (fadeHold > 0) --fadeHold;
            else {
                if (fadeLevel < 0.0) {
                    fadeLevel = 100.0 / fadeRelease + fadeLevel;
                    if (fadeLevel >= 0.0) fadeLevel = 0.0;
                    videoOwner->DarkenPalette(this->characterPalette, 1, 255, (int)fadeLevel + 100);
                } else fadeDirection = 0;
            }
        }
    }
}

void Context::StartFade(int attack, int hold, int release)
{
    fadeDirection = 1;
    fadeAttack = attack;
    fadeHold = hold;
    fadeRelease = release;
}

void Context::StartReverseFade(int attack, int hold, int release)
{
    fadeDirection = -1;
    fadeAttack = attack;
    fadeHold = hold;
    fadeRelease = release;
}

void Context::SetSceneTimer(int duration)
{
    blackoutFrames = duration;
    if (frameRateSetting == 0) {
        blackoutFrames = blackoutFrames / 2;
    }
}

void Context::ProbeCharacterData()
{
    HANDLE file = 0;
    const char *second[3];
    {
        const char *first[3] = { characterPath0, characterPath1, characterPath2 };
        second[0] = characterPath3;
        second[1] = characterPath4;
        second[2] = characterPath5;
        characterDataMode = 1;
        for (int i = 0; i < 3; ++i) {
            file = CreateFileA(first[i], GENERIC_READ, 0, 0, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, 0);
            if (file == INVALID_HANDLE_VALUE) characterDataMode = 0;
            CloseHandle(file);
        }
        for (int j = 0; j < 3; ++j) {
            file = CreateFileA(second[j], GENERIC_READ, 0, 0, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, 0);
            if (file == INVALID_HANDLE_VALUE) characterDataMode = -1;
            CloseHandle(file);
        }
    }
}

PatternSequence::~PatternSequence() { if (frames) delete[] frames; }

void PatternSequence::Allocate(int size)
{
    count = size;
    if (size > 0) frames = new PatternFrame[size];
}

PatternSequence::PatternSequence() { frames = 0; }

PatternReader::PatternReader(const char *path, int mode) { Reset(); Open(path, mode); }

PatternReader::~PatternReader() { Close(); }
