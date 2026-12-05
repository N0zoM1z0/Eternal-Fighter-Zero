// Ayu CPU input generation, command selection and movement decisions.
#include "CharacterViews.h"
#include <math.h>

void Character01::Slot05()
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
        ((actionState > 149 && actionState < 157 ? 1 : 0) * 2000 + 1)) {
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

    if ((actionState == 0xa8) && (frameTick < 6)) {
        if (((*opponentSlot)->actionState != 200) &&
            (((((*opponentSlot)->actionState != 0xcc &&
            ((*opponentSlot)->actionState < 0xfa)) &&
            ((*opponentSlot)->positionY == 0.0)) &&
            ((*opponentSlot)->remainingHitCount == 0)))) {
            if ((distance.forward < 40.0) &&
                (
                (float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 3.0f)) {
                buttonPulse[0] = 1;
                inputY = 1;
                return;
            }
            if ((distance.forward < 60.0) &&
                (
                (float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 3.0f)) {
                buttonPulse[0] = 1;
                inputY = 0;
                return;
            }
        }
        if (((((*opponentSlot)->actionState == 0xc9) ||
            ((*opponentSlot)->actionState == 0xca)) ||
            ((*opponentSlot)->actionState == 0xcd)) &&
            ((((*opponentSlot)->actionState < 0xfa &&
            ((*opponentSlot)->positionY == 0.0)) &&
            ((*opponentSlot)->remainingHitCount == 0)))) {
            if (((distance.forward > 40.0) && (distance.forward < 80.0)) &&
                (
                (float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 3.0f)) {
                buttonPulse[1] = 1;
                inputY = 0;
                return;
            }
            if (((distance.forward > 80.0) && (distance.forward < 140.0)) &&
                (
                (float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 3.0f)) {
                buttonPulse[0] = 2;
                inputY = 0;
                inputX = facing;
                return;
            }
        }
    }
    if ((actionState == 0xa8) || (actionState == 0xa9)) {
        if (distance.forward < 100.0) {

            if (((float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 3.0f) &&
                (icGauge > 500.0)) {
                recognizedCommand = 0x20;
                return;
            }

            if ((float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 3.0f + (float)((int)(icGauge > 500.0) << 1))
            {
                recognizedCommand = 0x16;
                return;
            }

            if (((float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 4.0f) &&
                (meter >= 1000)) {

                recognizedCommand = ((unsigned short)RandomRange(0,2)) + 0x78;
                return;
            }

            if (((float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 1.0f) &&
                (meter == 3000)) {
                recognizedCommand = 0x5d;
                return;
            }
        }
        if (((distance.forward < 160.0) &&
            (
            (float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 3.0f)) &&
            (icGauge > 500.0)) {
            recognizedCommand = 0xc;
            return;
        }
        if (((distance.forward < 220.0) &&
            (
            (float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 2.0f)) &&
            (meter >= 2000)) {

            recognizedCommand = ((unsigned short)RandomRange(0,1)) + 0x65;
            return;
        }
        if (((distance.forward < 220.0) &&
            (
            (float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 5.0f)) &&
            (icGauge > 500.0)) {
            recognizedCommand = 0x16;
            return;
        }
    }
    if (((actionState == 0xaa) && (animationFrame == 1)) &&
        (frameTick == 0)) {

        if ((float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 5.0f) {
            cpuBehaviorState = 3;
            return;
        }
        if (((positionY - (*opponentSlot)->positionY > 0.0) &&
            (positionY - (*opponentSlot)->positionY <
            40.0)) &&
            ((distance.forward < 80.0 &&
            (
            (float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 5.0f)))) {
            buttonPulse[0] = 1;
            return;
        }
        if (((positionY - (*opponentSlot)->positionY > -30.0) &&
            (positionY - (*opponentSlot)->positionY <
            0.0)) &&
            ((distance.forward < 100.0 &&
            (
            (float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 5.0f)))) {
            buttonPulse[1] = 1;
            return;
        }
        if ((((positionY - (*opponentSlot)->positionY > -80.0) &&
            (positionY - (*opponentSlot)->positionY <
            30.0)) && (distance.vertical > 30.0)) &&
            ((distance.forward < 100.0 &&
            (
            (float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 5.0f)))) {
            buttonPulse[2] = 1;
            inputY = 0;
            return;
        }
        if (((distance.vertical < 50.0) && (distance.forward < 100.0)) &&
            (
            (float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 2.0f)) {
            recognizedCommand = 0x16;
            return;
        }
    }
    if (((((*opponentSlot)->actionState == 0xa8) ||
        ((*opponentSlot)->actionState == 0xa9)) ||
        ((*opponentSlot)->actionState == 0xaa)) &&
        (((positionY == 0.0 &&
        ( (float)((unsigned short)RandomRange(0,100)) < 15.0f * cpuDifficultyLevel
        )) && ((cpuBehaviorState != 2 &&
        ((*opponentSlot)->hitstunFrames == 0)))))) {

        cpuDecisionRoll = (unsigned short)RandomRange(0,100);
        if ((cpuDecisionRoll < 4) && (icGauge > 500.0)) {
            recognizedCommand = 0x20;
            return;
        }
        if ((cpuDecisionRoll < 10) && (icGauge > 500.0)) {
            recognizedCommand = 0x14;
            return;
        }
        if ((cpuDecisionRoll < 0xd) && (icGauge > 500.0))
        {
            recognizedCommand = 0x16;
            return;
        }
        if (((cpuDecisionRoll < 0x11) && (0xc < cpuDecisionRoll)) &&
            (meter >= 1000)) {

            recognizedCommand = ((unsigned short)RandomRange(0,2)) * 0x78;
            return;
        }
        if (((cpuDecisionRoll < 0x10) && (0x12 < cpuDecisionRoll)) &&
            (meter == 3000)) {
            recognizedCommand = 0x5d;
            return;
        }
    }
    if (((((*opponentSlot)->actionState == 0xa8) ||
        ((*opponentSlot)->actionState == 0xa9)) ||
        ((*opponentSlot)->actionState == 0xaa)) &&
        ((((positionY < 0.0 &&
        (
        (float)((unsigned short)RandomRange(0,100)) < 15.0f * cpuDifficultyLevel)) &&
        (cpuBehaviorState != 2)) &&
        ((*opponentSlot)->hitstunFrames == 0)))) {

        cpuDecisionRoll = (unsigned short)RandomRange(0,100);
        if (cpuDecisionRoll < 0x14) {
            cpuBehaviorState = 2;
            return;
        }
        if ((distance.forward < 100.0) && (cpuDecisionRoll < 0x16)) {
            recognizedCommand = 0x16;
            return;
        }
    }
    if ((icGauge > 500.0 || icActive > 0) &&
        (float)(unsigned short)RandomRange(0,100) < 8.0f * cpuDifficultyLevel &&
        (*opponentSlot)->actionState > 149 && (*opponentSlot)->actionState < 157 &&
        (actionState == 0xfa || actionState == 0xfb || actionState == 0x104 ||
        actionState == 0x105 || actionState == 0x106 || actionState == 0x132 ||
        actionState == 0x133 || actionState == 0x134 || actionState == 0x13b ||
        actionState == 0x13c || actionState == 0x13d)) {

        recognizedCommand = 0x34;

        return;
    }

    if (((0 < cpuBehaviorState) && (0x31 < actionState)) &&
        (actionState < 0x9e)) {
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

        inputX = ((unsigned short)RandomRange(0,2)) + -1;
        if (((actionState == 4) || (actionState == 5)) ||
            (actionState == 6)) {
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
        cpuBehaviorState = 6;
    }
    else if ((cpuBehaviorState == 6) && (actionState == 9)) {
        cpuBehaviorState = 0;
        buttonPulse[1] = 1;
    }
    else {
        if ((((1 < attackCollisionResult) && (hitstopFrames == 0)) &&
            (
            (float)((unsigned short)RandomRange(0,100)) < cpuDifficultyLevel * 25.0f)) &&
            ((cpuBehaviorState != 1 && (cpuBehaviorState != 2)))) {

            cpuDecisionRoll = (unsigned short)RandomRange(0,1000);
            if (actionState == 200) {
                if (((*opponentSlot)->positionY < 0.0) &&
                    (cpuDecisionRoll < 300)) {
                    buttonPulse[1] = 1;
                    inputY = 1;
                    return;
                }
                if ((distance.forward < 60.0) && (cpuDecisionRoll < 400)) {
                    buttonPulse[0] = 1;
                    inputY = 1;
                    return;
                }
                if ((distance.forward < 80.0) && (cpuDecisionRoll < 400)) {
                    buttonPulse[0] = 1;
                    inputY = 0;
                    if (attackCollisionResult == 2 && (unsigned short)RandomRange(0,100) < 20) {
                        buttonPulse[2] = 1;
                        inputY = 1;
                    }
                    return;
                }
                if (((distance.forward < 125.0) && (399 < cpuDecisionRoll)) &&
                    (cpuDecisionRoll < 700)) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    return;
                }
                if (0x3b6 < cpuDecisionRoll) {
                    cpuBehaviorState = 4;
                    inputY = 0xff;

                    inputX = ((unsigned short)RandomRange(0,2)) + -1;
                    return;
                }
                if (699 < cpuDecisionRoll) {
                    cpuBehaviorState = 1;

                    if ((unsigned short)RandomRange(0,4) == 0) {
                        cpuBehaviorState = 5;
                    }
                    return;
                }
            }
            if (actionState == 0xc9) {
                if ((((*opponentSlot)->positionY < 0.0) &&
                    (cpuDecisionRoll < 300)) && (attackCollisionResult == 3)) {
                    recognizedCommand = 0x14;
                    return;
                }
                if ((((*opponentSlot)->positionY < 0.0) &&
                    (299 < cpuDecisionRoll)) && (cpuDecisionRoll < 600)) {
                    recognizedCommand = 0x1f;
                    return;
                }
                if (((((*opponentSlot)->positionY < 0.0) &&
                    (599 < cpuDecisionRoll)) && (cpuDecisionRoll < 700)) &&
                    (distance.forward < 90.0)) {
                    buttonPulse[2] = 1;
                    inputX = facing;
                    return;
                }
                if (cpuDecisionRoll < 200) {
                    buttonPulse[2] = 1;
                    inputY = 1;
                    return;
                }
                if ((cpuDecisionRoll < 500) && (attackCollisionResult == 3)) {
                    buttonPulse[2] = 1;
                    inputY = 0;
                    return;
                }
                if ((cpuDecisionRoll < 300) && (attackCollisionResult == 2)) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    inputX = facing;
                    return;
                }
                if ((299 < cpuDecisionRoll) && (cpuDecisionRoll < 500)) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    return;
                }
                if (0x398 < cpuDecisionRoll) {
                    cpuBehaviorState = 4;
                    inputY = 0xff;

                    inputX = ((unsigned short)RandomRange(0,2)) + -1;
                    return;
                }
                if (499 < cpuDecisionRoll) {
                    cpuBehaviorState = 1;

                    if ((unsigned short)RandomRange(0,3) == 0) {
                        cpuBehaviorState = 5;
                    }
                    return;
                }
            }
            if (actionState == 0xca) {
                if ((((*opponentSlot)->positionY < 0.0) &&
                    (cpuDecisionRoll < 200)) && (attackCollisionResult == 3)) {
                    recognizedCommand = 0x14;
                    return;
                }
                if ((((*opponentSlot)->positionY < 0.0) &&
                    (199 < cpuDecisionRoll)) && (cpuDecisionRoll < 400)) {
                    recognizedCommand = 0x1f;
                    return;
                }
                if ((((*opponentSlot)->positionY < 0.0) &&
                    (399 < cpuDecisionRoll)) &&
                    ((cpuDecisionRoll < 500 && (meter >= 1000)))) {

                    recognizedCommand = ((unsigned short)RandomRange(0,2)) + 100;
                    return;
                }
                if (cpuDecisionRoll <
                    (int)((int)(attackCollisionResult == 3) * 200 + 200)) {
                    buttonPulse[2] = 1;
                    inputY = 1;
                    return;
                }
                if (((cpuDecisionRoll < 500) && (attackCollisionResult == 3)) &&
                    (distance.forward < 100.0)) {
                    buttonPulse[2] = 1;
                    inputY = 0;
                    return;
                }
                if (((499 < cpuDecisionRoll) && (cpuDecisionRoll < 0x226))
                    && (icGauge > 500.0)) {
                    recognizedCommand = 10;
                    return;
                }
                if ((0x225 < cpuDecisionRoll) && (cpuDecisionRoll < 600)) {
                    recognizedCommand = 0x1e;
                    return;
                }
                if ((599 < cpuDecisionRoll) && (cpuDecisionRoll < 0x28a)) {
                    recognizedCommand = 0x1f;
                    return;
                }
                if (0x3b6 < cpuDecisionRoll) {
                    cpuBehaviorState = 4;
                    inputY = 0xff;

                    inputX = ((unsigned short)RandomRange(0,2)) + -1;
                    return;
                }
                if (0x289 < cpuDecisionRoll) {
                    cpuBehaviorState = 1;
                    return;
                }
            }
            if (actionState == 0xcb) {
                if ((((*opponentSlot)->positionY < 0.0) &&
                    (cpuDecisionRoll < 200)) && (attackCollisionResult == 3)) {
                    recognizedCommand = 0x14;
                    return;
                }
                if (((0 < cpuDecisionRoll) &&
                    (cpuDecisionRoll <
                    (int)((int)(attackCollisionResult == 3) * 200 + 100))) &&
                    ((icGauge > 500.0 ||
                    (attackCollisionResult == 3)))) {
                    recognizedCommand = 10;
                    return;
                }
                if ((100 < cpuDecisionRoll) && (cpuDecisionRoll < 0x96)) {
                    recognizedCommand = 0x1e;
                    return;
                }
                if ((0x96 < cpuDecisionRoll) && (cpuDecisionRoll < 200)) {
                    recognizedCommand = 0x1f;
                    return;
                }
                if (((200 < cpuDecisionRoll) && (cpuDecisionRoll < 0xfa)) &&
                    (icGauge > 500.0)) {
                    recognizedCommand = 0x34;
                    return;
                }
                if (((0xfa < cpuDecisionRoll) && (cpuDecisionRoll < 400)) &&
                    ((attackCollisionResult == 3 && (meter >= 1000)))) {

                    recognizedCommand = ((unsigned short)RandomRange(0,2)) + 100;
                    return;
                }
                if (((400 < cpuDecisionRoll) && (cpuDecisionRoll < 0x1cc))
                    && (meter >= 1000)) {

                    recognizedCommand = ((unsigned short)RandomRange(0,2)) + 0x6e;
                    return;
                }
                if (0x38e < cpuDecisionRoll) {
                    cpuBehaviorState = 4;
                    inputY = 0xff;

                    inputX = ((unsigned short)RandomRange(0,2)) + -1;
                    return;
                }
                if (0x289 < cpuDecisionRoll) {
                    cpuBehaviorState = 1;
                    return;
                }
            }
            if (actionState == 0xcc) {
                if (((*opponentSlot)->positionY < 0.0) &&
                    (cpuDecisionRoll < 300)) {
                    buttonPulse[1] = 1;
                    inputY = 1;
                    return;
                }
                if ((distance.forward < 60.0) && (cpuDecisionRoll < 400)) {
                    buttonPulse[0] = 1;
                    inputY = 1;
                    return;
                }
                if ((distance.forward < 80.0) && (cpuDecisionRoll < 400)) {
                    buttonPulse[0] = 1;
                    inputY = 0;
                    if (attackCollisionResult == 2 && (unsigned short)RandomRange(0,100) < 20) {
                        buttonPulse[2] = 1;
                        inputY = 1;
                    }
                    return;
                }
                if (((distance.forward < 125.0) && (399 < cpuDecisionRoll)) &&
                    (cpuDecisionRoll < 700)) {
                    buttonPulse[1] = 1;
                    inputY = 0;
                    return;
                }
                if (0x3b6 < cpuDecisionRoll) {
                    cpuBehaviorState = 4;
                    inputY = 0xff;

                    inputX = ((unsigned short)RandomRange(0,2)) + -1;
                    return;
                }
                if (699 < cpuDecisionRoll) {
                    cpuBehaviorState = 1;

                    if ((unsigned short)RandomRange(0,4) == 0) {
                        cpuBehaviorState = 5;
                    }
                    return;
                }
            }
            if (actionState == 0xcd) {
                if ((((*opponentSlot)->positionY < 0.0) &&
                    (cpuDecisionRoll < 200)) && (attackCollisionResult == 3)) {
                    recognizedCommand = 0x14;
                    return;
                }
                if ((((*opponentSlot)->positionY < 0.0) &&
                    (199 < cpuDecisionRoll)) && (cpuDecisionRoll < 400)) {
                    recognizedCommand = 0x1f;
                    return;
                }
                if (((((*opponentSlot)->positionY < 0.0) &&
                    (399 < cpuDecisionRoll)) && (cpuDecisionRoll < 500)) &&
                    (meter >= 1000)) {

                    recognizedCommand = ((unsigned short)RandomRange(0,2)) + 100;
                    return;
                }
                if (cpuDecisionRoll <
                    (int)((int)(attackCollisionResult == 3) * 200 + 200)) {
                    buttonPulse[2] = 1;
                    inputY = 1;
                    return;
                }
                if (((cpuDecisionRoll < 500) && (attackCollisionResult == 3)) &&
                    (distance.forward < 100.0)) {
                    buttonPulse[2] = 1;
                    inputY = 0;
                    return;
                }
                if (((499 < cpuDecisionRoll) && (cpuDecisionRoll < 0x226))
                    && (icGauge > 500.0)) {
                    recognizedCommand = 10;
                    return;
                }
                if ((0x225 < cpuDecisionRoll) && (cpuDecisionRoll < 600)) {
                    recognizedCommand = 0x1e;
                    return;
                }
                if ((599 < cpuDecisionRoll) && (cpuDecisionRoll < 0x28a)) {
                    recognizedCommand = 0x1f;
                    return;
                }
                if (0x3b6 < cpuDecisionRoll) {
                    cpuBehaviorState = 4;
                    inputY = 0xff;

                    inputX = ((unsigned short)RandomRange(0,2)) + -1;
                    return;
                }
                if (0x289 < cpuDecisionRoll) {
                    cpuBehaviorState = 1;
                    return;
                }
            }
            if (actionState == 0xce) {
                if ((((*opponentSlot)->positionY < 0.0) &&
                    (cpuDecisionRoll < 200)) && (attackCollisionResult == 3)) {
                    recognizedCommand = 0x14;
                    return;
                }
                if (((0 < cpuDecisionRoll) &&
                    (cpuDecisionRoll <
                    (int)((int)(attackCollisionResult == 3) * 200 + 100))) &&
                    ((icGauge > 500.0 ||
                    (attackCollisionResult == 3)))) {
                    recognizedCommand = 10;
                    return;
                }
                if ((100 < cpuDecisionRoll) && (cpuDecisionRoll < 0x96)) {
                    recognizedCommand = 0x1e;
                    return;
                }
                if ((0x96 < cpuDecisionRoll) && (cpuDecisionRoll < 200)) {
                    recognizedCommand = 0x1f;
                    return;
                }
                if (((200 < cpuDecisionRoll) && (cpuDecisionRoll < 0xfa)) &&
                    (icGauge > 500.0)) {
                    recognizedCommand = 0x34;
                    return;
                }
                if (((0xfa < cpuDecisionRoll) && (cpuDecisionRoll < 400)) &&
                    ((attackCollisionResult == 3 && (meter >= 1000)))) {

                    recognizedCommand = ((unsigned short)RandomRange(0,2)) + 100;
                    return;
                }
                if (((400 < cpuDecisionRoll) && (cpuDecisionRoll < 0x1cc))
                    && (meter >= 1000)) {

                    recognizedCommand = ((unsigned short)RandomRange(0,2)) + 0x6e;
                    return;
                }
                if (0x289 < cpuDecisionRoll) {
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
                if (((distance.forward < 125.0) && (399 < cpuDecisionRoll)) &&
                    (cpuDecisionRoll < 700)) {
                    buttonPulse[2] = 1;
                    inputY = 0;
                    return;
                }
                if (699 < cpuDecisionRoll) {
                    cpuBehaviorState = 1;

                    if ((unsigned short)RandomRange(0,4) == 0) {
                        cpuBehaviorState = 3;
                    }
                    return;
                }
            }
            if (actionState == 0xd0) {
                if (((cpuDecisionRoll < 0x14) && (attackCollisionResult == 3)) &&
                    ((*opponentSlot)->positionY < 0.0)) {
                    recognizedCommand = 0x14;
                    return;
                }
                if (((0x14 < cpuDecisionRoll) && (cpuDecisionRoll < 0x32))
                    && ((attackCollisionResult == 3 &&
                    ((*opponentSlot)->positionY < 0.0)))) {
                    recognizedCommand = 0x1f;
                    return;
                }
                if ((((0x32 < cpuDecisionRoll) && (cpuDecisionRoll < 0x3c))
                    && (meter >= 1000)) &&
                    ((*opponentSlot)->positionY < 0.0)) {

                    recognizedCommand = ((unsigned short)RandomRange(0,2)) + 0x6e;
                    return;
                }
                if ((0x3c < cpuDecisionRoll) && (cpuDecisionRoll < 300)) {
                    buttonPulse[2] = 1;
                    return;
                }
                if (0x3b6 < cpuDecisionRoll) {

                    inputX = ((unsigned short)RandomRange(0,2)) + -1;
                    return;
                }
                if (0x289 < cpuDecisionRoll) {
                    cpuBehaviorState = 3;
                    return;
                }
            }
            if ((actionState == 0xd1) && (0x289 < cpuDecisionRoll)) {
                cpuBehaviorState = 3;
                return;
            }
        }

        if ((float)((unsigned short)RandomRange(0,100)) < 25.0f * cpuDifficultyLevel) {

            cpuDecisionRoll = (unsigned short)RandomRange(0,1000);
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
                    if ((distance.forward < 45.0) && (cpuDecisionRoll < 0x14)) {
                        buttonPulse[0] = 1;
                        inputY = 1;
                        return;
                    }
                    if ((distance.forward < 60.0) && (cpuDecisionRoll < 0x1e)) {
                        buttonPulse[0] = 1;
                        inputY = 0;
                        return;
                    }
                    if (((distance.forward < 140.0) && (distance.forward > 100.0)) &&
                        (cpuDecisionRoll < 0xf)) {
                        buttonPulse[1] = 1;
                        inputY = 1;
                        return;
                    }
                    if ((distance.forward < 120.0) && (cpuDecisionRoll < 0x14)) {
                        buttonPulse[1] = 1;
                        inputY = 0;
                        return;
                    }
                    if (((distance.forward < 120.0) && (distance.forward > 80.0)) &&
                        ((cpuDecisionRoll < 0x28 && (0x25 < cpuDecisionRoll))))
                    {
                        buttonPulse[2] = 1;
                        inputY = 1;
                        return;
                    }
                    if (((distance.forward < 100.0) && (distance.forward > 80.0)) &&
                        (cpuDecisionRoll < 0x25)) {
                        buttonPulse[2] = 1;
                        inputY = 1;
                        return;
                    }
                    if (((distance.forward < 150.0) && (distance.forward > 80.0)) &&
                        ((cpuDecisionRoll < 0x2a && (0x28 < cpuDecisionRoll))))
                    {
                        recognizedCommand = 0x1e;
                        return;
                    }
                    if ((cpuDecisionRoll < 0x2a) && (0x2f < cpuDecisionRoll))
                    {
                        recognizedCommand = (short)facing;
                        cpuBehaviorState = 5;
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
                        if (((distance.forward < 120.0) && (distance.vertical < 100.0)) &&
                            (cpuDecisionRoll < 0xf)) {
                            buttonPulse[1] = 1;
                            inputY = 1;
                            return;
                        }
                        if (((distance.forward < 80.0) && (distance.vertical < 120.0)) &&
                            ((cpuDecisionRoll < 0x11 && (meter >= 2000)
                            ))) {

                            recognizedCommand = ((unsigned short)RandomRange(0,1)) + 0x79;
                            return;
                        }
                    }
                    if ((*opponentSlot)->velocityY > 0.0) {
                        if ((distance.forward < 80.0) && (distance.vertical < 120.0)) {

                            if (cpuDecisionRoll < (int)((icGauge > 500.0) ||
                                ('\0' < icActive)) * 5 + 6) {
                                recognizedCommand = 0x14;
                                return;
                            }
                        }
                        if ((((distance.forward < 140.0) && (distance.forward > 80.0)) &&
                            (distance.vertical < 120.0)) &&
                            ((distance.vertical > 80.0 && (cpuDecisionRoll < 0xf)))) {
                            buttonPulse[1] = 1;
                            inputY = 1;
                            return;
                        }
                        if (((distance.forward < 120.0) && (distance.vertical < 150.0)) &&
                            ((cpuDecisionRoll < 0x11 && (meter >= 2000)
                            ))) {

                            recognizedCommand = ((unsigned short)RandomRange(0,1)) + 0x79;
                            return;
                        }
                    }
                }
            }
            if ((positionY < 0.0) &&
                (cpuBehaviorState != 3)) {
                if ((*opponentSlot)->positionY == 0.0) {
                    if (((distance.forward < 70.0) && (distance.vertical < 100.0)) &&
                        (
                        cpuDecisionRoll < (int)((int)((*opponentSlot)->positionY ==
                        0.0) * 100 + 100))) {
                        buttonPulse[1] = 1;
                        return;
                    }
                    if (((((distance.forward < 80.0) && (distance.vertical > 60.0)) &&
                        ((distance.vertical < 80.0 &&
                        ((velocityY > 0.0 &&
                        ((*opponentSlot)->positionY > positionY)))))) &&
                        (200 < cpuDecisionRoll)) && (cpuDecisionRoll < 0xdc))
                    {
                        buttonPulse[2] = 1;
                        return;
                    }
                    if ((((distance.forward < 80.0) && (distance.vertical > 140.0)) &&
                        ((*opponentSlot)->positionY > positionY)) &&
                        (cpuDecisionRoll < 10)) {
                        buttonPulse[2] = 1;
                        inputY = 1;
                        inputX = 0;
                        return;
                    }
                }
                if ((*opponentSlot)->positionY < 0.0) {
                    if (((distance.forward < 80.0) && (distance.vertical < 80.0)) &&
                        ((*opponentSlot)->positionY < positionY
                        )) {

                        if (cpuDecisionRoll < (int)((icGauge > 500.0) ||
                            ('\0' < icActive)) * 0x14 + 6) {
                            recognizedCommand = 0x14;
                            return;
                        }
                    }
                    if (((distance.forward < 140.0) && (distance.vertical > 60.0)) &&
                        (cpuDecisionRoll < 0x6e)) {
                        buttonPulse[1] = 1;
                        return;
                    }
                    if (((distance.forward < 120.0) && (distance.vertical < 90.0)) &&
                        (((*opponentSlot)->positionY > positionY &&
                        (cpuDecisionRoll < 0x78)))) {
                        buttonPulse[2] = 1;
                        return;
                    }
                    if (((distance.forward < 80.0) && (distance.vertical > 140.0)) &&
                        (((*opponentSlot)->positionY > positionY &&
                        (cpuDecisionRoll < 0x82)))) {
                        buttonPulse[2] = 1;
                        inputY = 1;
                        inputX = 0;
                        return;
                    }
                }
            }
        }
        if (actionState < 50 &&
            (((*opponentSlot)->actionState > 149 && (*opponentSlot)->actionState < 156) ||
            ((*opponentSlot)->actionState > 49 && (*opponentSlot)->actionState < 59)) &&
            positionY == 0.0 && (float)(unsigned short)RandomRange(0,100) < 1.0f * cpuDifficultyLevel) {
            if (distance.forward < 100.0) {

                recognizedCommand = (unsigned short)(facing == '\x01');

            }
            return;
        }

        if (((unsigned short)RandomRange(0,1000)) < 2) {
            cpuBehaviorState = 4;
            return;
        }

        if (((unsigned short)RandomRange(0,100)) < 2) {

            if ((float)(unsigned short)RandomRange(0,100) < 8.0f * cpuDifficultyLevel) {
                cpuBehaviorState = 3;
            } else { cpuBehaviorState = 0; }
            if (((distance.forward > 240.0) && (positionY == 0.0))
                && ( ((unsigned short)RandomRange(0,100)) < 2)) {
                inputX = 0;
                inputY = 0xff;
                return;
            }
            if (((distance.forward < 80.0) && (positionY == 0.0))
                && ( ((unsigned short)RandomRange(0,100)) < 2)) {
                inputX = 0;
                inputY = 0xff;
                return;
            }
            if (((distance.forward < 140.0) && (distance.forward > 100.0)) &&
                (positionY == 0.0)) {
                inputX = facing;
                inputY = 0xff;
                return;
            }
        }
        if (cpuMoveRightFrames > 0) {

            if (((CollisionSide()) != '\0') && (0xf < cpuMoveRightFrames)) {
                cpuMoveRightFrames = 0xf;
            }
            inputX = 1;

            return;
        }
        if (cpuMoveLeftFrames > 0) {

            if (((CollisionSide()) != '\0') && (0xf < cpuMoveLeftFrames)) {
                cpuMoveLeftFrames = 0xf;
            }
            inputX = 0xff;

            return;
        }

        if ((((unsigned short)RandomRange(0,100)) < 0x28) && (distance.forward < 60.0)) {
            if (facing == '\x01') {

                cpuMoveLeftFrames = ((unsigned short)RandomRange(0,200)) + 0x1e;
            }
            else {

                cpuMoveRightFrames = ((unsigned short)RandomRange(0,200)) + 0x1e;
            }
        }

        if (((unsigned short)RandomRange(0,100)) < 0x50) {
            if (facing == '\x01') {

                cpuMoveRightFrames = ((unsigned short)RandomRange(0,200)) + 0x1e;
            }
            else {

                cpuMoveLeftFrames = ((unsigned short)RandomRange(0,200)) + 0x1e;
            }
        }
        else if (facing == -1) {

            cpuMoveRightFrames = ((unsigned short)RandomRange(0,200)) + 0x1e;
        }
        else {

            cpuMoveLeftFrames = ((unsigned short)RandomRange(0,200)) + 0x1e;
        }

    }

}
