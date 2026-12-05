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
        25.0f * cpuDifficultyLevel + (positionY < 0.0 ? 1 : 0) * 30 * cpuDifficultyLevel +
        (float)((cpuBehaviorState == 3) * 400) + (float)((actionState == 0xaa ? 1 : 0) * 300))
    {
        guardInputFrames = 0x3c;
    }
    if ((double)(unsigned short)RandomRange(0, 2000) <
        ((double)(throwInvulnerabilityFrames > 0) * 4.0 + 1.0) * 8.0 * cpuDifficultyLevel *
        ((actionState > 149 && actionState < 157 ? 1 : 0) * 2 + 1)) {
        guardInputFrames = 0x3c;
    }
    if (((float)(unsigned short)RandomRange(0, 1000) < 40.0f * cpuDifficultyLevel) && (199 < actionState)) {
        guardInputFrames = 0x3c;
    }
    if ((attackWasGuarded == 1) && (cpuBehaviorState == 2)) {
        guardInputFrames = 0x1e;
        if (actionState < 200) {
            cpuBehaviorState = 0;
        }
        return;
    }
    if ((*opponentSlot)->actionState == 0x60) { return; }
    distance.forward = ((*opponentSlot)->positionX - positionX) * facing;
    distance.vertical = fabs(positionY - (*opponentSlot)->positionY);
    if (!( ((actionState < 0x32) || (0x96 < actionState)) ||
        ((unsigned short)frameTick != 0) )) {
        if ((float)(unsigned short)RandomRange(0, 100) < 8.0f * cpuDifficultyLevel) {
            cpuBehaviorState = 3;
        } else { cpuBehaviorState = 0; }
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
                (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 3.0f)) {
                buttonPulse[0] = 1;
                inputY = 1;
                return;
            }
            if ((distance.forward < 60.0) &&
                (
                (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 3.0f)) {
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
            (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 3.0f)) {
            buttonPulse[1] = 1;
            inputY = 0;
            return;
        }
    }
    if ((actionState == 0xa8) || (actionState == 0xa9)) {
        if (distance.forward < 80.0) {
            if (((float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 3.0f) &&
                (icGauge > 500.0)) {
                recognizedCommand = 0x16;
                return;
            }
            if ((float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 3.0f + (float)((icGauge > 500.0 ? 1 : 0) << 1)) {
                recognizedCommand = 0xc;
                return;
            }
            if ((((float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 4.0f) &&
                (meter >= 1000)) &&
                ((*opponentSlot)->positionY == 0.0)) {
                recognizedCommand = (unsigned short)RandomRange(0, 3) + 100;
                return;
            }
            if ((((float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 3.0f) &&
                (meter == 3000)) &&
                ((*opponentSlot)->positionY < -30.0)) {
                recognizedCommand = 0x7a;
                return;
            }
        }
        if (((distance.forward < 120.0) &&
            (
            (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 3.0f)) &&
            (icGauge > 500.0)) {
            recognizedCommand = 0xc;
            return;
        }
        if (distance.forward > 120.0) {
            if (((float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 1.0f) &&
                (icGauge > 500.0)) {
                recognizedCommand = 0xc;
                return;
            }
            if ((float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 1.0f) {
                recognizedCommand = (unsigned short)RandomRange(0, 0) * 2 + 0x1e;
                return;
            }
        }
    }
    if (((actionState == 0xaa) && (animationFrame == 1)) &&
        ((unsigned short)frameTick == 0)) {
        if ((float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 5.0f) {
            cpuBehaviorState = 3;
            return;
        }
        if (((positionY - (*opponentSlot)->positionY <
            0.0) &&
            (-40.0 < positionY - (*opponentSlot)->positionY
            )) && ((distance.forward < 60.0 &&
            (
            (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 5.0f)))) {
            buttonPulse[0] = 1;
            return;
        }
        if (((-40.0 <
            positionY - (*opponentSlot)->positionY) &&
            (positionY - (*opponentSlot)->positionY < 0.0
            )) && ((distance.forward < 70.0 &&
            (
            (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 5.0f)))) {
            buttonPulse[1] = 1;
            return;
        }
        if ((((-60.0 <
            positionY - (*opponentSlot)->positionY) &&
            (positionY - (*opponentSlot)->positionY <
            30.0)) && (distance.vertical > 80.0)) &&
            ((distance.forward < 80.0 &&
            (
            (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 5.0f)))) {
            buttonPulse[2] = 1;
            inputY = 0;
            return;
        }
        if (((distance.vertical < 50.0) && (distance.forward < 100.0)) &&
            (
            (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 1.0f)) {
            recognizedCommand = 0x1e;
            return;
        }
    }
    if ((((((*opponentSlot)->actionState == 0xa8) ||
        ((*opponentSlot)->actionState == 0xa9)) ||
        ((*opponentSlot)->actionState == 0xaa)) &&
        ((positionY == 0.0 &&
        (
        (float)(unsigned short)RandomRange(0, 100) < 15.0f * cpuDifficultyLevel)))) &&
        ((cpuBehaviorState != 2 && ((*opponentSlot)->hitstunFrames == 0)))) {
        cpuDecisionRoll = (unsigned short)RandomRange(0, 100);
        if ((cpuDecisionRoll < 4) && (icGauge > 500.0)) {
            recognizedCommand = 0x16;
            return;
        }
        if ((cpuDecisionRoll < 10) && (icGauge > 500.0)) {
            recognizedCommand = 0xc;
            return;
        }
        if ((cpuDecisionRoll < 0xd) && (distance.forward > 100.0)) {
            recognizedCommand = 0x1e;
            return;
        }
        if ((cpuDecisionRoll < 0xd) && (distance.forward < 90.0)) {
            recognizedCommand = 0x20;
            return;
        }
        if ((((cpuDecisionRoll < 0x11) && (0xc < cpuDecisionRoll)) && (meter >= 1000))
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
        (float)(unsigned short)RandomRange(0, 100) < 15.0f * cpuDifficultyLevel)))) &&
        ((cpuBehaviorState != 2 && ((*opponentSlot)->hitstunFrames == 0)))) {
        cpuDecisionRoll = (unsigned short)RandomRange(0, 100);
        if (cpuDecisionRoll < 0x14) {
            cpuBehaviorState = 2;
            return;
        }
        if ((distance.forward < 100.0) && (cpuDecisionRoll < 0x16)) {
            recognizedCommand = 0x1e;
            return;
        }
    }
    if ((icGauge > 500.0 || icActive > 0) &&
        (float)(unsigned short)RandomRange(0, 100) < 8.0f * cpuDifficultyLevel &&
        (*opponentSlot)->actionState > 149 && (*opponentSlot)->actionState < 157 &&
        (actionState == 259 || actionState == 260 || actionState == 266 || actionState == 267 ||
        actionState == 301 || actionState == 302)) {
        recognizedCommand = 52; return;
    }
    if ((0 < cpuBehaviorState) &&
        ((0x31 < actionState && (actionState < 0x9e)))) {
        cpuBehaviorState = 0;
    }
    if ((cpuBehaviorState == 1) && (actionState < 200)) {
        cpuBehaviorState = 0;
    }
    if ((cpuBehaviorState == 2) && (attackWasGuarded != 1)) {
        cpuBehaviorState = 0;
        return;
    }
    if (cpuBehaviorState == 4) {
        inputY = 0xff;
        inputX = (unsigned short)RandomRange(0, 2) + -1;
        if (((actionState == 4) || (actionState == 5)) || (actionState == 6)
            ) {
            recognizedCommand = (unsigned short)(facing == '\x01');
            if (actionState == 0xa5) {
                cpuBehaviorState = 0;
            }
            inputY = 0;
            inputX = 0;
            return;
        }
    }
    if ((cpuBehaviorState == 5) && (actionState < 0x32)) {
        cpuBehaviorState = 0;
        recognizedCommand = (unsigned short)(facing == '\x01');
    }
    else if ((cpuBehaviorState == 6) && (actionState < 0x32)) {
        cpuBehaviorState = 7;
        recognizedCommand = (unsigned short)(facing == '\x01');
    }
    else if ((cpuBehaviorState == 7) && (actionState == 0xa3)) {
        inputX = -facing;
        buttonPulse[1] = 1;
        if (actionState == 0xe7) {
            cpuBehaviorState = 0;
        }
    }
    else if ((cpuBehaviorState == 8) && (actionState < 0x32)) {
        recognizedCommand = (unsigned short)(facing == '\x01');
        cpuBehaviorState = 9;
    }
    else if ((cpuBehaviorState == 9) && (actionState == 0xa3)) {
        inputX = -facing;
        buttonPulse[0] = 1;
        if (actionState == 0xe6) {
            cpuBehaviorState = 0;
        }
    }
    else if ((cpuBehaviorState == 10) && (actionState < 0x32)) {
        inputY = 0;
        buttonPulse[0] = 1;
        if (actionState == 200) {
            cpuBehaviorState = 0;
        }
    }
    else {
        if ((((1 < attackCollisionResult) && (hitstopFrames == 0)) &&
            (
            (float)(unsigned short)RandomRange(0, 100) < cpuDifficultyLevel * 25.0f)) &&
            ((cpuBehaviorState != 0 && (cpuBehaviorState != 2)))) {
            cpuDecisionRoll = (unsigned short)RandomRange(0, 1000);
            if (actionState == 200) {
                if (((*opponentSlot)->positionY < 0.0) &&
                    (cpuDecisionRoll < 0x96)) {
                    buttonPulse[1] = 1;
                    inputY = 1;
                    return;
                }
                if ((distance.forward < 40.0) && (cpuDecisionRoll < 400)) {
                    buttonPulse[0] = 1;
                    inputY = 1;
                    return;
                }
                if ((distance.forward < 50.0) && (cpuDecisionRoll < 400)) {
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
                if (((distance.forward < 100.0) && (0x96 < cpuDecisionRoll)) && (cpuDecisionRoll < 600)
                    ) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    return;
                }
                if (0x3b6 < cpuDecisionRoll) {
                    cpuBehaviorState = 4;
                    inputY = 0xff;
                    inputX = (unsigned short)RandomRange(0, 2) + -1;
                    return;
                }
                if (600 < cpuDecisionRoll) {
                    cpuBehaviorState = 1;
                    if ((unsigned short)RandomRange(0, 4) == 0) {
                        cpuBehaviorState = 5;
                    }
                    if ((unsigned short)RandomRange(0, 3) == 0) {
                        cpuBehaviorState = 6;
                    }
                    return;
                }
            }
            if (actionState == 0xc9) {
                if ((((*opponentSlot)->positionY < 0.0) &&
                    (cpuDecisionRoll < 400)) && (attackCollisionResult == 3)) {
                    recognizedCommand = 0x14;
                    return;
                }
                if ((((*opponentSlot)->positionY < 0.0) &&
                    (400 < cpuDecisionRoll)) &&
                    ((cpuDecisionRoll < 500 && (meter >= 1000)))) {
                    recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x78;
                    return;
                }
                if (((((*opponentSlot)->positionY < 0.0) &&
                    (400 < cpuDecisionRoll)) && (cpuDecisionRoll < 700)) && (distance.forward < 90.0)
                    ) {
                    inputY = 0xff;
                    inputX = facing;
                    return;
                }
                if (cpuDecisionRoll < 0x96) {
                    buttonPulse[2] = 1;
                    inputY = 1;
                    return;
                }
                if ((0x96 < cpuDecisionRoll) && (cpuDecisionRoll < 400)) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    return;
                }
                if ((400 < cpuDecisionRoll) && (cpuDecisionRoll < 0x226)) {
                    buttonPulse[2] = 1;
                    inputY = 0;
                    return;
                }
                if ((0x226 < cpuDecisionRoll) && (cpuDecisionRoll < 600)) {
                    recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x1e;
                    return;
                }
                if (((600 < cpuDecisionRoll) && (cpuDecisionRoll < 0x26c)) &&
                    (distance.forward > 80.0)) {
                    recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x46;
                    return;
                }
                if (0x398 < cpuDecisionRoll) {
                    cpuBehaviorState = 4;
                    inputY = 0xff;
                    inputX = (unsigned short)RandomRange(0, 2) + -1;
                    return;
                }
                if (499 < cpuDecisionRoll) {
                    cpuBehaviorState = 1;
                    if ((unsigned short)RandomRange(0, 2) == 0) {
                        cpuBehaviorState = 5;
                    }
                    if ((unsigned short)RandomRange(0, 2) == 0) {
                        cpuBehaviorState = 6;
                    }
                    if ((unsigned short)RandomRange(0, 3) == 0) {
                        cpuBehaviorState = 8;
                    }
                    if (distance.forward < 45.0) {
                        if ((unsigned short)RandomRange(0, 2) == 0) {
                            cpuBehaviorState = 10;
                        }
                    }
                    return;
                }
            }
            if (actionState == 0xca) {
                if (((((*opponentSlot)->positionY < 0.0) &&
                    ((*opponentSlot)->positionY < -50.0)) &&
                    ((distance.forward < 70.0 && ((cpuDecisionRoll < 200 && (attackCollisionResult == 3))))))
                    && (meter == 3000)) {
                    recognizedCommand = 0x7a;
                    return;
                }
                if ((((*opponentSlot)->positionY < 0.0) &&
                    (199 < cpuDecisionRoll)) && (cpuDecisionRoll < 400)) {
                    buttonPulse[2] = 1;
                    inputY = 0;
                    return;
                }
                if ((((*opponentSlot)->positionY < 0.0) &&
                    (400 < cpuDecisionRoll)) && (cpuDecisionRoll < 500)) {
                    recognizedCommand = 0xb;
                    return;
                }
                if ((((*opponentSlot)->positionY < 0.0) &&
                    (399 < cpuDecisionRoll)) && ((cpuDecisionRoll < 500 && (attackCollisionResult == 3)))) {
                    recognizedCommand = (unsigned short)RandomRange(0, 2) + 100;
                    return;
                }
                if (((0 < cpuDecisionRoll) && (cpuDecisionRoll < 400)) && (distance.forward < 90.0)) {
                    buttonPulse[2] = 1;
                    inputY = 0;
                    if ((unsigned short)RandomRange(0, 10) < 7) {
                        inputY = 1;
                    }
                    return;
                }
                if (((0x1e0 < cpuDecisionRoll) && (cpuDecisionRoll < 0x226)) &&
                    ((attackCollisionResult == 3 && (meter >= 1000)))) {
                    recognizedCommand = (unsigned short)RandomRange(0, 3) + 0xaa;
                    return;
                }
                if ((0x226 < cpuDecisionRoll) && (cpuDecisionRoll < 600)) {
                    recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x1e;
                    return;
                }
                if (((600 < cpuDecisionRoll) && (cpuDecisionRoll < 0x26c)) &&
                    (distance.forward > 80.0)) {
                    recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x46;
                    return;
                }
                if (0x26c < cpuDecisionRoll) {
                    cpuBehaviorState = 1;
                    if ((unsigned short)RandomRange(0, 2) == 0) {
                        cpuBehaviorState = 5;
                    }
                    if ((unsigned short)RandomRange(0, 2) == 0) {
                        cpuBehaviorState = 6;
                    }
                    if ((unsigned short)RandomRange(0, 3) == 0) {
                        cpuBehaviorState = 8;
                    }
                    if (distance.forward < 45.0) {
                        if ((unsigned short)RandomRange(0, 2) == 0) {
                            cpuBehaviorState = 10;
                        }
                    }
                    return;
                }
            }
            if (actionState == 0xcb) {
                if ((((*opponentSlot)->positionY < 0.0) &&
                    (cpuDecisionRoll < 200)) &&
                    ((attackCollisionResult == 3 &&
                    ((distance.vertical < 70.0 && (icGauge > 500.0))))))
                {
                    recognizedCommand = 0xc;
                    return;
                }
                if ((((0 < cpuDecisionRoll) && (cpuDecisionRoll < 100)) && (attackCollisionResult != 3)) &&
                    (icGauge > 500.0)) {
                    recognizedCommand = 10;
                    if ((unsigned short)RandomRange(0, 2) == 0) {
                        recognizedCommand = 0xb;
                    }
                    return;
                }
                if ((0xfa < cpuDecisionRoll) && (cpuDecisionRoll < 0x226)) {
                    recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x1e;
                    return;
                }
                if (((0x226 < cpuDecisionRoll) && (cpuDecisionRoll < 600)) &&
                    ((attackCollisionResult == 3 &&
                    ((meter >= 1000 && (distance.forward < 90.0)))))) {
                    recognizedCommand = (unsigned short)RandomRange(0, 3) + 0xaa;
                    return;
                }
                if (((600 < cpuDecisionRoll) && (cpuDecisionRoll < 0x2a8)) &&
                    (distance.forward > 80.0)) {
                    recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x46;
                    return;
                }
                if (799 < cpuDecisionRoll) {
                    cpuBehaviorState = 1;
                    return;
                }
            }
            if (actionState == 0xcc) {
                if (((*opponentSlot)->positionY < 0.0) &&
                    (cpuDecisionRoll < 0x96)) {
                    buttonPulse[1] = 1;
                    inputY = 1;
                    return;
                }
                if ((distance.forward < 40.0) && (cpuDecisionRoll < 400)) {
                    buttonPulse[0] = 1;
                    inputY = 1;
                    return;
                }
                if ((distance.forward < 50.0) && (cpuDecisionRoll < 400)) {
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
                if (((distance.forward < 100.0) && (0x96 < cpuDecisionRoll)) && (cpuDecisionRoll < 600)
                    ) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    return;
                }
                if (0x3b6 < cpuDecisionRoll) {
                    cpuBehaviorState = 4;
                    inputY = 0xff;
                    inputX = (unsigned short)RandomRange(0, 2) + -1;
                    return;
                }
                if (500 < cpuDecisionRoll) {
                    cpuBehaviorState = 1;
                    if ((unsigned short)RandomRange(0, 4) == 0) {
                        cpuBehaviorState = 5;
                    }
                    if ((unsigned short)RandomRange(0, 3) == 0) {
                        cpuBehaviorState = 6;
                    }
                    if ((unsigned short)RandomRange(0, 2) == 0) {
                        cpuBehaviorState = 8;
                    }
                    if (distance.forward < 45.0) {
                        if ((unsigned short)RandomRange(0, 3) == 0) {
                            cpuBehaviorState = 10;
                        }
                    }
                    return;
                }
            }
            if (actionState == 0xcd) {
                if ((((*opponentSlot)->positionY < 0.0) &&
                    (cpuDecisionRoll < 400)) && (attackCollisionResult == 3)) {
                    recognizedCommand = 0x14;
                    return;
                }
                if ((((*opponentSlot)->positionY < 0.0) &&
                    (400 < cpuDecisionRoll)) && ((cpuDecisionRoll < 700 && (distance.forward < 90.0)))
                    ) {
                    inputY = 0xff;
                    inputX = facing;
                    return;
                }
                if (cpuDecisionRoll < 200) {
                    buttonPulse[2] = 1;
                    inputY = 1;
                    return;
                }
                if ((200 < cpuDecisionRoll) && (cpuDecisionRoll < 0x15e)) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    return;
                }
                if ((0x15e < cpuDecisionRoll) && (cpuDecisionRoll < 0x226)) {
                    buttonPulse[2] = 1;
                    inputY = 0;
                    return;
                }
                if ((0x226 < cpuDecisionRoll) && (cpuDecisionRoll < 600)) {
                    recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x1e;
                    return;
                }
                if (((600 < cpuDecisionRoll) && (cpuDecisionRoll < 0x26c)) &&
                    (distance.forward > 80.0)) {
                    recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x46;
                    return;
                }
                if (0x398 < cpuDecisionRoll) {
                    cpuBehaviorState = 4;
                    inputY = 0xff;
                    inputX = (unsigned short)RandomRange(0, 2) + -1;
                    return;
                }
                if (0x28a < cpuDecisionRoll) {
                    cpuBehaviorState = 1;
                    if ((unsigned short)RandomRange(0, 4) == 0) {
                        cpuBehaviorState = 5;
                    }
                    if ((unsigned short)RandomRange(0, 2) == 0) {
                        cpuBehaviorState = 6;
                    }
                    if ((unsigned short)RandomRange(0, 2) == 0) {
                        cpuBehaviorState = 8;
                    }
                    if (distance.forward < 45.0) {
                        if ((unsigned short)RandomRange(0, 4) == 0) {
                            cpuBehaviorState = 10;
                        }
                    }
                    return;
                }
            }
            if (actionState == 0xce) {
                if (((cpuDecisionRoll < 200) && (attackCollisionResult == 3)) &&
                    (icGauge > 500.0)) {
                    recognizedCommand = 0xc;
                    return;
                }
                if (((0 < cpuDecisionRoll) && (cpuDecisionRoll < 100)) &&
                    ((attackCollisionResult != 3 && (icGauge > 500.0)))) {
                    recognizedCommand = 10;
                    if ((unsigned short)RandomRange(0, 2) == 0) {
                        recognizedCommand = 0xb;
                    }
                    return;
                }
                if ((0xfa < cpuDecisionRoll) && (cpuDecisionRoll < 0x226)) {
                    recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x1e;
                    return;
                }
                if ((((0x226 < cpuDecisionRoll) && (cpuDecisionRoll < 600)) && (attackCollisionResult == 3))
                    && ((meter >= 1000 && (distance.forward < 70.0)))) {
                    recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x78;
                    return;
                }
                if (((600 < cpuDecisionRoll) && (cpuDecisionRoll < 0x2a8)) &&
                    (distance.forward > 80.0)) {
                    recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x46;
                    return;
                }
                if (799 < cpuDecisionRoll) {
                    cpuBehaviorState = 1;
                    return;
                }
            }
            if (actionState == 0xcf) {
                if (((*opponentSlot)->positionY < 0.0) &&
                    (cpuDecisionRoll < 300)) {
                    buttonPulse[1] = 1;
                    return;
                }
                if ((distance.forward < 60.0) && (cpuDecisionRoll < 400)) {
                    buttonPulse[0] = 1;
                    return;
                }
                if (((distance.forward < 125.0) && (399 < cpuDecisionRoll)) && (cpuDecisionRoll < 700))
                {
                    buttonPulse[2] = 1;
                    inputY = 0;
                    return;
                }
                if (699 < cpuDecisionRoll) {
                    cpuBehaviorState = 1;
                    if ((unsigned short)RandomRange(0, 4) == 0) {
                        cpuBehaviorState = 3;
                    }
                    return;
                }
            }
            if (actionState == 0xd0) {
                if (((0x14 < cpuDecisionRoll) &&
                    (cpuDecisionRoll < (int)((unsigned int)(attackCollisionResult != 3) * 0x32 + 0x32))) &&
                    ((*opponentSlot)->positionY < 0.0)) {
                    recognizedCommand = 0x1e;
                    if ((unsigned short)RandomRange(0, 2) == 0) {
                        recognizedCommand = 0x20;
                    }
                    return;
                }
                if ((0x3c < cpuDecisionRoll) && (cpuDecisionRoll < 300)) {
                    buttonPulse[2] = 1;
                    return;
                }
                if (0x3b6 < cpuDecisionRoll) {
                    inputX = (unsigned short)RandomRange(0, 2) + -1;
                    return;
                }
                if (0x289 < cpuDecisionRoll) {
                    cpuBehaviorState = 3;
                    return;
                }
            }
            if (actionState == 0xd1) {
                if (((0x14 < cpuDecisionRoll) &&
                    (cpuDecisionRoll < (int)((unsigned int)(attackCollisionResult != 3) * 0x32 + 0x32))) &&
                    ((*opponentSlot)->positionY < 0.0)) {
                    recognizedCommand = 0x1e;
                    if ((unsigned short)RandomRange(0, 2) == 0) {
                        recognizedCommand = 0x20;
                    }
                    return;
                }
                if (0x289 < cpuDecisionRoll) {
                    cpuBehaviorState = 3;
                    return;
                }
            }
        }
        if ((float)(unsigned short)RandomRange(0, 100) < 25.0f * cpuDifficultyLevel) {
            cpuDecisionRoll = (unsigned short)RandomRange(0, 1000);
            if (positionY == 0.0) {
                if (((*opponentSlot)->positionY == 0.0) &&
                    ((*opponentSlot)->actionState != 99)) {
                    if ((distance.forward < 40.0) &&
                        (((*opponentSlot)->positionY == 0.0 &&
                        (cpuDecisionRoll < 5)))) {
                        buttonPulse[2] = 1;
                        inputX = -facing;
                        inputY = 0;
                        return;
                    }
                    if (distance.forward < 35.0) {
                        if (cpuDecisionRoll <
                            (int)(((*opponentSlot)->actionState > 49 && (*opponentSlot)->actionState < 156 ? 1 : 0) * 0x1e + 0x19 +
                            (unsigned int)((*opponentSlot)->actionState < 0x31) * 0x14)) {
                            buttonPulse[0] = 1;
                            inputY = 1;
                            return;
                        }
                    }
                    if ((distance.forward < 50.0) && (0x3c < cpuDecisionRoll)) {
                        if (cpuDecisionRoll <
                            (int)(((*opponentSlot)->actionState > 49 && (*opponentSlot)->actionState < 156 ? 1 : 0) * 0x1e + 0x50 +
                            (unsigned int)((*opponentSlot)->actionState < 0x31) * 0x14)) {
                            buttonPulse[0] = 1;
                            inputY = 0;
                            return;
                        }
                    }
                    if ((distance.forward < 70.0) && (0x82 < cpuDecisionRoll)) {
                        if (cpuDecisionRoll <
                            (int)(((*opponentSlot)->actionState > 49 && (*opponentSlot)->actionState < 156 ? 1 : 0) * 0x1e + 0x91 +
                            (unsigned int)((*opponentSlot)->actionState < 0x31) * 0x14)) {
                            buttonPulse[1] = 1;
                            inputY = 1;
                            return;
                        }
                    }
                    if ((distance.forward < 100.0) && (200 < cpuDecisionRoll)) {
                        if (cpuDecisionRoll <
                            (int)(((*opponentSlot)->actionState > 49 && (*opponentSlot)->actionState < 156 ? 1 : 0) * 0x1e + 0xeb +
                            (unsigned int)((*opponentSlot)->actionState < 0x31) * 0x14)) {
                            buttonPulse[1] = 1;
                            inputY = 0;
                            return;
                        }
                    }
                    if ((((distance.forward < 120.0) && (distance.forward > 100.0)) &&
                        (300 < cpuDecisionRoll)) && (cpuDecisionRoll < 0x136)) {
                        buttonPulse[2] = 1;
                        return;
                    }
                    if (((distance.forward > 80.0) && (cpuDecisionRoll < 0x154)) &&
                        (0x140 < cpuDecisionRoll)) {
                        recognizedCommand = 0x1e;
                        return;
                    }
                    if (((distance.forward > 150.0) && (cpuDecisionRoll < 0x172)) &&
                        (0x15e < cpuDecisionRoll)) {
                        recognizedCommand = 0x20;
                        return;
                    }
                    if (((cpuDecisionRoll < 400) && (0x1a4 < cpuDecisionRoll)) &&
                        (distance.forward > 150.0)) {
                        recognizedCommand = (short)facing;
                        cpuBehaviorState = 5;
                        return;
                    }
                    if (((cpuDecisionRoll <
                        (int)(((*opponentSlot)->actionState > 49 && (*opponentSlot)->actionState < 156 ? 1 : 0) * 100 + 0x1e0 +
                        (unsigned int)((*opponentSlot)->actionState < 0x31) * 0x14)) &&
                        (0x1c2 < cpuDecisionRoll)) && (distance.forward < 100.0)) {
                        cpuBehaviorState = 6;
                        return;
                    }
                    if (((cpuDecisionRoll <
                        (int)(((*opponentSlot)->actionState > 49 && (*opponentSlot)->actionState < 156 ? 1 : 0) * 100 + 0x276 +
                        (unsigned int)((*opponentSlot)->actionState < 0x31) * 0x14)) &&
                        (600 < cpuDecisionRoll)) && (distance.forward < 100.0)) {
                        cpuBehaviorState = 6;
                        return;
                    }
                    if (((distance.forward < 220.0) && (cpuDecisionRoll < 700)) &&
                        ((0x2c6 < cpuDecisionRoll && (icGauge > 500.0))))
                    {
                        recognizedCommand = 0xc;
                        return;
                    }
                }
                if ((*opponentSlot)->positionY < 0.0) {
                    if ((*opponentSlot)->velocityY < 0.0) {
                        if (((distance.forward < 80.0) && (distance.vertical < 120.0)) &&
                            (cpuDecisionRoll < 10)) {
                            inputY = 0xff;
                            inputX = -facing;
                            return;
                        }
                        if (((((distance.forward < distance.vertical * 0.5) && (distance.vertical > 50.0)) &&
                            (distance.vertical < 180.0)) &&
                            ((0x28 < cpuDecisionRoll && (cpuDecisionRoll < 0x46)))) &&
                            (meter >= 1000)) {
                            recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x78;
                            return;
                        }
                    }
                    if ((*opponentSlot)->velocityY > 0.0) {
                        if (((distance.forward < 140.0) && (distance.vertical < 110.0)) &&
                            ((distance.vertical > 80.0 && (cpuDecisionRoll < 0x28)))) {
                            buttonPulse[1] = 1;
                            inputY = 0;
                            return;
                        }
                        if (((((distance.forward < distance.vertical * 0.5) && (distance.vertical > 50.0)) &&
                            (distance.vertical < 180.0)) &&
                            ((0x28 < cpuDecisionRoll && (cpuDecisionRoll < 0x46)))) &&
                            (meter >= 1000)) {
                            recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x78;
                            return;
                        }
                        if (((distance.forward < 80.0) && (distance.vertical > 130.0)) &&
                            ((distance.vertical < 160.0 &&
                            ((0x46 < cpuDecisionRoll && (cpuDecisionRoll < 0x50)))))) {
                            recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x14;
                            return;
                        }
                    }
                }
            }
            if ((positionY < 0.0) && (cpuBehaviorState != 3)) {
                if ((*opponentSlot)->positionY == 0.0) {
                    if ((((distance.forward < 70.0) && (distance.vertical < 60.0)) &&
                        (positionY < (*opponentSlot)->positionY)) &&
                        (cpuDecisionRoll < 200)) {
                        buttonPulse[0] = 1;
                        return;
                    }
                    if (((distance.forward < 50.0) && (distance.vertical < 100.0)) &&
                        (cpuDecisionRoll < 400)) {
                        buttonPulse[1] = 1;
                        return;
                    }
                    if (((distance.forward < 80.0) && (distance.vertical > 40.0)) &&
                        ((distance.vertical < 60.0 &&
                        ((((*opponentSlot)->positionY > positionY &&
                        (400 < cpuDecisionRoll)) && (cpuDecisionRoll < 0x26c)))))) {
                        buttonPulse[2] = 1;
                        return;
                    }
                    if ((0x28a < cpuDecisionRoll) && (cpuDecisionRoll < 0x294)) {
                        recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x1e;
                        return;
                    }
                }
                if ((*opponentSlot)->positionY < 0.0) {
                    if (((distance.forward < 70.0) && (distance.vertical < 60.0)) &&
                        ((positionY < (*opponentSlot)->positionY &&
                        (cpuDecisionRoll < 200)))) {
                        buttonPulse[0] = 1;
                        return;
                    }
                    if (((distance.forward < 50.0) && (distance.vertical < 100.0)) &&
                        (cpuDecisionRoll < 400)) {
                        buttonPulse[1] = 1;
                        return;
                    }
                    if (((distance.forward < 80.0) && (distance.vertical > 40.0)) &&
                        (((distance.vertical < 60.0 &&
                        (((*opponentSlot)->positionY > positionY &&
                        (400 < cpuDecisionRoll)))) && (cpuDecisionRoll < 0x26c)))) {
                        buttonPulse[2] = 1;
                        return;
                    }
                    if ((0x28a < cpuDecisionRoll) && (cpuDecisionRoll < 700)) {
                        recognizedCommand = (unsigned short)RandomRange(0, 3) + 0x1e;
                        return;
                    }
                }
            }
        }
        if (actionState < 50 &&
            (((*opponentSlot)->actionState > 149 && (*opponentSlot)->actionState < 156) ||
            ((*opponentSlot)->actionState > 49 && (*opponentSlot)->actionState < 59)) &&
            positionY == 0.0 && (float)(unsigned short)RandomRange(0, 100) < 1.0f * cpuDifficultyLevel) {
            if (distance.forward < 100.0) { recognizedCommand = (unsigned short)(facing == 1); }
            return;
        }
        if ((unsigned short)RandomRange(0, 1000) < 2) {
            cpuBehaviorState = 4;
            return;
        }
        if ((unsigned short)RandomRange(0, 100) < 2) {
            if ((float)(unsigned short)RandomRange(0, 100) < 8.0f * cpuDifficultyLevel) {
                cpuBehaviorState = 3;
            } else { cpuBehaviorState = 0; }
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
