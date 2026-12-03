// Original file-backed keyboard/joystick binding readers.
#include "Input.h"

extern const char inputDefaultPath[] = "key.ini";
extern const char inputProfilePath[] = "key.ini";

void Input::Defaults()
{
    HANDLE file = 0;
    file = CreateFileA(inputDefaultPath, GENERIC_READ | GENERIC_WRITE, 0, 0, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, 0);
    if (file != INVALID_HANDLE_VALUE && GetFileSize(file, 0) >= 32) {
        DWORD size = GetFileSize(file, 0);
        {
            unsigned char *data = new unsigned char[size];
            DWORD transferred;
            ReadFile(file, data, size, &transferred, 0);
            for (int i = 0; i < 2; ++i) {
                bindings[i][3] = data[i * 16 + 1] + (data[i * 16] << 8) - (data[i * 16] > 0);
                bindings[i][2] = data[i * 16 + 3] + (data[i * 16 + 2] << 8) - (data[i * 16 + 2] > 0);
                bindings[i][1] = data[i * 16 + 5] + (data[i * 16 + 4] << 8) - (data[i * 16 + 4] > 0);
                bindings[i][0] = data[i * 16 + 7] + (data[i * 16 + 6] << 8) - (data[i * 16 + 6] > 0);
                bindings[i][4] = data[i * 16 + 9] + (data[i * 16 + 8] << 8) - (data[i * 16 + 8] > 0);
                bindings[i][5] = data[i * 16 + 11] + (data[i * 16 + 10] << 8) - (data[i * 16 + 10] > 0);
                bindings[i][6] = data[i * 16 + 13] + (data[i * 16 + 12] << 8) - (data[i * 16 + 12] > 0);
                bindings[i][7] = data[i * 16 + 15] + (data[i * 16 + 14] << 8) - (data[i * 16 + 14] > 0);
            }
            delete[] data;
        }
    }
    CloseHandle(file);
}

void Input::Configure(unsigned int profile)
{
    HANDLE file = 0;
    file = CreateFileA(inputProfilePath, GENERIC_READ | GENERIC_WRITE, 0, 0, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, 0);
    if (file != INVALID_HANDLE_VALUE && GetFileSize(file, 0) >= 32) {
        DWORD size = GetFileSize(file, 0);
        {
            unsigned char *data = new unsigned char[size];
            DWORD transferred;
            ReadFile(file, data, size, &transferred, 0);
            for (int i = 0; i < 2; ++i) {
                bindings[i][3] = data[profile * 39 + i * 16 + 1] + (data[profile * 39 + i * 16] << 8) - (data[profile * 39 + i * 16] > 0);
                bindings[i][2] = data[profile * 39 + i * 16 + 3] + (data[profile * 39 + i * 16 + 2] << 8) - (data[profile * 39 + i * 16 + 2] > 0);
                bindings[i][1] = data[profile * 39 + i * 16 + 5] + (data[profile * 39 + i * 16 + 4] << 8) - (data[profile * 39 + i * 16 + 4] > 0);
                bindings[i][0] = data[profile * 39 + i * 16 + 7] + (data[profile * 39 + i * 16 + 6] << 8) - (data[profile * 39 + i * 16 + 6] > 0);
                bindings[i][4] = data[profile * 39 + i * 16 + 9] + (data[profile * 39 + i * 16 + 8] << 8) - (data[profile * 39 + i * 16 + 8] > 0);
                bindings[i][5] = data[profile * 39 + i * 16 + 11] + (data[profile * 39 + i * 16 + 10] << 8) - (data[profile * 39 + i * 16 + 10] > 0);
                bindings[i][6] = data[profile * 39 + i * 16 + 13] + (data[profile * 39 + i * 16 + 12] << 8) - (data[profile * 39 + i * 16 + 12] > 0);
                bindings[i][7] = data[profile * 39 + i * 16 + 15] + (data[profile * 39 + i * 16 + 14] << 8) - (data[profile * 39 + i * 16 + 14] > 0);
            }
            delete[] data;
        }
    }
    CloseHandle(file);
}
