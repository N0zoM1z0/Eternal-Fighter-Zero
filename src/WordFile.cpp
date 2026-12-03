// Word-oriented file access with the original handle and read-count behavior.
#include "Engine.h"

// Original replay-file diagnostics in CP932 for MessageBoxA.
#define REPLAY_FILE_CP932 "\x83\x8a\x83\x76\x83\x8c\x83\x43\x83\x74\x83\x40\x83\x43\x83\x8b\x82\xcc"
#define TRANSFER_FAILED_CP932 "\x82\xc9\x8e\xb8\x94\x73\x82\xb5\x82\xdc\x82\xb5\x82\xbd\x81\x42"
extern const char wordReadTitle[] = "\x8a\x6d\x94\x46";
extern const char wordReadError[] =
    REPLAY_FILE_CP932 "\x93\xc7\x82\xdd\x8d\x9e\x82\xdd" TRANSFER_FAILED_CP932;
extern const char wordWriteTitle[] = "ReplaySave ERROR";
extern const char wordWriteError[] =
    REPLAY_FILE_CP932 "\x8f\x91\x82\xab\x8d\x9e\x82\xdd" TRANSFER_FAILED_CP932;
#undef REPLAY_FILE_CP932
#undef TRANSFER_FAILED_CP932

WordFile::WordFile() { exhausted = 0; file = 0; }
WordFile::~WordFile() { if (file) CloseHandle(file); }

unsigned int WordFile::OpenRead(const char *path)
{
    file = CreateFileA(path, GENERIC_READ, 0, 0, OPEN_ALWAYS, FILE_ATTRIBUTE_NORMAL, 0);
    if (file == INVALID_HANDLE_VALUE) return 0;
    remaining = GetFileSize(file, 0);
    transferred = 0;
    exhausted = 0;
    return remaining;
}

void WordFile::OpenWrite(const char *path)
{
    file = CreateFileA(path, GENERIC_WRITE, 0, 0, CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, 0);
    if (file == INVALID_HANDLE_VALUE) return;
    exhausted = 0;
}

void WordFile::Close()
{
    if (file) { CloseHandle(file); file = 0; }
}

unsigned short WordFile::ReadWord()
{
    unsigned short value;
    if (remaining <= 0) { exhausted = 1; return 0; }
    if (!ReadFile(file, &value, 2, &transferred, 0)) {
        MessageBoxA(0, wordReadError, wordReadTitle, 0);
        return 0;
    }
    remaining -= 2;
    return value;
}

void WordFile::WriteWord(unsigned short value)
{
    DWORD written;
    {
        unsigned short copy = value;
        if (!WriteFile(file, &copy, 2, &written, 0)) {
            MessageBoxA(0, wordWriteError, wordWriteTitle, 0);
        }
    }
}
