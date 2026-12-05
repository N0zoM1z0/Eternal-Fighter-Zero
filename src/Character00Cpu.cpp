// Nanase CPU input and command decisions, including the two pattern banks.
#include "CharacterViews.h"
#include <math.h>

// Nanase's 0x344C bank flag is not part of Secondary's common layout.
struct Character00CpuChild {
    unsigned char inherited[0x344c];
    int field344c;
};
#define C00 (reinterpret_cast<Character00CpuChild *>(this))

void Character00::Slot05()
{
    // Both distances are used throughout the original decision owner.
    struct { double forward, vertical; } distance;
    recognizedCommand = 99;
    if (0 < cpuMoveRightFrames) {
        --cpuMoveRightFrames;
    }
    if (0 < cpuMoveLeftFrames) {
        --cpuMoveLeftFrames;
    }
    inputX = 0;
    inputY = 0;
    buttonPulse[0] = 0;
    buttonPulse[1] = 0;
    buttonPulse[2] = 0;
    buttonPulse[3] = 0;
    guardInputFrames = 0;
    if ((float)(unsigned short)RandomRange(0, 1000) <
        25.0f * field00a8 + (positionY < 0.0 ? 1 : 0) * 30 * field00a8 +
        (float)((field3114 == 3) * 400) + (float)((actionState == 0xaa ? 1 : 0) * 300))
    {
        guardInputFrames = 0x3c;
    }
    if ((double)(unsigned short)RandomRange(0, 2000) <
        ((double)(throwInvulnerabilityFrames > 0) * 4.0 + 1.0) * 8.0 * field00a8 *
        ((actionState > 149 && actionState < 157 ? 1 : 0) * 2 + 1)) {
        guardInputFrames = 0x3c;
    }
    if (((float)(unsigned short)RandomRange(0, 1000) < 40.0f * field00a8) && (199 < actionState)) {
        guardInputFrames = 0x3c;
    }
    if ((attackWasGuarded == 1) && (field3114 == 2)) {
        guardInputFrames = 0x1e;
        if (actionState < 200) {
            field3114 = 0;
        }
        return;
    }
    if ((*opponentSlot)->actionState == 0x60) { return; }
    distance.forward = ((*opponentSlot)->positionX - positionX) * facing;
    distance.vertical = fabs(positionY - (*opponentSlot)->positionY);
    if (!( ((actionState < 0x32) || (0x96 < actionState)) ||
        ((unsigned short)frameTick != 0) )) {
        if ((float)(unsigned short)RandomRange(0, 100) < 8.0f * field00a8) {
            field3114 = 3;
        } else { field3114 = 0; }
        inputX = 1 - ((unsigned short)RandomRange(0, 100) < 50) * 2;
        buttonPulse[3] = (double)(unsigned short)RandomRange(0, 0xf0) < distance.vertical;
        buttonPulse[3] = (double)(unsigned short)RandomRange(0, 0x140) < distance.forward;
        if ((((199 < (*opponentSlot)->actionState) &&
            ((*opponentSlot)->actionState < 0xfa)) &&
            ((*opponentSlot)->animationFrame < 3)) &&
            ((distance.vertical < 100.0 && (distance.forward < 150.0)))) {
            buttonPulse[3] = 0;
        }
        return;
    }
    if (((actionState >= 4 && actionState <= 6) ||
        (actionState >= 10 && actionState <= 12)) && positionY == 0.0) { return; }
    if ((*opponentSlot)->actionState >= 50 && (*opponentSlot)->actionState < 150 &&
        actionState == 264 && remainingHitCount > 1) { return; }

    // Native Nanase mode-0 0xFB air-intercept: descending velocity, height and random
    // windows are read from original EFZ.exe floating literal operands.
    if ((actionState == 0xfb) && (C00->field344c == 0)) {
        if ((*opponentSlot)->velocityY > 0.0 &&
            (*opponentSlot)->positionY > -280.0 &&
            (*opponentSlot)->positionY < -20.0 &&
            (unsigned short)RandomRange(0, 1000) < 2) {
            recognizedCommand = 10;
            return;
        }
        if ((*opponentSlot)->velocityY > 0.0 &&
            (*opponentSlot)->positionY > -220.0 &&
            (*opponentSlot)->positionY < -20.0) {
            if ((unsigned short)RandomRange(0, 1000) < 30) {
                recognizedCommand = 0xb;
            }
            if ((unsigned short)RandomRange(0, 1000) < 10 &&
                meter == 3000 && (*opponentSlot)->positionY < -100.0) {
                recognizedCommand = 0xc;
            }
            return;
        }
    }
    if ((actionState == 0xa8) && ((unsigned short)frameTick < 6)) {
        if (((*opponentSlot)->actionState != 200) &&
            ((*opponentSlot)->actionState != 0xcc) &&
            ((*opponentSlot)->actionState < 0xfa) &&
            ((*opponentSlot)->positionY == 0.0) &&
            ((*opponentSlot)->remainingHitCount == 0)) {
            if (distance.forward < 40.0 &&
                (float)(unsigned short)RandomRange(0, 100) < field00a8 * 3.0f &&
                (*opponentSlot)->positionY == 0.0) {
                recognizedCommand = 0x46;
                return;
            }
            if (distance.forward < 60.0 &&
                (float)(unsigned short)RandomRange(0, 100) < field00a8 * 3.0f &&
                C00->field344c == 0) {
                buttonPulse[0] = 1;
                inputY = 0;
                return;
            }
            if (distance.forward < 60.0 &&
                (float)(unsigned short)RandomRange(0, 100) < field00a8 * 3.0f &&
                C00->field344c == 1) {
                buttonPulse[0] = 1;
                inputY = 1;
                return;
            }
        }
        if (((*opponentSlot)->actionState == 0xc9 ||
             (*opponentSlot)->actionState == 0xca ||
             (*opponentSlot)->actionState == 0xcd) &&
            (*opponentSlot)->actionState < 0xfa &&
            (*opponentSlot)->positionY == 0.0 &&
            (*opponentSlot)->remainingHitCount == 0) {
            if (distance.forward > 40.0 && distance.forward < 80.0 &&
                (float)(unsigned short)RandomRange(0, 100) < field00a8 * 3.0f) {
                buttonPulse[1] = 1;
                inputY = 0;
                inputX = 0;
                return;
            }
            if (distance.forward > 60.0 && distance.forward < 120.0 &&
                (float)(unsigned short)RandomRange(0, 100) < field00a8 * 3.0f) {
                buttonPulse[0] = 1;
                inputY = 1;
                return;
            }
        }
    }
    if ((actionState == 0xa8) || (actionState == 0xa9)) {
        if (distance.forward < 100.0) {
            if ((float)(unsigned short)RandomRange(0, 100) < field00a8 * 2.0f &&
                (*opponentSlot)->positionY == 0.0 &&
                distance.forward < 40.0 &&
                (*opponentSlot)->positionY == 0.0) {
                recognizedCommand = 0x46;
                return;
            }
            if ((float)(unsigned short)RandomRange(0, 100) < field00a8 * 3.0f &&
                field0118 > 500.0 && C00->field344c == 0) {
                recognizedCommand = 0x14;
                return;
            }
            if ((float)(unsigned short)RandomRange(0, 100) <
                 field00a8 * 3.0f + (float)((field0118 > 500.0 ? 1 : 0) << 1) &&
                C00->field344c == 0 && (*opponentSlot)->positionY == 0.0) {
                recognizedCommand = 0xc;
                return;
            }
            if ((float)(unsigned short)RandomRange(0, 100) <
                 field00a8 * 3.0f + (float)((field0118 > 500.0 ? 1 : 0) << 1) &&
                C00->field344c == 0) {
                recognizedCommand = 0x1f + ((unsigned short)RandomRange(0, 1) == 1);
                return;
            }
            if ((float)(unsigned short)RandomRange(0, 100) < field00a8 * 3.0f &&
                meter >= 1000 && C00->field344c == 0 &&
                (*opponentSlot)->positionY == 0.0) {
                recognizedCommand = 0x6e;
                return;
            }
            if ((float)(unsigned short)RandomRange(0, 100) < field00a8 * 3.0f &&
                distance.forward < 150.0 && meter >= 1000 &&
                C00->field344c == 1 && (*opponentSlot)->positionY == 0.0) {
                recognizedCommand = 100;
                return;
            }
        }
        if (distance.forward < 160.0 &&
            (float)(unsigned short)RandomRange(0, 100) < field00a8 * 3.0f &&
            field0118 > 500.0) {
            recognizedCommand = 0xc;
            return;
        }
        if (distance.forward < 220.0 && distance.forward > 160.0 &&
            (float)(unsigned short)RandomRange(0, 100) < field00a8 * 1.0f) {
            recognizedCommand = (unsigned short)RandomRange(0, 2) + 10;
            return;
        }
        if (distance.forward > 220.0 &&
            (float)(unsigned short)RandomRange(0, 100) < field00a8 * 1.0f &&
            field0118 > 500.0) {
            recognizedCommand = (unsigned short)RandomRange(0, 2) + 10;
            return;
        }
    }
    if ((actionState == 0xaa) && (animationFrame == 1) && (frameTick == 0)) {
        if ((float)(unsigned short)RandomRange(0, 100) < field00a8 * 5.0f) {
            field3114 = 3;
            return;
        }
        if ((positionY - (*opponentSlot)->positionY < 0.0) &&
            (-60.0 < positionY - (*opponentSlot)->positionY) &&
            distance.forward < 80.0 &&
            (float)(unsigned short)RandomRange(0, 100) < field00a8 * 5.0f) {
            buttonPulse[0] = 1;
            return;
        }
        if ((distance.vertical < 80.0) && (distance.forward < 100.0) &&
            (float)(unsigned short)RandomRange(0, 100) < field00a8 * 5.0f &&
            C00->field344c == 0) {
            buttonPulse[1] = 1;
            return;
        }
        if ((positionY - (*opponentSlot)->positionY < 0.0) &&
            (-60.0 < positionY - (*opponentSlot)->positionY) &&
            distance.forward < 80.0 &&
            (float)(unsigned short)RandomRange(0, 100) < field00a8 * 5.0f) {
            buttonPulse[2] = 1;
            return;
        }
    }
    // Nanase's grounded and airborne responses to the opponent's startup.
    if (((*opponentSlot)->actionState == 0xa8 ||
         (*opponentSlot)->actionState == 0xa9 ||
         (*opponentSlot)->actionState == 0xaa) &&
        positionY == 0.0 &&
        (float)(unsigned short)RandomRange(0, 100) < 15.0f * field00a8 &&
        field3114 != 2 && (*opponentSlot)->hitstunFrames == 0) {
        field3110 = (unsigned short)RandomRange(0, 100);
        if (field3110 < 3 && field0118 > 500.0 && C00->field344c == 0) {
            recognizedCommand = 0x14;
            return;
        }
        if (field3110 < 7 && field0118 > 500.0 && C00->field344c == 0) {
            recognizedCommand = 0xc;
            return;
        }
        if (field3110 < 10 && field0118 > 500.0 && C00->field344c == 0) {
            recognizedCommand = 0x20;
            return;
        }
        if (field3110 < 13 && field0118 > 500.0 && C00->field344c == 0) {
            recognizedCommand = 0x16;
            return;
        }
        if (field3110 < 17 && field3110 > 12 && meter >= 1000 &&
            C00->field344c == 0) {
            recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x6e;
            return;
        }
        if (field3110 < 18 && field3110 > 22 && meter >= 1000 &&
            C00->field344c == 1) {
            recognizedCommand = (unsigned short)RandomRange(0, 2) + 100;
            return;
        }
    }
    if (((*opponentSlot)->actionState == 0xa8 ||
         (*opponentSlot)->actionState == 0xa9 ||
         (*opponentSlot)->actionState == 0xaa) &&
        positionY < 0.0 &&
        (float)(unsigned short)RandomRange(0, 100) < 15.0f * field00a8 &&
        field3114 != 2 && (*opponentSlot)->hitstunFrames == 0) {
        field3110 = (unsigned short)RandomRange(0, 100);
        if (field3110 < 20) {
            field3114 = 2;
            return;
        }
        if (distance.forward < 200.0 && field3110 < 32 &&
            (*opponentSlot)->positionY == 0.0 &&
            distance.vertical < distance.forward * 0.5 &&
            distance.forward * 0.3 < distance.vertical) {
            recognizedCommand = 0x16;
            return;
        }
    }
    // The two native command-0x34 gates have distinct RNG and state tests.
    if ((field0118 > 500.0 || field0120 > 0) &&
        (float)(unsigned short)RandomRange(0, 100) < 8.0f * field00a8 &&
        (*opponentSlot)->actionState > 149 && (*opponentSlot)->actionState < 157 &&
        (actionState == 256 || actionState == 257 || actionState == 259 ||
         actionState == 300 || actionState == 301 || actionState == 302)) {
        recognizedCommand = 0x34;
        return;
    }
    if ((field0118 > 500.0 || field0120 > 0) &&
        (float)(unsigned short)RandomRange(0, 100) < 1.0f * field00a8 &&
        attackCollisionResult == 3 &&
        ((actionState == 0xfd && animationFrame == 13) ||
         (actionState == 0xfe && animationFrame == 13))) {
        recognizedCommand = 0x34;
        return;
    }
    if ((0 < field3114) &&
        ((0x31 < actionState && (actionState < 0x9e)))) {
        field3114 = 0;
    }
    if ((field3114 == 1) && (actionState < 200)) {
        field3114 = 0;
    }
    if ((field3114 == 2) && (attackWasGuarded != 1)) {
        field3114 = 0;
        return;
    }
    if (field3114 == 4) {
        inputY = 0xff;
        inputX = (unsigned short)RandomRange(0, 2) + -1;
        if (((actionState == 4) || (actionState == 5)) || (actionState == 6)
            ) {
            recognizedCommand = (unsigned short)(facing == '\x01');
            if (actionState == 0xa5) {
                field3114 = 0;
            }
            inputY = 0;
            inputX = 0;
            return;
        }
    }
    if (field3114 == 5 && actionState < 0x32) {
        recognizedCommand = (unsigned short)(facing == 1);
        if (actionState == 0xa3) field3114 = 0;
    }
    else if (field3114 == 6 && actionState < 0x32) {
        recognizedCommand = (unsigned short)(facing == 1);
        if (actionState == 0xa3) field3114 = 7;
    }
    else if (field3114 == 7 && actionState == 0xa3) {
        buttonPulse[0] = 1;
        if (actionState == 0xe6) field3114 = 0;
    }
    else if (field3114 == 8 && actionState < 0x32) {
        recognizedCommand = (unsigned short)(facing == 1);
        if (actionState == 0xa3) field3114 = 9;
    }
    else if (field3114 == 9 && actionState == 0xa3) {
        buttonPulse[0] = 2;
        if (actionState == 0xe7) field3114 = 0;
    }
    else if (field3114 == 10 && actionState < 0x32) {
        recognizedCommand = (unsigned short)(facing == 1);
        if (actionState == 0xa3) field3114 = 0xb;
    }
    else if (field3114 == 0xb && actionState == 0xa3) {
        buttonPulse[0] = 3;
        if (actionState == 0xe8) field3114 = 0;
    }
    else if (field3114 == 0xc && actionState < 0x32) {
        recognizedCommand = 0x46;
        if (actionState == 0xfa) field3114 = 0;
    }
    else {
        if (attackCollisionResult > 1 && hitstopFrames == 0 &&
            (float)(unsigned short)RandomRange(0, 100) < field00a8 * 25.0f &&
            field3114 != 1 && field3114 != 2) {
            field3110 = (unsigned short)RandomRange(0, 1000);
            if (actionState == 200) {
                if ((*opponentSlot)->positionY < 0.0 && field3110 < 300) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    return;
                }
                if (distance.forward < 40.0 && field3110 < 10) {
                    buttonPulse[2] = 1;
                    inputY = 1;
                    return;
                }
                if (distance.forward < 125.0 && field3110 > 100 && field3110 < 400) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    return;
                }
                if (field3110 > 400 && field3110 < 440) {
                    buttonPulse[1] = 1;
                    inputY = 1;
                    return;
                }
                if (field3110 > 950) {
                    field3114 = 4;
                    inputY = -1;
                    inputX = (unsigned short)RandomRange(0, 2) - 1;
                    return;
                }
                if (field3110 > 699) {
                    field3114 = 1;
                    if ((unsigned short)RandomRange(0, 1) == 0) field3114 = 6;
                    if (attackCollisionResult == 3 &&
                        (unsigned short)RandomRange(0, 3) == 0) {
                        field3114 = 0xc;
                    }
                    return;
                }
            }
            if (actionState == 0xc9) {
                if ((*opponentSlot)->positionY < 0.0 && field3110 < 200 &&
                    attackCollisionResult == 3) {
                    recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x14;
                    return;
                }
                if ((*opponentSlot)->positionY < 0.0 && field3110 < 200 &&
                    attackCollisionResult == 3) {
                    inputX = facing;
                    inputY = -1;
                    return;
                }
                if ((*opponentSlot)->positionY < 0.0 && field3110 > 320 &&
                    field3110 < 600 && distance.forward < 100.0) {
                    buttonPulse[1] = 1;
                    inputY = 1;
                    return;
                }
                if (field3110 < 200 && attackCollisionResult == 3 &&
                    (*opponentSlot)->positionY == 0.0 && distance.forward < 80.0) {
                    recognizedCommand = 0x1e;
                    return;
                }
                if (field3110 < 400 && attackCollisionResult == 3 &&
                    (*opponentSlot)->positionY == 0.0 && distance.forward < 80.0) {
                    recognizedCommand = 10;
                    return;
                }
                if (field3110 < 350 && (*opponentSlot)->positionY == 0.0) {
                    recognizedCommand = (unsigned short)RandomRange(0, 2) + 10;
                    return;
                }
                if (field3110 > 350 && field3110 < 550 && distance.forward < 90.0) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    return;
                }
                if ((*opponentSlot)->positionY < 0.0 && field3110 > 550 && field3110 < 700) {
                    buttonPulse[2] = 1;
                    inputY = (unsigned short)RandomRange(0, 1) == 0;
                    return;
                }
                if (field3110 > 920) {
                    field3114 = 4;
                    inputY = -1;
                    inputX = (unsigned short)RandomRange(0, 2) - 1;
                    return;
                }
                if (field3110 > 700) {
                    field3114 = 1;
                    if ((unsigned short)RandomRange(0, 1) == 0) {
                        field3114 = 6;
                        if (distance.forward > 110.0) field3114 = 8;
                        return;
                    }
                }
            }
            if (actionState == 0xca) {
                if ((*opponentSlot)->positionY < 0.0 && field3110 < 300 &&
                    attackCollisionResult == 3) {
                    recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x14;
                    return;
                }
                if (field3110 < 100) {
                    buttonPulse[2] = 1;
                    inputY = (unsigned short)RandomRange(0, 1) == 0;
                    return;
                }
                if (field3110 > 100 && field3110 < 400 && attackCollisionResult == 3) {
                    recognizedCommand = 10;
                    return;
                }
                if (field3110 > 100 && field3110 < 300) {
                    recognizedCommand = (unsigned short)RandomRange(0, 2) + 10;
                    return;
                }
                if (field3110 > 950) {
                    field3114 = 4;
                    inputY = -1;
                    inputX = (unsigned short)RandomRange(0, 2) - 1;
                    return;
                }
                if (field3110 > 700) {
                    field3114 = 1;
                    if ((unsigned short)RandomRange(0, 1) == 0) {
                        field3114 = 6;
                        if (distance.forward > 110.0) field3114 = 8;
                        return;
                    }
                }
            }
            if (actionState == 0xcb) {
                if (field3110 > 350 && field3110 < 400 && field0118 > 500.0) {
                    recognizedCommand = 0x34;
                    return;
                }
                if (field3110 > 0 && field3110 < 400 && C00->field344c == 1) {
                    recognizedCommand = 0x46;
                    return;
                }
            }
            if (actionState == 0xcc) {
                if ((*opponentSlot)->positionY < 0.0 && field3110 < 300) {
                    buttonPulse[1] = 1;
                    inputY = 1;
                    return;
                }
                if (distance.forward < 40.0 && field3110 < 400) {
                    buttonPulse[0] = 1;
                    inputY = 1;
                    return;
                }
                if (distance.forward < 50.0 && field3110 < 400) {
                    buttonPulse[0] = 1;
                    inputY = 0;
                    if (attackCollisionResult == 2 &&
                        (unsigned short)RandomRange(0, 100) < 20) {
                        buttonPulse[2] = 1;
                        inputY = 1;
                    }
                    return;
                }
                if (distance.forward < 135.0 && field3110 < 600) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    return;
                }
                if (field3110 > 950) {
                    field3114 = 4;
                    inputY = -1;
                    inputX = (unsigned short)RandomRange(0, 2) - 1;
                    return;
                }
                if (field3110 > 699) {
                    field3114 = 1;
                    if ((unsigned short)RandomRange(0, 1) == 0) field3114 = 5;
                    return;
                }
            }
            if (actionState == 0xcd) {
                if (field3110 < 400 && distance.forward < 80.0 && attackCollisionResult == 3) {
                    recognizedCommand = 10;
                    return;
                }
                if (field3110 < 100 && (*opponentSlot)->positionY == 0.0) {
                    buttonPulse[2] = 1;
                    inputY = 1;
                    return;
                }
                if (field3110 > 300 && field3110 < 600) {
                    buttonPulse[2] = 1;
                    return;
                }
                if (field3110 > 900) {
                    field3114 = 4;
                    inputY = -1;
                    inputX = (unsigned short)RandomRange(0, 2) - 1;
                    return;
                }
                if (field3110 > 700) {
                    field3114 = 1;
                    return;
                }
            }
            if (actionState == 0xce) {
                if (field3110 > 0 && field3110 < 400 && C00->field344c == 1) {
                    recognizedCommand = 0x46;
                    return;
                }
                if (field3110 > 0 && field3110 < 300) {
                    recognizedCommand = (unsigned short)RandomRange(0, 2) + 10;
                    return;
                }
                if (field3110 > 350 && field3110 < 400 && field0118 > 500.0) {
                    recognizedCommand = 0x34;
                    return;
                }
                if (field3110 > 400 && field3110 < 450 && attackCollisionResult == 3 &&
                    meter >= 1000 && distance.forward < 90.0) {
                    recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x6e;
                    return;
                }
                if (field3110 > 700) {
                    field3114 = 1;
                    return;
                }
            }
            if (actionState == 0xcf) {
                if ((*opponentSlot)->positionY < 0.0 && field3110 < 300) {
                    buttonPulse[1] = 1;
                    return;
                }
                if (distance.forward < 60.0 && field3110 < 400) {
                    buttonPulse[0] = 1;
                    return;
                }
                if (distance.forward < 125.0 && field3110 > 399 && field3110 < 700) {
                    buttonPulse[2] = 1;
                    inputY = 0;
                    return;
                }
                if (field3110 > 699) {
                    field3114 = 1;
                    if ((unsigned short)RandomRange(0, 4) == 0) field3114 = 3;
                    return;
                }
            }
            if (actionState == 0xd0) {
                if (field3110 > 80 && field3110 < 300) {
                    buttonPulse[2] = 1;
                    return;
                }
                if (field3110 > 950) {
                    inputX = (unsigned short)RandomRange(0, 2) - 1;
                    return;
                }
                if (field3110 > 649) {
                    field3114 = 3;
                    return;
                }
            }
            if (actionState == 0xd1) {
                if (field3110 > 950) {
                    inputX = (unsigned short)RandomRange(0, 2) - 1;
                    return;
                }
                if (field3110 > 649) {
                    field3114 = 3;
                    return;
                }
            }
            if (actionState == 0xe7) {
                if ((*opponentSlot)->positionY < 0.0 && field3110 < 300 &&
                    attackCollisionResult == 3) {
                    recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x14;
                    return;
                }
                if (field3110 > 0 && field3110 < 400 && C00->field344c == 1) {
                    recognizedCommand = 0x46;
                    return;
                }
                if (field3110 > 0 && field3110 < 200) {
                    recognizedCommand = 10;
                    return;
                }
                if (field3110 > 350 && field3110 < 400 && field0118 > 500.0) {
                    recognizedCommand = 0x34;
                    return;
                }
                if (field3110 > 400 && field3110 < 700) {
                    recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x1e;
                    return;
                }
                if (field3110 > 649 && (unsigned short)RandomRange(0, 3) == 0) {
                    field3114 = 6;
                    if (distance.forward > 110.0) field3114 = 8;
                }
            }
        }
        if ((float)(unsigned short)RandomRange(0, 100) < 25.0f * field00a8) {
            if (C00->field344c == 1) buttonPulse[3] = 1;
            field3110 = (unsigned short)RandomRange(0, 1000);
            if (positionY == 0.0) {
                if ((*opponentSlot)->positionY == 0.0 && (*opponentSlot)->actionState != 99) {
                    if (distance.forward < 40.0 && (*opponentSlot)->positionY == 0.0 &&
                        field3110 < 3) {
                        buttonPulse[2] = 1;
                        inputX = -facing;
                        inputY = 0;
                        return;
                    }
                    if (distance.forward < 50.0 && (*opponentSlot)->positionY == 0.0 &&
                        field3110 < 8) {
                        recognizedCommand = 0x46;
                        return;
                    }
                    if (distance.forward < (double)(100 - (C00->field344c == 1) * 30) &&
                        field3110 < 20) {
                        buttonPulse[0] = 1;
                        inputY = 1;
                        return;
                    }
                    if (distance.forward < 80.0 && field3110 < 30) {
                        buttonPulse[0] = 1;
                        inputY = 0;
                        return;
                    }
                    if (distance.forward < (double)(100 + (C00->field344c == 1) * 10) &&
                        distance.forward > 70.0 && field3110 < 15) {
                        buttonPulse[1] = 1;
                        inputY = 1;
                        return;
                    }
                    if (distance.forward < (double)(140 - (C00->field344c == 1) * 40) &&
                        field3110 < 20) {
                        buttonPulse[1] = 1;
                        inputY = 0;
                        return;
                    }
                    if (distance.forward > 160.0 && field3110 < 26) {
                        field3114 = 8;
                        return;
                    }
                    if (distance.forward > 160.0 && field3110 < 32) {
                        field3114 = 10;
                        return;
                    }
                    if (distance.forward < (double)(170 - (C00->field344c == 1) * 60) &&
                        distance.forward > (double)(120 - (C00->field344c == 1) * 40) &&
                        field3110 < 37) {
                        buttonPulse[2] = 1;
                        inputY = 1;
                        return;
                    }
                    if (distance.forward < 220.0 && distance.forward > 70.0 && field3110 < 40) {
                        buttonPulse[2] = 1;
                        inputY = 0;
                        return;
                    }
                    if (distance.forward < 80.0 && field3110 < 42 && field3110 > 40) {
                        recognizedCommand = 0x14;
                        return;
                    }
                    if (field3110 < 42 && field3110 > 50) {
                        recognizedCommand = (short)facing;
                        field3114 = 5;
                        return;
                    }
                    if (distance.forward > 180.0 && field3110 > 250 && field3110 < 252 &&
                        meter >= 1000) {
                        recognizedCommand = (unsigned short)RandomRange(0, 2) + 0x6e;
                        return;
                    }
                }
                if ((*opponentSlot)->positionY < 0.0) {
                    if ((*opponentSlot)->velocityY < 0.0) {
                        if (distance.forward < 80.0 && distance.vertical < 120.0 && field3110 < 10) {
                            inputY = -1;
                            inputX = -facing;
                            return;
                        }
                        if (distance.forward < 120.0 && field3110 < 30 && C00->field344c == 0) {
                            buttonPulse[1] = 1;
                            inputY = 1;
                            return;
                        }
                        if (distance.forward > 80.0 && distance.forward < 120.0 &&
                            distance.vertical > 70.0 && field3110 < 30 && C00->field344c == 1) {
                            buttonPulse[1] = 1;
                            inputY = 1;
                            return;
                        }
                        if (distance.forward > 120.0 && distance.forward < 180.0 &&
                            distance.vertical > 90.0 && field3110 < 30 && C00->field344c == 1) {
                            field3114 = 10;
                            return;
                        }
                        if (distance.forward < 80.0 && distance.vertical < 120.0 && field3110 < 35) {
                            recognizedCommand = 0x15;
                            return;
                        }
                    }
                    if ((*opponentSlot)->velocityY > 0.0) {
                        if (distance.forward < 80.0 && distance.vertical < 120.0) {
                            if (field3110 < (int)(field0118 > 500.0 || field0120 > 0) * 5 + 6) {
                                recognizedCommand = 0x14;
                                return;
                            }
                        }
                        if (distance.forward < 90.0 && distance.vertical < 120.0 &&
                            distance.vertical > 90.0 && field3110 < 15) {
                            buttonPulse[1] = 1;
                            inputY = 1;
                            return;
                        }
                        if (distance.forward < 120.0 && distance.vertical < 100.0 &&
                            field3110 < 17 && meter == 3000) {
                            recognizedCommand = 0x99;
                            return;
                        }
                    }
                }
            }
            if (positionY < 0.0 && field3114 != 3) {
                if ((*opponentSlot)->positionY == 0.0) {
                    if (distance.forward < 100.0 && distance.vertical < 100.0 &&
                        field3110 < ((*opponentSlot)->positionY == 0.0) * 100 + 100) {
                        buttonPulse[0] = 1;
                        return;
                    }
                    if (distance.forward < 120.0 && distance.vertical < 100.0 &&
                        field3110 > 200 && field3110 < 260) {
                        buttonPulse[1] = 1;
                        return;
                    }
                    if (distance.forward < 140.0 && distance.forward > 80.0 &&
                        distance.vertical > 40.0 && distance.vertical < 80.0 &&
                        field3110 > 260 && field3110 < 265) {
                        buttonPulse[2] = 1;
                        return;
                    }
                }
                if ((*opponentSlot)->positionY < 0.0) {
                    if (distance.forward < 120.0 && distance.vertical < 90.0 &&
                        (*opponentSlot)->positionY > positionY && field3110 < 110) {
                        buttonPulse[0] = 1;
                        return;
                    }
                    if (distance.forward < 120.0 && distance.vertical < 90.0 && field3110 < 310) {
                        buttonPulse[1] = 1;
                        return;
                    }
                    if (distance.forward < 150.0 && distance.forward > 100.0 &&
                        distance.vertical < 90.0 && field3110 < 400) {
                        buttonPulse[2] = 1;
                        return;
                    }
                }
            }
        }
        if (actionState < 50 &&
            (((*opponentSlot)->actionState > 149 && (*opponentSlot)->actionState < 156) ||
             ((*opponentSlot)->actionState > 49 && (*opponentSlot)->actionState < 59)) &&
            positionY == 0.0 &&
            (float)(unsigned short)RandomRange(0, 100) < 3.0f * field00a8) {
            recognizedCommand = (unsigned short)(facing == 1);
            return;
        }
        if (actionState < 50 && (*opponentSlot)->actionState < 50 &&
            distance.forward > 60.0 && distance.forward < 100.0 &&
            (float)(unsigned short)RandomRange(0, 100) < 1.0f * field00a8) {
            recognizedCommand = (unsigned short)(facing != 1);
            return;
        }
        if ((unsigned short)RandomRange(0, 1000) < 2) {
            field3114 = 4;
            return;
        }
        if ((unsigned short)RandomRange(0, 100) < 2) {
            if ((float)(unsigned short)RandomRange(0, 100) < 8.0f * field00a8) {
                field3114 = 3;
            } else {
                field3114 = 0;
            }
            if (distance.forward > 160.0 && positionY == 0.0 &&
                (unsigned short)RandomRange(0, 100) < 2) {
                inputX = 0;
                inputY = -1;
                return;
            }
            if (distance.forward < 100.0 && positionY == 0.0 &&
                (unsigned short)RandomRange(0, 100) < 2) {
                inputX = 0;
                inputY = -1;
                return;
            }
            if (distance.forward < 170.0 && distance.forward > 120.0 && positionY == 0.0) {
                inputX = facing;
                inputY = -1;
                return;
            }
        }
        if (cpuMoveRightFrames > 0) {
            if (CollisionSide() != 0 && cpuMoveRightFrames > 15) cpuMoveRightFrames = 15;
            inputX = 1;
            return;
        }
        if (cpuMoveLeftFrames > 0) {
            if (CollisionSide() != 0 && cpuMoveLeftFrames > 15) cpuMoveLeftFrames = 15;
            inputX = -1;
            return;
        }
        if ((unsigned short)RandomRange(0, 100) < 50 && distance.forward < 120.0) {
            if (facing == 1) {
                cpuMoveLeftFrames = (unsigned short)RandomRange(0, 200) + 60;
            } else {
                cpuMoveRightFrames = (unsigned short)RandomRange(0, 200) + 60;
            }
        }
        if ((unsigned short)RandomRange(0, 100) < 60) {
            if (facing == 1) {
                cpuMoveRightFrames = (unsigned short)RandomRange(0, 200) + 30;
            } else {
                cpuMoveLeftFrames = (unsigned short)RandomRange(0, 200) + 30;
            }
            return;
        }
        if (facing == -1) {
            cpuMoveRightFrames = (unsigned short)RandomRange(0, 200) + 30;
            return;
        }
        cpuMoveLeftFrames = (unsigned short)RandomRange(0, 200) + 30;
    }
    return;
}

#undef C00
