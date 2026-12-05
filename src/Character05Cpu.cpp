// Mayu CPU input generation and command selection.
#include "CharacterViews.h"
#include <math.h>

void Character05::Slot05()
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
    if ((actionState == 0xa8) && ((unsigned short)frameTick < 6)) {
        if (((*opponentSlot)->actionState != 200) &&
            (((((*opponentSlot)->actionState != 0xcc &&
            ((*opponentSlot)->actionState < 0xfa)) &&
            ((*opponentSlot)->positionY == 0.0)) &&
            ((*opponentSlot)->remainingHitCount == 0)))) {
            if ((distance.forward < 40.0) &&
                (
                (float)(unsigned short)RandomRange(0, 100) < field00a8 * 3.0f)) {
                buttonPulse[0] = 1;
                inputY = 1;
                return;
            }
            if ((distance.forward < 60.0) &&
                (
                (float)(unsigned short)RandomRange(0, 100) < field00a8 * 3.0f)) {
                buttonPulse[0] = 1;
                inputY = 0;
                return;
            }
        }
        if ((((((*opponentSlot)->actionState == 0xc9) ||
            ((*opponentSlot)->actionState == 0xca)) ||
            ((*opponentSlot)->actionState == 0xcd)) &&
            ((((*opponentSlot)->actionState < 0xfa &&
            ((*opponentSlot)->positionY == 0.0)) &&
            (((*opponentSlot)->remainingHitCount == 0 &&
            ((distance.forward > 60.0 && (distance.forward < 70.0)))))))) &&
            (
            (float)(unsigned short)RandomRange(0, 100) < field00a8 * 3.0f)) {
            buttonPulse[1] = 1;
            inputY = 0;
            return;
        }
    }
    if ((actionState == 0xa8) || (actionState == 0xa9)) {
        if (distance.forward < 80.0) {
            if (((float)(unsigned short)RandomRange(0, 100) < field00a8 * 3.0f) &&
                (field0118 > 500.0)) {
                recognizedCommand = 0x16;
                return;
            }
            if ((float)(unsigned short)RandomRange(0, 100) < field00a8 * 3.0f + (float)((field0118 > 500.0 ? 1 : 0) << 1)) {
                recognizedCommand = 0xc;
                return;
            }
            if ((((float)(unsigned short)RandomRange(0, 100) < field00a8 * 4.0f) &&
                (meter >= 1000)) &&
                ((*opponentSlot)->positionY == 0.0)) {
                recognizedCommand = (unsigned short)RandomRange(0, 3) + 100;
                return;
            }
            if ((((float)(unsigned short)RandomRange(0, 100) < field00a8 * 3.0f) &&
                (meter == 3000)) &&
                ((*opponentSlot)->positionY < -30.0)) {
                recognizedCommand = 0x7a;
                return;
            }
        }
        if (((distance.forward < 120.0) &&
            (
            (float)(unsigned short)RandomRange(0, 100) < field00a8 * 3.0f)) &&
            (field0118 > 500.0)) {
            recognizedCommand = 0xc;
            return;
        }
        if (distance.forward > 120.0) {
            if (((float)(unsigned short)RandomRange(0, 100) < field00a8 * 1.0f) &&
                (field0118 > 500.0)) {
                recognizedCommand = 0xc;
                return;
            }
            if ((float)(unsigned short)RandomRange(0, 100) < field00a8 * 1.0f) {
                recognizedCommand = (unsigned short)RandomRange(0, 0) * 2 + 0x1e;
                return;
            }
        }
    }
    if (((actionState == 0xaa) && (animationFrame == 1)) &&
        ((unsigned short)frameTick == 0)) {
        if ((float)(unsigned short)RandomRange(0, 100) < field00a8 * 5.0f) {
            field3114 = 3;
            return;
        }
        if (((positionY - (*opponentSlot)->positionY <
            0.0) &&
            (-40.0 < positionY - (*opponentSlot)->positionY
            )) && ((distance.forward < 60.0 &&
            (
            (float)(unsigned short)RandomRange(0, 100) < field00a8 * 5.0f)))) {
            buttonPulse[0] = 1;
            return;
        }
        if (((-40.0 <
            positionY - (*opponentSlot)->positionY) &&
            (positionY - (*opponentSlot)->positionY < 0.0
            )) && ((distance.forward < 70.0 &&
            (
            (float)(unsigned short)RandomRange(0, 100) < field00a8 * 5.0f)))) {
            buttonPulse[1] = 1;
            return;
        }
        if ((((-60.0 <
            positionY - (*opponentSlot)->positionY) &&
            (positionY - (*opponentSlot)->positionY <
            30.0)) && (distance.vertical > 80.0)) &&
            ((distance.forward < 80.0 &&
            (
            (float)(unsigned short)RandomRange(0, 100) < field00a8 * 5.0f)))) {
            buttonPulse[2] = 1;
            inputY = 0;
            return;
        }
        if (((distance.vertical < 50.0) && (distance.forward < 100.0)) &&
            (
            (float)(unsigned short)RandomRange(0, 100) < field00a8 * 1.0f)) {
            recognizedCommand = 0x1e;
            return;
        }
    }
    if ((((((*opponentSlot)->actionState == 0xa8) ||
        ((*opponentSlot)->actionState == 0xa9)) ||
        ((*opponentSlot)->actionState == 0xaa)) &&
        ((positionY == 0.0 &&
        (
        (float)(unsigned short)RandomRange(0, 100) < 15.0f * field00a8)))) &&
        ((field3114 != 2 && ((*opponentSlot)->hitstunFrames == 0)))) {
        field3110 = (unsigned short)RandomRange(0, 100);
        if ((field3110 < 4) && (field0118 > 500.0)) {
            recognizedCommand = 0x16;
            return;
        }
        if ((field3110 < 10) && (field0118 > 500.0)) {
            recognizedCommand = 0xc;
            return;
        }
        if ((field3110 < 0xd) && (distance.forward > 100.0)) {
            recognizedCommand = 0x1e;
            return;
        }
        if ((field3110 < 0xd) && (distance.forward < 90.0)) {
            recognizedCommand = 0x20;
            return;
        }
        if ((((field3110 < 0x11) && (0xc < field3110)) && (meter >= 1000))
            && (distance.forward < 80.0)) {
            recognizedCommand = (unsigned short)RandomRange(0, 2) * 100;
            return;
        }
    }
    if ((((((*opponentSlot)->actionState == 0xa8) ||
        ((*opponentSlot)->actionState == 0xa9)) ||
        ((*opponentSlot)->actionState == 0xaa)) &&
        ((positionY < 0.0 &&
        (
        (float)(unsigned short)RandomRange(0, 100) < 15.0f * field00a8)))) &&
        ((field3114 != 2 && ((*opponentSlot)->hitstunFrames == 0)))) {
        field3110 = (unsigned short)RandomRange(0, 100);
        if (field3110 < 0x14) {
            field3114 = 2;
            return;
        }
        if ((distance.forward < 100.0) && (field3110 < 0x16)) {
            recognizedCommand = 0x1e;
            return;
        }
    }
    if ((field0118 > 500.0 || field0120 > 0) &&
        (float)(unsigned short)RandomRange(0, 100) < 8.0f * field00a8 &&
        (*opponentSlot)->actionState > 149 && (*opponentSlot)->actionState < 157 &&
        (actionState == 259 || actionState == 260 || actionState == 266 || actionState == 267 ||
        actionState == 301 || actionState == 302)) {
        recognizedCommand = 52; return;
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
    if ((field3114 == 5) && (actionState < 0x32)) {
        field3114 = 0;
        recognizedCommand = (unsigned short)(facing == '\x01');
    }
    else if ((field3114 == 6) && (actionState < 0x32)) {
        field3114 = 7;
        recognizedCommand = (unsigned short)(facing == '\x01');
    }
    else if ((field3114 == 7) && (actionState == 0xa3)) {
        inputX = -facing;
        buttonPulse[1] = 1;
        if (actionState == 0xe7) {
            field3114 = 0;
        }
    }
    else if ((field3114 == 8) && (actionState < 0x32)) {
        recognizedCommand = (unsigned short)(facing == '\x01');
        field3114 = 9;
    }
    else if ((field3114 == 9) && (actionState == 0xa3)) {
        inputX = -facing;
        buttonPulse[0] = 1;
        if (actionState == 0xe6) {
            field3114 = 0;
        }
    }
    else if ((field3114 == 10) && (actionState < 0x32)) {
        inputY = 0;
        buttonPulse[0] = 1;
        if (actionState == 200) {
            field3114 = 0;
        }
    }
    else {
        if ((((1 < attackCollisionResult) && (hitstopFrames == 0)) &&
            (
            (float)(unsigned short)RandomRange(0, 100) < field00a8 * 25.0f)) &&
            ((field3114 != 0 && (field3114 != 2)))) {
            field3110 = (unsigned short)RandomRange(0, 1000);
            if (actionState == 200) {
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
                if (600 < field3110) {
                    field3114 = 1;
                    if ((unsigned short)RandomRange(0, 4) == 0) {
                        field3114 = 5;
                    }
                    if ((unsigned short)RandomRange(0, 3) == 0) {
                        field3114 = 6;
                    }
                    return;
                }
            }
            if (actionState == 0xc9) {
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
            if (actionState == 0xca) {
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
            if (actionState == 0xcb) {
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
            if (actionState == 0xcc) {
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
            if (actionState == 0xcd) {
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
            if (actionState == 0xce) {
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
            if (actionState == 0xcf) {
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
            if (actionState == 0xd0) {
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
            if (actionState == 0xd1) {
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
                    ((*opponentSlot)->actionState != 99)) {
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
                            (int)(((*opponentSlot)->actionState > 49 && (*opponentSlot)->actionState < 156 ? 1 : 0) * 0x1e + 0x19 +
                            (unsigned int)((*opponentSlot)->actionState < 0x31) * 0x14)) {
                            buttonPulse[0] = 1;
                            inputY = 1;
                            return;
                        }
                    }
                    if ((distance.forward < 50.0) && (0x3c < field3110)) {
                        if (field3110 <
                            (int)(((*opponentSlot)->actionState > 49 && (*opponentSlot)->actionState < 156 ? 1 : 0) * 0x1e + 0x50 +
                            (unsigned int)((*opponentSlot)->actionState < 0x31) * 0x14)) {
                            buttonPulse[0] = 1;
                            inputY = 0;
                            return;
                        }
                    }
                    if ((distance.forward < 70.0) && (0x82 < field3110)) {
                        if (field3110 <
                            (int)(((*opponentSlot)->actionState > 49 && (*opponentSlot)->actionState < 156 ? 1 : 0) * 0x1e + 0x91 +
                            (unsigned int)((*opponentSlot)->actionState < 0x31) * 0x14)) {
                            buttonPulse[1] = 1;
                            inputY = 1;
                            return;
                        }
                    }
                    if ((distance.forward < 100.0) && (200 < field3110)) {
                        if (field3110 <
                            (int)(((*opponentSlot)->actionState > 49 && (*opponentSlot)->actionState < 156 ? 1 : 0) * 0x1e + 0xeb +
                            (unsigned int)((*opponentSlot)->actionState < 0x31) * 0x14)) {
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
                        (int)(((*opponentSlot)->actionState > 49 && (*opponentSlot)->actionState < 156 ? 1 : 0) * 100 + 0x1e0 +
                        (unsigned int)((*opponentSlot)->actionState < 0x31) * 0x14)) &&
                        (0x1c2 < field3110)) && (distance.forward < 100.0)) {
                        field3114 = 6;
                        return;
                    }
                    if (((field3110 <
                        (int)(((*opponentSlot)->actionState > 49 && (*opponentSlot)->actionState < 156 ? 1 : 0) * 100 + 0x276 +
                        (unsigned int)((*opponentSlot)->actionState < 0x31) * 0x14)) &&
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
        if (actionState < 50 &&
            (((*opponentSlot)->actionState > 149 && (*opponentSlot)->actionState < 156) ||
            ((*opponentSlot)->actionState > 49 && (*opponentSlot)->actionState < 59)) &&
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
