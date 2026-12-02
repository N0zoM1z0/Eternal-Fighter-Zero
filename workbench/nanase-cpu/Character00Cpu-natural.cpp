// Nanase CPU input reconstruction workbench based on shared engine decision tree.
// Candidate is NOT exact; character-specific choices need original-native review.
#include "../../src/CharacterViews.h"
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
        (float)((field3114 == 3) * 400) + (float)((field0008 == 0xaa ? 1 : 0) * 300))
    {
        guardInputFrames = 0x3c;
    }
    if ((double)(unsigned short)RandomRange(0, 2000) <
        ((double)(throwInvulnerabilityFrames > 0) * 4.0 + 1.0) * 8.0 * field00a8 *
        ((field0008 > 149 && field0008 < 157 ? 1 : 0) * 2 + 1)) {
        guardInputFrames = 0x3c;
    }
    if (((float)(unsigned short)RandomRange(0, 1000) < 40.0f * field00a8) && (199 < field0008)) {
        guardInputFrames = 0x3c;
    }
    if ((attackWasGuarded == 1) && (field3114 == 2)) {
        guardInputFrames = 0x1e;
        if (field0008 < 200) {
            field3114 = 0;
        }
        return;
    }
    if ((*opponentSlot)->field0008 == 0x60) { return; }
    distance.forward = ((*opponentSlot)->positionX - positionX) * facing;
    distance.vertical = fabs(positionY - (*opponentSlot)->positionY);
    if (!( ((field0008 < 0x32) || (0x96 < field0008)) ||
        ((unsigned short)field000c != 0) )) {
        if ((float)(unsigned short)RandomRange(0, 100) < 8.0f * field00a8) {
            field3114 = 3;
        } else { field3114 = 0; }
        inputX = 1 - ((unsigned short)RandomRange(0, 100) < 50) * 2;
        buttonPulse[3] = (double)(unsigned short)RandomRange(0, 0xf0) < distance.vertical;
        buttonPulse[3] = (double)(unsigned short)RandomRange(0, 0x140) < distance.forward;
        if ((((199 < (*opponentSlot)->field0008) &&
            ((*opponentSlot)->field0008 < 0xfa)) &&
            ((*opponentSlot)->field000a < 3)) &&
            ((distance.vertical < 100.0 && (distance.forward < 150.0)))) {
            buttonPulse[3] = 0;
        }
        return;
    }
    if (((field0008 >= 4 && field0008 <= 6) ||
        (field0008 >= 10 && field0008 <= 12)) && positionY == 0.0) { return; }
    if ((*opponentSlot)->field0008 >= 50 && (*opponentSlot)->field0008 < 150 &&
        field0008 == 264 && remainingHitCount > 1) { return; }

    // Native Nanase mode-0 0xFB air-intercept: descending velocity, height and random
    // windows are read from original EFZ.exe floating literal operands.
    if ((field0008 == 0xfb) && (C00->field344c == 0)) {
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
    if ((field0008 == 0xa8) && ((unsigned short)field000c < 6)) {
        if (((*opponentSlot)->field0008 != 200) &&
            ((*opponentSlot)->field0008 != 0xcc) &&
            ((*opponentSlot)->field0008 < 0xfa) &&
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
        if (((*opponentSlot)->field0008 == 0xc9 ||
             (*opponentSlot)->field0008 == 0xca ||
             (*opponentSlot)->field0008 == 0xcd) &&
            (*opponentSlot)->field0008 < 0xfa &&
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
    if ((field0008 == 0xa8) || (field0008 == 0xa9)) {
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
    if ((field0008 == 0xaa) && (field000a == 1) && (field000c == 0)) {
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
    if (((*opponentSlot)->field0008 == 0xa8 ||
         (*opponentSlot)->field0008 == 0xa9 ||
         (*opponentSlot)->field0008 == 0xaa) &&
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
    if (((*opponentSlot)->field0008 == 0xa8 ||
         (*opponentSlot)->field0008 == 0xa9 ||
         (*opponentSlot)->field0008 == 0xaa) &&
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
        (*opponentSlot)->field0008 > 149 && (*opponentSlot)->field0008 < 157 &&
        (field0008 == 256 || field0008 == 257 || field0008 == 259 ||
         field0008 == 300 || field0008 == 301 || field0008 == 302)) {
        recognizedCommand = 0x34;
        return;
    }
    if ((field0118 > 500.0 || field0120 > 0) &&
        (float)(unsigned short)RandomRange(0, 100) < 1.0f * field00a8 &&
        attackCollisionResult == 3 &&
        ((field0008 == 0xfd && field000a == 13) ||
         (field0008 == 0xfe && field000a == 13))) {
        recognizedCommand = 0x34;
        return;
    }
    if ((0 < field3114) &&
        ((0x31 < field0008 && (field0008 < 0x9e)))) {
        field3114 = 0;
    }
    if ((field3114 == 1) && (field0008 < 200)) {
        field3114 = 0;
    }
    if ((field3114 == 2) && (attackWasGuarded != 1)) {
        field3114 = 0;
        return;
    }
    if (field3114 == 4) {
        inputY = 0xff;
        inputX = (unsigned short)RandomRange(0, 2) + -1;
        if (((field0008 == 4) || (field0008 == 5)) || (field0008 == 6)
            ) {
            recognizedCommand = (unsigned short)(facing == '\x01');
            if (field0008 == 0xa5) {
                field3114 = 0;
            }
            inputY = 0;
            inputX = 0;
            return;
        }
    }
    if (field3114 == 5 && field0008 < 0x32) {
        recognizedCommand = (unsigned short)(facing == 1);
        if (field0008 == 0xa3) field3114 = 0;
    }
    else if (field3114 == 6 && field0008 < 0x32) {
        recognizedCommand = (unsigned short)(facing == 1);
        if (field0008 == 0xa3) field3114 = 7;
    }
    else if (field3114 == 7 && field0008 == 0xa3) {
        buttonPulse[0] = 1;
        if (field0008 == 0xe6) field3114 = 0;
    }
    else if (field3114 == 8 && field0008 < 0x32) {
        recognizedCommand = (unsigned short)(facing == 1);
        if (field0008 == 0xa3) field3114 = 9;
    }
    else if (field3114 == 9 && field0008 == 0xa3) {
        buttonPulse[0] = 2;
        if (field0008 == 0xe7) field3114 = 0;
    }
    else if (field3114 == 10 && field0008 < 0x32) {
        recognizedCommand = (unsigned short)(facing == 1);
        if (field0008 == 0xa3) field3114 = 0xb;
    }
    else if (field3114 == 0xb && field0008 == 0xa3) {
        buttonPulse[0] = 3;
        if (field0008 == 0xe8) field3114 = 0;
    }
    else if (field3114 == 0xc && field0008 < 0x32) {
        recognizedCommand = 0x46;
        if (field0008 == 0xfa) field3114 = 0;
    }
    else {
        if (attackCollisionResult > 1 && hitstopFrames == 0 &&
            (float)(unsigned short)RandomRange(0, 100) < field00a8 * 25.0f &&
            field3114 != 1 && field3114 != 2) {
            field3110 = (unsigned short)RandomRange(0, 1000);
            if (field0008 == 200) {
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
            if (field0008 == 0xc9) {
                if ((((*opponentSlot)->positionY < 0.0) &&
                    (field3110 < 400)) && (attackCollisionResult == 3)) {
                    recognizedCommand = 0x14;
                    return;
                }
                if ((((*opponentSlot)->positionY < 0.0) &&
                    (400 < field3110)) &&
                    ((field3110 < 500 && (meter >= 1000)))) {
                    recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x78;
                    return;
                }
                if (((((*opponentSlot)->positionY < 0.0) &&
                    (400 < field3110)) && (field3110 < 700)) && (distance.forward < 90.0)
                    ) {
                    inputY = 0xff;
                    inputX = facing;
                    return;
                }
                if (field3110 < 0x96) {
                    buttonPulse[2] = 1;
                    inputY = 1;
                    return;
                }
                if ((0x96 < field3110) && (field3110 < 400)) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    return;
                }
                if ((400 < field3110) && (field3110 < 0x226)) {
                    buttonPulse[2] = 1;
                    inputY = 0;
                    return;
                }
                if ((0x226 < field3110) && (field3110 < 600)) {
                    recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x1e;
                    return;
                }
                if (((600 < field3110) && (field3110 < 0x26c)) &&
                    (distance.forward > 80.0)) {
                    recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x46;
                    return;
                }
                if (0x398 < field3110) {
                    field3114 = 4;
                    inputY = 0xff;
                    inputX = (unsigned short)RandomRange(0, 2) + -1;
                    return;
                }
                if (499 < field3110) {
                    field3114 = 1;
                    if ((unsigned short)RandomRange(0, 2) == 0) {
                        field3114 = 5;
                    }
                    if ((unsigned short)RandomRange(0, 2) == 0) {
                        field3114 = 6;
                    }
                    if ((unsigned short)RandomRange(0, 3) == 0) {
                        field3114 = 8;
                    }
                    if (distance.forward < 45.0) {
                        if ((unsigned short)RandomRange(0, 2) == 0) {
                            field3114 = 10;
                        }
                    }
                    return;
                }
            }
            if (field0008 == 0xca) {
                if (((((*opponentSlot)->positionY < 0.0) &&
                    ((*opponentSlot)->positionY < -50.0)) &&
                    ((distance.forward < 70.0 && ((field3110 < 200 && (attackCollisionResult == 3))))))
                    && (meter == 3000)) {
                    recognizedCommand = 0x7a;
                    return;
                }
                if ((((*opponentSlot)->positionY < 0.0) &&
                    (199 < field3110)) && (field3110 < 400)) {
                    buttonPulse[2] = 1;
                    inputY = 0;
                    return;
                }
                if ((((*opponentSlot)->positionY < 0.0) &&
                    (400 < field3110)) && (field3110 < 500)) {
                    recognizedCommand = 0xb;
                    return;
                }
                if ((((*opponentSlot)->positionY < 0.0) &&
                    (399 < field3110)) && ((field3110 < 500 && (attackCollisionResult == 3)))) {
                    recognizedCommand = (unsigned short)RandomRange(0, 2) + 100;
                    return;
                }
                if (((0 < field3110) && (field3110 < 400)) && (distance.forward < 90.0)) {
                    buttonPulse[2] = 1;
                    inputY = 0;
                    if ((unsigned short)RandomRange(0, 10) < 7) {
                        inputY = 1;
                    }
                    return;
                }
                if (((0x1e0 < field3110) && (field3110 < 0x226)) &&
                    ((attackCollisionResult == 3 && (meter >= 1000)))) {
                    recognizedCommand = (unsigned short)RandomRange(0, 3) + 0xaa;
                    return;
                }
                if ((0x226 < field3110) && (field3110 < 600)) {
                    recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x1e;
                    return;
                }
                if (((600 < field3110) && (field3110 < 0x26c)) &&
                    (distance.forward > 80.0)) {
                    recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x46;
                    return;
                }
                if (0x26c < field3110) {
                    field3114 = 1;
                    if ((unsigned short)RandomRange(0, 2) == 0) {
                        field3114 = 5;
                    }
                    if ((unsigned short)RandomRange(0, 2) == 0) {
                        field3114 = 6;
                    }
                    if ((unsigned short)RandomRange(0, 3) == 0) {
                        field3114 = 8;
                    }
                    if (distance.forward < 45.0) {
                        if ((unsigned short)RandomRange(0, 2) == 0) {
                            field3114 = 10;
                        }
                    }
                    return;
                }
            }
            if (field0008 == 0xcb) {
                if ((((*opponentSlot)->positionY < 0.0) &&
                    (field3110 < 200)) &&
                    ((attackCollisionResult == 3 &&
                    ((distance.vertical < 70.0 && (field0118 > 500.0))))))
                {
                    recognizedCommand = 0xc;
                    return;
                }
                if ((((0 < field3110) && (field3110 < 100)) && (attackCollisionResult != 3)) &&
                    (field0118 > 500.0)) {
                    recognizedCommand = 10;
                    if ((unsigned short)RandomRange(0, 2) == 0) {
                        recognizedCommand = 0xb;
                    }
                    return;
                }
                if ((0xfa < field3110) && (field3110 < 0x226)) {
                    recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x1e;
                    return;
                }
                if (((0x226 < field3110) && (field3110 < 600)) &&
                    ((attackCollisionResult == 3 &&
                    ((meter >= 1000 && (distance.forward < 90.0)))))) {
                    recognizedCommand = (unsigned short)RandomRange(0, 3) + 0xaa;
                    return;
                }
                if (((600 < field3110) && (field3110 < 0x2a8)) &&
                    (distance.forward > 80.0)) {
                    recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x46;
                    return;
                }
                if (799 < field3110) {
                    field3114 = 1;
                    return;
                }
            }
            if (field0008 == 0xcc) {
                if (((*opponentSlot)->positionY < 0.0) &&
                    (field3110 < 0x96)) {
                    buttonPulse[1] = 1;
                    inputY = 1;
                    return;
                }
                if ((distance.forward < 40.0) && (field3110 < 400)) {
                    buttonPulse[0] = 1;
                    inputY = 1;
                    return;
                }
                if ((distance.forward < 50.0) && (field3110 < 400)) {
                    buttonPulse[0] = 1;
                    inputY = 0;
                    if (attackCollisionResult == 2) {
                        if ((unsigned short)RandomRange(0, 100) < 20) {
                            buttonPulse[2] = 1;
                            inputY = 1;
                        }
                    }
                    return;
                }
                if (((distance.forward < 100.0) && (0x96 < field3110)) && (field3110 < 600)
                    ) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    return;
                }
                if (0x3b6 < field3110) {
                    field3114 = 4;
                    inputY = 0xff;
                    inputX = (unsigned short)RandomRange(0, 2) + -1;
                    return;
                }
                if (500 < field3110) {
                    field3114 = 1;
                    if ((unsigned short)RandomRange(0, 4) == 0) {
                        field3114 = 5;
                    }
                    if ((unsigned short)RandomRange(0, 3) == 0) {
                        field3114 = 6;
                    }
                    if ((unsigned short)RandomRange(0, 2) == 0) {
                        field3114 = 8;
                    }
                    if (distance.forward < 45.0) {
                        if ((unsigned short)RandomRange(0, 3) == 0) {
                            field3114 = 10;
                        }
                    }
                    return;
                }
            }
            if (field0008 == 0xcd) {
                if ((((*opponentSlot)->positionY < 0.0) &&
                    (field3110 < 400)) && (attackCollisionResult == 3)) {
                    recognizedCommand = 0x14;
                    return;
                }
                if ((((*opponentSlot)->positionY < 0.0) &&
                    (400 < field3110)) && ((field3110 < 700 && (distance.forward < 90.0)))
                    ) {
                    inputY = 0xff;
                    inputX = facing;
                    return;
                }
                if (field3110 < 200) {
                    buttonPulse[2] = 1;
                    inputY = 1;
                    return;
                }
                if ((200 < field3110) && (field3110 < 0x15e)) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    return;
                }
                if ((0x15e < field3110) && (field3110 < 0x226)) {
                    buttonPulse[2] = 1;
                    inputY = 0;
                    return;
                }
                if ((0x226 < field3110) && (field3110 < 600)) {
                    recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x1e;
                    return;
                }
                if (((600 < field3110) && (field3110 < 0x26c)) &&
                    (distance.forward > 80.0)) {
                    recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x46;
                    return;
                }
                if (0x398 < field3110) {
                    field3114 = 4;
                    inputY = 0xff;
                    inputX = (unsigned short)RandomRange(0, 2) + -1;
                    return;
                }
                if (0x28a < field3110) {
                    field3114 = 1;
                    if ((unsigned short)RandomRange(0, 4) == 0) {
                        field3114 = 5;
                    }
                    if ((unsigned short)RandomRange(0, 2) == 0) {
                        field3114 = 6;
                    }
                    if ((unsigned short)RandomRange(0, 2) == 0) {
                        field3114 = 8;
                    }
                    if (distance.forward < 45.0) {
                        if ((unsigned short)RandomRange(0, 4) == 0) {
                            field3114 = 10;
                        }
                    }
                    return;
                }
            }
            if (field0008 == 0xce) {
                if (((field3110 < 200) && (attackCollisionResult == 3)) &&
                    (field0118 > 500.0)) {
                    recognizedCommand = 0xc;
                    return;
                }
                if (((0 < field3110) && (field3110 < 100)) &&
                    ((attackCollisionResult != 3 && (field0118 > 500.0)))) {
                    recognizedCommand = 10;
                    if ((unsigned short)RandomRange(0, 2) == 0) {
                        recognizedCommand = 0xb;
                    }
                    return;
                }
                if ((0xfa < field3110) && (field3110 < 0x226)) {
                    recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x1e;
                    return;
                }
                if ((((0x226 < field3110) && (field3110 < 600)) && (attackCollisionResult == 3))
                    && ((meter >= 1000 && (distance.forward < 70.0)))) {
                    recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x78;
                    return;
                }
                if (((600 < field3110) && (field3110 < 0x2a8)) &&
                    (distance.forward > 80.0)) {
                    recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x46;
                    return;
                }
                if (799 < field3110) {
                    field3114 = 1;
                    return;
                }
            }
            if (field0008 == 0xcf) {
                if (((*opponentSlot)->positionY < 0.0) &&
                    (field3110 < 300)) {
                    buttonPulse[1] = 1;
                    return;
                }
                if ((distance.forward < 60.0) && (field3110 < 400)) {
                    buttonPulse[0] = 1;
                    return;
                }
                if (((distance.forward < 125.0) && (399 < field3110)) && (field3110 < 700))
                {
                    buttonPulse[2] = 1;
                    inputY = 0;
                    return;
                }
                if (699 < field3110) {
                    field3114 = 1;
                    if ((unsigned short)RandomRange(0, 4) == 0) {
                        field3114 = 3;
                    }
                    return;
                }
            }
            if (field0008 == 0xd0) {
                if (((0x14 < field3110) &&
                    (field3110 < (int)((unsigned int)(attackCollisionResult != 3) * 0x32 + 0x32))) &&
                    ((*opponentSlot)->positionY < 0.0)) {
                    recognizedCommand = 0x1e;
                    if ((unsigned short)RandomRange(0, 2) == 0) {
                        recognizedCommand = 0x20;
                    }
                    return;
                }
                if ((0x3c < field3110) && (field3110 < 300)) {
                    buttonPulse[2] = 1;
                    return;
                }
                if (0x3b6 < field3110) {
                    inputX = (unsigned short)RandomRange(0, 2) + -1;
                    return;
                }
                if (0x289 < field3110) {
                    field3114 = 3;
                    return;
                }
            }
            if (field0008 == 0xd1) {
                if (((0x14 < field3110) &&
                    (field3110 < (int)((unsigned int)(attackCollisionResult != 3) * 0x32 + 0x32))) &&
                    ((*opponentSlot)->positionY < 0.0)) {
                    recognizedCommand = 0x1e;
                    if ((unsigned short)RandomRange(0, 2) == 0) {
                        recognizedCommand = 0x20;
                    }
                    return;
                }
                if (0x289 < field3110) {
                    field3114 = 3;
                    return;
                }
            }
        }
        if ((float)(unsigned short)RandomRange(0, 100) < 25.0f * field00a8) {
            field3110 = (unsigned short)RandomRange(0, 1000);
            if (positionY == 0.0) {
                if (((*opponentSlot)->positionY == 0.0) &&
                    ((*opponentSlot)->field0008 != 99)) {
                    if ((distance.forward < 40.0) &&
                        (((*opponentSlot)->positionY == 0.0 &&
                        (field3110 < 5)))) {
                        buttonPulse[2] = 1;
                        inputX = -facing;
                        inputY = 0;
                        return;
                    }
                    if (distance.forward < 35.0) {
                        if (field3110 <
                            (int)(((*opponentSlot)->field0008 > 49 && (*opponentSlot)->field0008 < 156 ? 1 : 0) * 0x1e + 0x19 +
                            (unsigned int)((*opponentSlot)->field0008 < 0x31) * 0x14)) {
                            buttonPulse[0] = 1;
                            inputY = 1;
                            return;
                        }
                    }
                    if ((distance.forward < 50.0) && (0x3c < field3110)) {
                        if (field3110 <
                            (int)(((*opponentSlot)->field0008 > 49 && (*opponentSlot)->field0008 < 156 ? 1 : 0) * 0x1e + 0x50 +
                            (unsigned int)((*opponentSlot)->field0008 < 0x31) * 0x14)) {
                            buttonPulse[0] = 1;
                            inputY = 0;
                            return;
                        }
                    }
                    if ((distance.forward < 70.0) && (0x82 < field3110)) {
                        if (field3110 <
                            (int)(((*opponentSlot)->field0008 > 49 && (*opponentSlot)->field0008 < 156 ? 1 : 0) * 0x1e + 0x91 +
                            (unsigned int)((*opponentSlot)->field0008 < 0x31) * 0x14)) {
                            buttonPulse[1] = 1;
                            inputY = 1;
                            return;
                        }
                    }
                    if ((distance.forward < 100.0) && (200 < field3110)) {
                        if (field3110 <
                            (int)(((*opponentSlot)->field0008 > 49 && (*opponentSlot)->field0008 < 156 ? 1 : 0) * 0x1e + 0xeb +
                            (unsigned int)((*opponentSlot)->field0008 < 0x31) * 0x14)) {
                            buttonPulse[1] = 1;
                            inputY = 0;
                            return;
                        }
                    }
                    if ((((distance.forward < 120.0) && (distance.forward > 100.0)) &&
                        (300 < field3110)) && (field3110 < 0x136)) {
                        buttonPulse[2] = 1;
                        return;
                    }
                    if (((distance.forward > 80.0) && (field3110 < 0x154)) &&
                        (0x140 < field3110)) {
                        recognizedCommand = 0x1e;
                        return;
                    }
                    if (((distance.forward > 150.0) && (field3110 < 0x172)) &&
                        (0x15e < field3110)) {
                        recognizedCommand = 0x20;
                        return;
                    }
                    if (((field3110 < 400) && (0x1a4 < field3110)) &&
                        (distance.forward > 150.0)) {
                        recognizedCommand = (short)facing;
                        field3114 = 5;
                        return;
                    }
                    if (((field3110 <
                        (int)(((*opponentSlot)->field0008 > 49 && (*opponentSlot)->field0008 < 156 ? 1 : 0) * 100 + 0x1e0 +
                        (unsigned int)((*opponentSlot)->field0008 < 0x31) * 0x14)) &&
                        (0x1c2 < field3110)) && (distance.forward < 100.0)) {
                        field3114 = 6;
                        return;
                    }
                    if (((field3110 <
                        (int)(((*opponentSlot)->field0008 > 49 && (*opponentSlot)->field0008 < 156 ? 1 : 0) * 100 + 0x276 +
                        (unsigned int)((*opponentSlot)->field0008 < 0x31) * 0x14)) &&
                        (600 < field3110)) && (distance.forward < 100.0)) {
                        field3114 = 6;
                        return;
                    }
                    if (((distance.forward < 220.0) && (field3110 < 700)) &&
                        ((0x2c6 < field3110 && (field0118 > 500.0))))
                    {
                        recognizedCommand = 0xc;
                        return;
                    }
                }
                if ((*opponentSlot)->positionY < 0.0) {
                    if ((*opponentSlot)->velocityY < 0.0) {
                        if (((distance.forward < 80.0) && (distance.vertical < 120.0)) &&
                            (field3110 < 10)) {
                            inputY = 0xff;
                            inputX = -facing;
                            return;
                        }
                        if (((((distance.forward < distance.vertical * 0.5) && (distance.vertical > 50.0)) &&
                            (distance.vertical < 180.0)) &&
                            ((0x28 < field3110 && (field3110 < 0x46)))) &&
                            (meter >= 1000)) {
                            recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x78;
                            return;
                        }
                    }
                    if ((*opponentSlot)->velocityY > 0.0) {
                        if (((distance.forward < 140.0) && (distance.vertical < 110.0)) &&
                            ((distance.vertical > 80.0 && (field3110 < 0x28)))) {
                            buttonPulse[1] = 1;
                            inputY = 0;
                            return;
                        }
                        if (((((distance.forward < distance.vertical * 0.5) && (distance.vertical > 50.0)) &&
                            (distance.vertical < 180.0)) &&
                            ((0x28 < field3110 && (field3110 < 0x46)))) &&
                            (meter >= 1000)) {
                            recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x78;
                            return;
                        }
                        if (((distance.forward < 80.0) && (distance.vertical > 130.0)) &&
                            ((distance.vertical < 160.0 &&
                            ((0x46 < field3110 && (field3110 < 0x50)))))) {
                            recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x14;
                            return;
                        }
                    }
                }
            }
            if ((positionY < 0.0) && (field3114 != 3)) {
                if ((*opponentSlot)->positionY == 0.0) {
                    if ((((distance.forward < 70.0) && (distance.vertical < 60.0)) &&
                        (positionY < (*opponentSlot)->positionY)) &&
                        (field3110 < 200)) {
                        buttonPulse[0] = 1;
                        return;
                    }
                    if (((distance.forward < 50.0) && (distance.vertical < 100.0)) &&
                        (field3110 < 400)) {
                        buttonPulse[1] = 1;
                        return;
                    }
                    if (((distance.forward < 80.0) && (distance.vertical > 40.0)) &&
                        ((distance.vertical < 60.0 &&
                        ((((*opponentSlot)->positionY > positionY &&
                        (400 < field3110)) && (field3110 < 0x26c)))))) {
                        buttonPulse[2] = 1;
                        return;
                    }
                    if ((0x28a < field3110) && (field3110 < 0x294)) {
                        recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x1e;
                        return;
                    }
                }
                if ((*opponentSlot)->positionY < 0.0) {
                    if (((distance.forward < 70.0) && (distance.vertical < 60.0)) &&
                        ((positionY < (*opponentSlot)->positionY &&
                        (field3110 < 200)))) {
                        buttonPulse[0] = 1;
                        return;
                    }
                    if (((distance.forward < 50.0) && (distance.vertical < 100.0)) &&
                        (field3110 < 400)) {
                        buttonPulse[1] = 1;
                        return;
                    }
                    if (((distance.forward < 80.0) && (distance.vertical > 40.0)) &&
                        (((distance.vertical < 60.0 &&
                        (((*opponentSlot)->positionY > positionY &&
                        (400 < field3110)))) && (field3110 < 0x26c)))) {
                        buttonPulse[2] = 1;
                        return;
                    }
                    if ((0x28a < field3110) && (field3110 < 700)) {
                        recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x1e;
                        return;
                    }
                }
            }
        }
        if (field0008 < 50 &&
            (((*opponentSlot)->field0008 > 149 && (*opponentSlot)->field0008 < 156) ||
            ((*opponentSlot)->field0008 > 49 && (*opponentSlot)->field0008 < 59)) &&
            positionY == 0.0 && (float)(unsigned short)RandomRange(0, 100) < 1.0f * field00a8) {
            if (distance.forward < 100.0) { recognizedCommand = (unsigned short)(facing == 1); }
            return;
        }
        if ((unsigned short)RandomRange(0, 1000) < 2) {
            field3114 = 4;
            return;
        }
        if ((unsigned short)RandomRange(0, 100) < 2) {
            if ((float)(unsigned short)RandomRange(0, 100) < 8.0f * field00a8) {
                field3114 = 3;
            } else { field3114 = 0; }
            if (((distance.forward > 240.0) && (positionY == 0.0)) &&
                ( (unsigned short)RandomRange(0, 100) < 2)) {
                inputX = 0;
                inputY = 0xff;
                return;
            }
            if (((distance.forward < 80.0) && (positionY == 0.0)) &&
                ( (unsigned short)RandomRange(0, 100) < 2)) {
                inputX = 0;
                inputY = 0xff;
                return;
            }
            if ((distance.forward < 140.0) && (positionY == 0.0)) {
                inputX = facing;
                inputY = 0xff;
                return;
            }
        }
        if (cpuMoveRightFrames > 0) {
            if ((CollisionSide() != '\0') && (0xf < cpuMoveRightFrames)) {
                cpuMoveRightFrames = 0xf;
            }
            inputX = 1;
            return;
        }
        if (cpuMoveLeftFrames > 0) {
            if ((CollisionSide() != '\0') && (0xf < cpuMoveLeftFrames)) {
                cpuMoveLeftFrames = 0xf;
            }
            inputX = 0xff;
            return;
        }
        if (((unsigned short)RandomRange(0, 100) < 0x28) && (distance.forward < 60.0)) {
            if (facing == '\x01') {
                cpuMoveLeftFrames = ((unsigned short)RandomRange(0, 200)) + 0x1e;
            }
            else {
                cpuMoveRightFrames = ((unsigned short)RandomRange(0, 200)) + 0x1e;
            }
        }
        if ((unsigned short)RandomRange(0, 100) < 0x50) {
            if (facing == '\x01') {
                cpuMoveRightFrames = ((unsigned short)RandomRange(0, 200)) + 0x1e;
            }
            else {
                cpuMoveLeftFrames = ((unsigned short)RandomRange(0, 200)) + 0x1e;
            }
        }
        else if (facing == -1) {
            cpuMoveRightFrames = ((unsigned short)RandomRange(0, 200)) + 0x1e;
        }
        else {
            cpuMoveLeftFrames = ((unsigned short)RandomRange(0, 200)) + 0x1e;
        }
    }
    return;
}

#undef C00
