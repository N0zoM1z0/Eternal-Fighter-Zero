// DirectSound resource ownership, native PCM loading and loop maintenance.
#include "Engine.h"
#include <cstring>

#define NO_FREE_CHANNEL_CP932 \
    "\x8e\x67\x97\x70\x82\xc5\x82\xab\x82\xe9\x83\x60\x83\x83\x83\x93\x83\x6c" \
    "\x83\x8b\x82\xaa\x82\xa0\x82\xe8\x82\xdc\x82\xb9\x82\xf1"

#define CANNOT_PLAY_CP932 "\x8d\xc4\x90\xb6\x82\xc5\x82\xab\x82\xdc\x82\xb9\x82\xf1"

extern const char audioinitializeTitle[] = "DS";
extern const char audioinitializeError[] = "DirectSound"
    "\x83\x49\x83\x75\x83\x57\x83\x46\x83\x4e\x83\x67\x82\xaa\x90\xb6\x90\xac"
    "\x82\xc5\x82\xab\x82\xdc\x82\xb9\x82\xf1";
extern const char audiocooperativeTitle[] = "DS";
extern const char audiocooperativeError[] =
    "\x8b\xa6\x92\xb2\x83\x8c\x83\x78\x83\x8b\x82\xf0\x90\xdd\x92\xe8"
    "\x82\xc5\x82\xab\x82\xdc\x82\xb9\x82\xf1";
extern const char audiolockTitle[] = "DS";
extern const char audiolockError[] = "Lock"
    "\x82\xc9\x8e\xb8\x94\x73\x82\xb5\x82\xdc\x82\xb5\x82\xbd";
extern const char audiounlockTitle[] = "DS";
extern const char audiounlockError[] = "Unlock"
    "\x82\xc9\x8e\xb8\x94\x73\x82\xb5\x82\xdc\x82\xb5\x82\xbd";
extern const char audioreleaseTitle[] = "DS";
extern const char audioreleaseError[] =
    "\x83\x6f\x83\x62\x83\x74\x83\x40\x82\xcc\x89\xf0\x95\xfa\x82\xc9"
    "\x8e\xb8\x94\x73\x82\xb5\x82\xdc\x82\xb5\x82\xbd";
extern const char audiocreateTitle[] = "DS";
extern const char audiocreateError[] =
    "\x83\x6f\x83\x62\x83\x74\x83\x40\x82\xaa\x8d\xec\x90\xac\x82\xc5"
    "\x82\xab\x82\xdc\x82\xb9\x82\xf1\x82\xc5\x82\xb5\x82\xbd";
extern const char audiofullTitle[] = "DS" NO_FREE_CHANNEL_CP932;
extern const char audiofullError[] = NO_FREE_CHANNEL_CP932;
extern const char audioPlayTitle[] = "DS" CANNOT_PLAY_CP932;
extern const char audioPlayError[] = CANNOT_PLAY_CP932;
extern const char audioriffTitle[] = "DS";
extern const char audioriffError[] = "WAVE"
    "\x83\x74\x83\x40\x83\x43\x83\x8b\x82\xc5\x82\xcd\x82\xa0\x82\xe8\x82\xdc\x82\xb9\x82\xf1";
extern const char audioformatTitle[] = "DS";
extern const char audioformatError[] =
    "\x83\x74\x83\x40\x83\x43\x83\x8b\x82\xf0\x8a\x4a\x82\xad\x82\xb1\x82\xc6"
    "\x82\xaa\x82\xc5\x82\xab\x82\xdc\x82\xb9\x82\xf1";
extern const char audioreadFormatTitle[] = "DS";
extern const char audioreadFormatError[] = "fmt"
    "\x83\x60\x83\x83\x83\x93\x83\x4e\x82\xf0\x93\xc7\x82\xdd\x8e\xe6\x82\xe9"
    "\x82\xb1\x82\xc6\x82\xaa\x82\xc5\x82\xab\x82\xdc\x82\xb9\x82\xf1";
extern const char audiopcmTitle[] = "DS";
extern const char audiopcmError[] = "WAVE\x83\x74\x83\x40\x83\x43\x83\x8b\x82\xcd" "PCM"
    "\x83\x74\x83\x48\x81\x5b\x83\x7d\x83\x62\x83\x67\x82\xc5\x82\xcd\x82\xa0"
    "\x82\xe8\x82\xdc\x82\xb9\x82\xf1";
extern const char audioascendTitle[] = "DS";
extern const char audioascendError[] =
    "\x83\x41\x83\x5a\x83\x93\x83\x68\x82\xc5\x82\xab\x82\xdc\x82\xb9\x82\xf1";
extern const char audiodataTitle[] = "DS";
extern const char audiodataError[] = "WAVE\x83\x74\x83\x40\x83\x43\x83\x8b\x82\xc9" "data"
    "\x83\x60\x83\x83\x83\x93\x83\x4e\x82\xaa\x82\xa0\x82\xe8\x82\xdc\x82\xb9\x82\xf1";
extern const char audioallocateTitle[] = "DS";
extern const char audioallocateError[] = "\x83\x47\x83\x89\x81\x5b";
extern const char audioreadDataTitle[] = "DS";
extern const char audioreadDataError[] = "data"
    "\x83\x60\x83\x83\x83\x93\x83\x4e\x82\xf0\x93\xc7\x82\xdd\x8e\xe6\x82\xe9"
    "\x82\xb1\x82\xc6\x82\xaa\x82\xc5\x82\xab\x82\xdc\x82\xb9\x82\xf1";

Audio::Audio()
{
    loopEnd = 0;
    loopStart = 0;
    for (int i = 0; i < 150; ++i) { samples[i] = 0; buffers[i] = 0; }
}

Audio::~Audio()
{
    for (unsigned short i = 0; i < 150; ++i) {
        if (buffers[i]) {
            ReleaseBuffer(i);
            if (samples[i]) { delete[] samples[i]; samples[i] = 0; }
            buffers[i] = 0;
        }
    }
    if (directSound) { directSound->Release(); directSound = 0; }
}

void Audio::Shutdown()
{
    for (unsigned short i = 0; i < 150; ++i) {
        if (buffers[i]) {
            ReleaseBuffer(i);
            if (samples[i]) { delete[] samples[i]; samples[i] = 0; }
            buffers[i] = 0;
        }
    }
    if (directSound) { directSound->Release(); directSound = 0; }
}

void Audio::Initialize(HWND handle)
{
    unsigned short i;
    HRESULT result;
    window = handle;
    for (i = 0; i < 150; ++i) buffers[i] = 0;
    result = DirectSoundCreate(0, &directSound, 0);
    if (result != DS_OK) { MessageBoxA(window, audioinitializeError, audioinitializeTitle, 0); return; }
    result = directSound->SetCooperativeLevel(window, 3);
    if (result != DS_OK) MessageBoxA(window, audiocooperativeError, audiocooperativeTitle, 0);
}

void Audio::FillBuffer(unsigned short id)
{
    void *first;
    DWORD firstSize, secondSize;
    {
        void *second;
        HRESULT result;
        if (buffers[id]) {
            result = buffers[id]->Lock(0, sampleSizes[id], &first, &firstSize, &second, &secondSize, 0);
            if (result == DSERR_BUFFERLOST) {
                buffers[id]->Restore();
                result = buffers[id]->Lock(0, sampleSizes[id], &first, &firstSize, &second, &secondSize, 0);
            }
            if (result != DS_OK) MessageBoxA(window, audiolockError, audiolockTitle, 0);
            std::memcpy(first, samples[id], firstSize);
            if (second) std::memcpy(second, samples[id] + firstSize, secondSize);
            result = buffers[id]->Unlock(first, firstSize, second, secondSize);
            if (result != DS_OK) MessageBoxA(window, audiounlockError, audiounlockTitle, 0);
        }
    }
}

void Audio::ReleaseBuffer(unsigned short id)
{
    HRESULT result;
    if (buffers[id]) {
        result = buffers[id]->Release();
        if (result != 0) MessageBoxA(window, audioreleaseError, audioreleaseTitle, 0);
        buffers[id] = 0;
    }
}

void Audio::CreateBuffer(unsigned short id, const WAVEFORMATEX *format)
{
    DSBUFFERDESC description;
    {
        PCMWAVEFORMAT pcm;
        HRESULT result;
        std::memset(&pcm, 0, sizeof(pcm));
        pcm.wf.wFormatTag = WAVE_FORMAT_PCM;
        pcm.wf.nChannels = format->nChannels;
        pcm.wf.nSamplesPerSec = format->nSamplesPerSec;
        pcm.wf.nBlockAlign = format->nBlockAlign;
        pcm.wf.nAvgBytesPerSec = pcm.wf.nBlockAlign * pcm.wf.nSamplesPerSec;
        pcm.wBitsPerSample = (format->nBlockAlign << 3) / format->nChannels;
        std::memset(&description, 0, sizeof(description));
        description.dwSize = sizeof(description);
        description.dwFlags = 0x80;
        description.dwBufferBytes = sampleSizes[id];
        description.lpwfxFormat = reinterpret_cast<WAVEFORMATEX *>(&pcm);
        result = directSound->CreateSoundBuffer(&description, &buffers[id], 0);
        if (result != DS_OK) MessageBoxA(window, audiocreateError, audiocreateTitle, 0);
    }
}

unsigned short Audio::FindFreeSlot()
{
    unsigned short i;
    for (i = 0; i < 150; ++i) { if (!buffers[i]) break; }
    if (i == 150) MessageBoxA(window, audiofullError, audiofullTitle, 0);
    return i;
}

void Audio::StopSound(unsigned short id)
{
    if (buffers[id]) buffers[id]->Stop();
}

void Audio::StartSound(unsigned short id, int loop)
{
    HRESULT result;
    if (buffers[id] && id != 150) {
        buffers[id]->Stop();
        buffers[id]->SetCurrentPosition(0);
        result = buffers[id]->Play(0, 0, loop == 1);
        if (result != DS_OK) MessageBoxA(window, audioPlayError, audioPlayTitle, 0);
    }
}

void Audio::ReleaseSound(unsigned short id)
{
    ReleaseBuffer(id);
    if (samples[id]) { delete[] samples[id]; samples[id] = 0; }
}

unsigned short Audio::LoadWave(const char *path)
{
    WAVEFORMATEX format;
    {
        MMCKINFO chunk;
        {
            MMCKINFO riff;
            riff.ckid = 0;
            riff.cksize = 0;
            riff.fccType = 0;
            riff.dwDataOffset = 0;
            riff.dwFlags = 0;
            chunk = riff;
            HMMIO file = mmioOpenA(const_cast<char *>(path), 0, MMIO_ALLOCBUF);
            if (!file) return 150;
            riff.fccType = mmioFOURCC('W', 'A', 'V', 'E');
            if (mmioDescend(file, &riff, 0, MMIO_FINDRIFF)) {
                mmioClose(file, 0);
                MessageBoxA(window, audioriffError, audioriffTitle, 0);
                return 150;
            }
            chunk.ckid = mmioFOURCC('f', 'm', 't', ' ');
            if (mmioDescend(file, &chunk, &riff, 0)) {
                mmioClose(file, 0);
                MessageBoxA(window, audioformatError, audioformatTitle, 0);
                return 150;
            }
            if (mmioRead(file, reinterpret_cast<char *>(&format), 18) != 18) {
                mmioClose(file, 0);
                MessageBoxA(window, audioreadFormatError, audioreadFormatTitle, 0);
                return 150;
            }
            if (format.wFormatTag != WAVE_FORMAT_PCM) {
                mmioClose(file, 0);
                MessageBoxA(window, audiopcmError, audiopcmTitle, 0);
                return 150;
            }
            if (mmioAscend(file, &chunk, 0)) {
                mmioClose(file, 0);
                MessageBoxA(window, audioascendError, audioascendTitle, 0);
                return 150;
            }
            chunk.ckid = mmioFOURCC('d', 'a', 't', 'a');
            if (mmioDescend(file, &chunk, &riff, MMIO_FINDCHUNK)) {
                mmioClose(file, 0);
                MessageBoxA(window, audiodataError, audiodataTitle, 0);
                return 150;
            }
            {
                unsigned short id = FindFreeSlot();
                samples[id] = new unsigned char[chunk.cksize];
                sampleSizes[id] = chunk.cksize;
                if (!samples[id]) { MessageBoxA(window, audioallocateError, audioallocateTitle, 0); return 150; }
                if (mmioRead(file, reinterpret_cast<char *>(samples[id]), chunk.cksize) != chunk.cksize) {
                    mmioClose(file, 0);
                    MessageBoxA(window, audioreadDataError, audioreadDataTitle, 0);
                    return 150;
                }
                mmioClose(file, 0);
                CreateBuffer(id, &format);
                FillBuffer(id);
                return id;
            }
        }
    }
}

void Audio::ReadLoopMarkers(const char *path)
{
    HANDLE file;
    {
        int cue;
        {
            DWORD size;
            {
                unsigned char *data = new unsigned char[320];
                int annotation;
                DWORD transferred;
                cue = 0;
                annotation = 0;
                file = CreateFileA(path, GENERIC_READ, 0, 0, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, 0);
                size = GetFileSize(file, 0);
                if (file == INVALID_HANDLE_VALUE || GetFileSize(file, 0) == 0) { loopEnd = 0; loopStart = 0; return; }
                SetFilePointer(file, -320, 0, FILE_END);
                ReadFile(file, data, 320, &transferred, 0);
                CloseHandle(file);
                for (int i = 0; i < 320; ++i) {
                    if (data[i] == 'c' && data[i + 1] == 'u' && data[i + 2] == 'e') {
                        cue = data[i + 16] + (data[i + 17] << 8) + ((data[i + 18] << 8) << 8) + (((data[i + 19] << 8) << 8) << 8);
                    } else if (data[i] == 'a' && data[i + 1] == 'd' && data[i + 2] == 't' && data[i + 3] == 'l') {
                        annotation = data[i + 16] + (data[i + 17] << 8) + ((data[i + 18] << 8) << 8) + (((data[i + 19] << 8) << 8) << 8);
                    }
                }
                if (cue == 0 || annotation == 0) return;
                {
                    loopEnd = (cue + annotation) * 4;
                    loopStart = annotation * 4;
                    delete[] data;
                }
            }
        }
    }
}

void Audio::MaintainLoop(unsigned short id)
{
    DWORD position;
    if (!loopEnd) return;
    if (id == 150) return;
    if (!buffers[id]) return;
    if (!samples[id]) return;
    {
        buffers[id]->GetCurrentPosition(&position, 0);
        if (position > loopEnd) {
            buffers[id]->Stop();
            buffers[id]->SetCurrentPosition(position - loopStart);
            buffers[id]->Play(0, 0, 1);
        }
    }
}

void Audio::SetSoundVolume(unsigned short id, int volume)
{
    if (id == 150) return;
    if (buffers[id]) buffers[id]->SetVolume(volume);
}
