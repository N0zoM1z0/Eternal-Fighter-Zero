// DirectSound resource ownership, native PCM loading and loop maintenance.
#include "Engine.h"
#include "I18n.h"
#include <cstring>

extern const char audioinitializeTitle[] = EFZ_STR_AUDIO_TITLE_DS;
extern const char audioinitializeError[] = EFZ_STR_AUDIO_ERR_CREATE_OBJECT;
extern const char audiocooperativeTitle[] = EFZ_STR_AUDIO_TITLE_DS;
extern const char audiocooperativeError[] = EFZ_STR_AUDIO_ERR_COOPERATIVE_LEVEL;
extern const char audiolockTitle[] = EFZ_STR_AUDIO_TITLE_DS;
extern const char audiolockError[] = EFZ_STR_AUDIO_ERR_LOCK;
extern const char audiounlockTitle[] = EFZ_STR_AUDIO_TITLE_DS;
extern const char audiounlockError[] = EFZ_STR_AUDIO_ERR_UNLOCK;
extern const char audioreleaseTitle[] = EFZ_STR_AUDIO_TITLE_DS;
extern const char audioreleaseError[] = EFZ_STR_AUDIO_ERR_RELEASE_BUFFER;
extern const char audiocreateTitle[] = EFZ_STR_AUDIO_TITLE_DS;
extern const char audiocreateError[] = EFZ_STR_AUDIO_ERR_CREATE_BUFFER;
extern const char audiofullTitle[] = EFZ_STR_AUDIO_TITLE_NO_FREE_CHANNEL;
extern const char audiofullError[] = EFZ_STR_AUDIO_ERR_NO_FREE_CHANNEL;
extern const char audioPlayTitle[] = EFZ_STR_AUDIO_TITLE_CANNOT_PLAY;
extern const char audioPlayError[] = EFZ_STR_AUDIO_ERR_CANNOT_PLAY;
extern const char audioriffTitle[] = EFZ_STR_AUDIO_TITLE_DS;
extern const char audioriffError[] = EFZ_STR_AUDIO_ERR_NOT_WAVE;
extern const char audioformatTitle[] = EFZ_STR_AUDIO_TITLE_DS;
extern const char audioformatError[] = EFZ_STR_AUDIO_ERR_OPEN_FILE;
extern const char audioreadFormatTitle[] = EFZ_STR_AUDIO_TITLE_DS;
extern const char audioreadFormatError[] = EFZ_STR_AUDIO_ERR_READ_FMT;
extern const char audiopcmTitle[] = EFZ_STR_AUDIO_TITLE_DS;
extern const char audiopcmError[] = EFZ_STR_AUDIO_ERR_NOT_PCM;
extern const char audioascendTitle[] = EFZ_STR_AUDIO_TITLE_DS;
extern const char audioascendError[] = EFZ_STR_AUDIO_ERR_ASCEND;
extern const char audiodataTitle[] = EFZ_STR_AUDIO_TITLE_DS;
extern const char audiodataError[] = EFZ_STR_AUDIO_ERR_NO_DATA_CHUNK;
extern const char audioallocateTitle[] = EFZ_STR_AUDIO_TITLE_DS;
extern const char audioallocateError[] = EFZ_STR_AUDIO_ERR_ALLOCATE;
extern const char audioreadDataTitle[] = EFZ_STR_AUDIO_TITLE_DS;
extern const char audioreadDataError[] = EFZ_STR_AUDIO_ERR_READ_DATA;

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
