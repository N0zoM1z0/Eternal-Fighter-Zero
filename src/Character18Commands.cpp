// MizukaB complete command recognition at 0x004D5AD0.
#include "CharacterViews.h"

void Character18::Slot02()
{
    int index;
    unsigned char buttons;
    unsigned char stage;
    recognizedCommand = 99;
    stage = 0;

    for (index = inputHistoryWriteIndex + 0x2d;
        index < inputHistoryWriteIndex + 0xb4;
        index = index + 1) {
        buttons = history[index - (index >= 180) * 180];
        if (((buttons & 0x10) != 0) && (stage == 6)) {
            recognizedCommand = 0x5a;
            return;
        }
        if ((buttons == 0) && (stage == 5)) {
            stage = 6;
        }
        if (((buttons & 0xe0) != 0) && (stage == 5)) break;
        if (((buttons & 0x10) != 0) && (stage == 4)) {
            stage = 5;
        }
        if (((buttons & 0xe0) != 0) && (stage == 4)) break;
        if (((buttons & 0xf) == 2 + (facing == -1 ? 0 : -1)) && (stage == 3)) {
            stage = 4;
        }
        if (((buttons & 0xd0) != 0) && (stage == 2)) break;
        if (((buttons & 0x20) != 0) && (stage == 2)) {
            stage = 3;
        }
        if ((buttons == 0) && (stage == 1)) {
            stage = 2;
        }
        if (((buttons & 0xb0) != 0) && (stage == 1)) break;
        if (((buttons & 0x40) != 0) && ((stage == 0 && (positionY == 0.0)))) {
            stage = 1;
        }
    }
    stage = 0;
    index = inputHistoryWriteIndex + 0x69;

    for (;
        index < inputHistoryWriteIndex + 0xb4;
        index = index + 1) {
        buttons = history[index - (index >= 180) * 180];
        if (((buttons & 0xf0) != 0) && (stage == 4)) {
            recognizedCommand = ((buttons & 0xe0) > 0) + 0x82 + ((buttons & 0xc0) > 0) + ((buttons & 0x80) > 0);
            return;
        }
        if (((buttons & 0xf) == 6 - (facing == -1)) && (stage == 3)) {
            if ((buttons & 0xf0) != 0) {
                recognizedCommand = ((buttons & 0xe0) > 0) + 0x82 + ((buttons & 0xc0) > 0) + ((buttons & 0x80) > 0);
                return;
            }
            stage = 4;
        }
        if (((buttons & 0xf) == 6 + (facing == -1 ? 0 : -1)) && (stage == 2)) {
            stage = 3;
        }
        if (((buttons & 0xf) == 2 + (facing == -1 ? 0 : -1)) && (stage == 1)) {
            stage = 2;
        }
        if ((((buttons & 0xf) == 2 - (facing == -1)) && (stage == 0)) && (positionY == 0.0)) {
            stage = 1;
        }
    }
    stage = 0;
    index = inputHistoryWriteIndex + 0x5a;

    for (;
        index < inputHistoryWriteIndex + 0xb4;
        index = index + 1) {
        buttons = history[index - (index >= 180) * 180];
        if (((buttons & 0xf0) != 0) && (stage == 6)) {
            recognizedCommand = ((buttons & 0xe0) > 0) + 100 + ((buttons & 0xc0) > 0) + ((buttons & 0x80) > 0);
            return;
        }
        if (((buttons & 0xf) == 2 + (facing == -1 ? 0 : -1)) && (stage == 5)) {
            if ((buttons & 0xf0) != 0) {
                recognizedCommand = ((buttons & 0xe0) > 0) + 100 + ((buttons & 0xc0) > 0) + ((buttons & 0x80) > 0);
                return;
            }
            stage = 6;
        }
        if (((buttons & 0xf) == 6 + (facing == -1 ? 0 : -1)) && (stage == 4)) {
            stage = 5;
        }
        if (((buttons & 0xf) == 4) && (stage == 3)) {
            stage = 4;
        }
        if (((buttons & 0xf) == 2 + (facing == -1 ? 0 : -1)) && (stage == 2)) {
            stage = 3;
        }
        if (((buttons & 0xf) == 6 + (facing == -1 ? 0 : -1)) && (stage == 1)) {
            stage = 2;
        }
        if (((buttons & 0xf) == 4) && (stage == 0)) {
            stage = 1;
        }
    }
    stage = 0;
    index = inputHistoryWriteIndex + 0x78;

    for (;
        index < inputHistoryWriteIndex + 0xb4;
        index = index + 1) {
        buttons = history[index - (index >= 180) * 180];
        if (((buttons & 0xf0) != 0) && (stage == 3)) {
            recognizedCommand = ((buttons & 0xe0) > 0) + 0x46 + ((buttons & 0xc0) > 0) + ((buttons & 0x80) > 0);
            return;
        }
        if (((buttons & 0xf) == 6 + (facing == -1 ? 0 : -1)) && (stage == 2)) {
            if ((buttons & 0xf0) != 0) {
                recognizedCommand = ((buttons & 0xe0) > 0) + 0x46 + ((buttons & 0xc0) > 0) + ((buttons & 0x80) > 0);
                return;
            }
            stage = 3;
        }
        if (((buttons & 0xf) == 6 - (facing == -1)) && (stage == 1)) {
            stage = 2;
        }
        if ((((buttons & 0xf) == 2 - (facing == -1)) && (stage == 0)) && (positionY == 0.0)) {
            stage = 1;
        }
    }
    stage = 0;
    index = inputHistoryWriteIndex + 0x78;

    for (;
        index < inputHistoryWriteIndex + 0xb4;
        index = index + 1) {
        buttons = history[index - (index >= 180) * 180];
        if (((buttons & 0xf0) != 0) && (stage == 3)) {
            recognizedCommand = ((buttons & 0xe0) > 0) + 0x50 + ((buttons & 0xc0) > 0) + ((buttons & 0x80) > 0);
            return;
        }
        if (((buttons & 0xf) == 6 - (facing == -1)) && (stage == 2)) {
            if ((buttons & 0xf0) != 0) {
                recognizedCommand = ((buttons & 0xe0) > 0) + 0x14 + ((buttons & 0xc0) > 0) + ((buttons & 0x80) > 0);
                return;
            }
            stage = 3;
        }
        if (((buttons & 0xf) == 4) && (stage == 1)) {
            stage = 2;
        }
        if (((buttons & 0xf) == 2 - (facing == -1)) && (stage == 0)) {
            stage = 1;
        }
    }
    stage = 0;
    index = inputHistoryWriteIndex + 0x78;

    for (;
        index < inputHistoryWriteIndex + 0xb4;
        index = index + 1) {
        buttons = history[index - (index >= 180) * 180];
        if (((buttons & 0xf0) != 0) && (stage == 3)) {
            recognizedCommand = ((buttons & 0xe0) > 0) + 0x14 + ((buttons & 0xc0) > 0) + ((buttons & 0x80) > 0);
            return;
        }
        if (((buttons & 0xf) == 6 + (facing == -1 ? 0 : -1)) && (stage == 2)) {
            if ((buttons & 0xf0) != 0) {
                recognizedCommand = ((buttons & 0xe0) > 0) + 0x14 + ((buttons & 0xc0) > 0) + ((buttons & 0x80) > 0);
                return;
            }
            stage = 3;
        }
        if (((buttons & 0xf) == 4) && (stage == 1)) {
            stage = 2;
        }
        if ((((buttons & 0xf) == 2 + (facing == -1 ? 0 : -1)) && (stage == 0)) && (positionY == 0.0)) {
            stage = 1;
        }
    }
    stage = 0;
    index = inputHistoryWriteIndex + 0x87;

    for (;
        index < inputHistoryWriteIndex + 0xb4;
        index = index + 1) {
        buttons = history[index - (index >= 180) * 180];
        if (((buttons & 0xf0) != 0) && (stage == 3)) {
            recognizedCommand = ((buttons & 0xe0) > 0) + 10 + ((buttons & 0xc0) > 0) + ((buttons & 0x80) > 0);
            return;
        }
        if (((buttons & 0xf) == 2 + (facing == -1 ? 0 : -1)) && (stage == 2)) {
            if ((buttons & 0xf0) != 0) {
                recognizedCommand = ((buttons & 0xe0) > 0) + 10 + ((buttons & 0xc0) > 0) + ((buttons & 0x80) > 0);
                return;
            }
            stage = 3;
        }
        if (((buttons & 0xf) == 6 + (facing == -1 ? 0 : -1)) && (stage == 1)) {
            stage = 2;
        }
        if (((buttons & 0xf) == 4) && (stage == 0)) {
            stage = 1;
        }
    }
    stage = 0;
    index = inputHistoryWriteIndex + 0x87;

    for (;
        index < inputHistoryWriteIndex + 0xb4;
        index = index + 1) {
        buttons = history[index - (index >= 180) * 180];
        if (((buttons & 0xf0) != 0) && (stage == 3)) {
            recognizedCommand = ((buttons & 0xe0) > 0) + 0x1e + ((buttons & 0xc0) > 0) + ((buttons & 0x80) > 0);
            return;
        }
        if (((buttons & 0xf) == 2 - (facing == -1)) && (stage == 2)) {
            if ((buttons & 0xf0) != 0) {
                recognizedCommand = ((buttons & 0xe0) > 0) + 0x1e + ((buttons & 0xc0) > 0) + ((buttons & 0x80) > 0);
                return;
            }
            stage = 3;
        }
        if (((buttons & 0xf) == 6 - (facing == -1)) && (stage == 1)) {
            stage = 2;
        }
        if ((((buttons & 0xf) == 4) && (stage == 0)) && (positionY == 0.0)) {
            stage = 1;
        }
    }
    stage = 0;
    index = inputHistoryWriteIndex + 0xaf;

    for (;
        index < inputHistoryWriteIndex + 0xb4;
        index = index + 1) {
        buttons = history[index - (index >= 180) * 180];
        if (((buttons & 8) != 0) && (stage == 1)) {
            recognizedCommand = 6;
            return;
        }
        if (((buttons & 8) == 0) && (stage == 0)) {
            stage = 1;
        }
    }
    stage = 0;
    index = inputHistoryWriteIndex + 0x5a;

    for (;
        index < inputHistoryWriteIndex + 0xb4;
        index = index + 1) {
        buttons = history[index - (index >= 180) * 180];
        if (((buttons & 0x80) != 0) && (stage == 4)) {
            recognizedCommand = 0x35;
            return;
        }
        if (((buttons & 0xf) == 4) && (stage == 3)) {
            stage = 4;
        }
        if (((buttons & 0xf) == 0) && (stage == 2)) {
            stage = 3;
        }
        if (((buttons & 0xf) == 4) && (stage == 1)) {
            stage = 2;
        }
        if ((((buttons & 0xf) == 0) && (stage == 0)) && (actionState == 0x60)) {
            stage = 1;
        }
    }
    stage = 0;
    index = inputHistoryWriteIndex + 0x5a;

    for (;
        index < inputHistoryWriteIndex + 0xb4;
        index = index + 1) {
        buttons = history[index - (index >= 180) * 180];
        if (((buttons & 0x40) != 0) && (stage == 4)) {
            recognizedCommand = 0x34;
            return;
        }
        if (((buttons & 0xf) == 4) && (stage == 3)) {
            stage = 4;
        }
        if (((buttons & 0xf) == 0) && (stage == 2)) {
            stage = 3;
        }
        if (((buttons & 0xf) == 4) && (stage == 1)) {
            stage = 2;
        }
        if (((buttons & 0xf) == 0) && (stage == 0)) {
            stage = 1;
        }
    }
    stage = 0;
    index = inputHistoryWriteIndex + 0x87;

    for (;
        index < inputHistoryWriteIndex + 0xb4;
        index = index + 1) {
        buttons = history[index - (index >= 180) * 180];
        if (((buttons & 0x20) != 0) && (stage == 4)) {
            recognizedCommand = 0x33;
            return;
        }
        if (((buttons & 0xf) == 4) && (stage == 3)) {
            stage = 4;
        }
        if (((buttons & 0xf) == 0) && (stage == 2)) {
            stage = 3;
        }
        if (((buttons & 0xf) == 4) && (stage == 1)) {
            stage = 2;
        }
        if (((buttons & 0xf) == 0) && (stage == 0)) {
            stage = 1;
        }
    }
    stage = 0;
    index = inputHistoryWriteIndex + 0x87;

    for (;
        index < inputHistoryWriteIndex + 0xb4;
        index = index + 1) {
        buttons = history[index - (index >= 180) * 180];
        if (((buttons & 0x10) != 0) && (stage == 4)) {
            recognizedCommand = 0x32;
            return;
        }
        if (((buttons & 0xf) == 4) && (stage == 3)) {
            stage = 4;
        }
        if (((buttons & 0xf) == 0) && (stage == 2)) {
            stage = 3;
        }
        if (((buttons & 0xf) == 4) && (stage == 1)) {
            stage = 2;
        }
        if (((buttons & 0xf) == 0) && (stage == 0)) {
            stage = 1;
        }
    }
    stage = 0;
    index = inputHistoryWriteIndex + 0x7d;

    for (;
        index < inputHistoryWriteIndex + 0xb4;
        index = index + 1) {
        buttons = history[index - (index >= 180) * 180];
        if (((buttons & 0xf0) != 0) && (stage == 4)) {
            recognizedCommand = ((buttons & 0xe0) > 0) + 0x3c + ((buttons & 0xc0) > 0) + ((buttons & 0x80) > 0);
            return;
        }
        if (((buttons & 0xf) == 2 + (facing == -1 ? 0 : -1)) && (stage == 3)) {
            if ((buttons & 0xf0) != 0) {
                recognizedCommand = ((buttons & 0xe0) > 0) + 0x3c + ((buttons & 0xc0) > 0) + ((buttons & 0x80) > 0);
                return;
            }
            stage = 4;
        }
        if (((buttons & 0xf) == 0) && (stage == 2)) {
            stage = 3;
        }
        if (((buttons & 0xf) == 2 + (facing == -1 ? 0 : -1)) && (stage == 1)) {
            stage = 2;
        }
        if (((buttons & 0xf) == 0) && (stage == 0)) {
            stage = 1;
        }
    }
    stage = 0;
    index = inputHistoryWriteIndex + 0x87;

    for (;
        index < inputHistoryWriteIndex + 0xb4;
        index = index + 1) {
        buttons = history[index - (index >= 180) * 180];
        if (((buttons & 0xf) == 1) && (stage == 3)) {
            recognizedCommand = 1;
            return;
        }
        if (((buttons & 0xf) == 0) && (stage == 2)) {
            stage = 3;
        }
        if (((buttons & 0xf) == 1) && (stage == 1)) {
            stage = 2;
        }
        if (((buttons & 0xf) == 0) && (stage == 0)) {
            stage = 1;
        }
    }
    stage = 0;
    index = inputHistoryWriteIndex + 0x87;

    for (;
        index < inputHistoryWriteIndex + 0xb4;
        index = index + 1) {
        buttons = history[index - (index >= 180) * 180];
        if (((buttons & 0xf) == 2) && (stage == 3)) {
            recognizedCommand = 0;
            return;
        }
        if (((buttons & 0xf) == 0) && (stage == 2)) {
            stage = 3;
        }
        if (((buttons & 0xf) == 2) && (stage == 1)) {
            stage = 2;
        }
        if (((buttons & 0xf) == 0) && (stage == 0)) {
            stage = 1;
        }
    }
}
