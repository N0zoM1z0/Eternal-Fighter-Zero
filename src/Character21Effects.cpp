// Complete Minagi local-effect update at 0x005B2D10.
#include "CharacterViews.h"
#include <cstdlib>

void Character21::Slot07()
{
    int effectIndex;

    if ((*opponentSlot)->hitstunFrames > 0) return;
    effectIndex = (int)(short)effectRead;
    EffectSpawn spawn;
    while (effectIndex != effectWrite) {
        if (((effectActive[effectIndex] != 0) &&
            (effects[effectIndex].hitstopFrames == 0)) &&
            (((short)hitstunFrames == 0 ||
            ((0 < (short)hitstunFrames && (effects[effectIndex].ignoreOwnerHitstun != 0)))))) {
            unsigned short frameDuration = patterns[effects[effectIndex].type].frames[effects[effectIndex].frame].duration;
            unsigned short frameCount = patterns[effects[effectIndex].type].count;
            ResetLocalEffectSpawn(&spawn);

            switch (effects[effectIndex].type) {
            case 400:
                localEffectA[effectIndex] = 0;
                effects[effectIndex].remainingHitCount = 0;
                if (effects[effectIndex].x > (*opponentSlot)->positionX) {
                    effects[effectIndex].direction = -1;
                }
                else {
                    effects[effectIndex].direction = 1;
                }
                effects[effectIndex].vx = 0.0;
                effects[effectIndex].vy = 0.0;
                assistState = 0;
                if ((actionState == 0xfa) && (animationFrame == 0)) {
                    assistState = 1;
                    effects[effectIndex].type = 0x191;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if ((actionState == 0xfb) || (actionState == 0xfc)) {
                    assistState = 2;
                    effects[effectIndex].type = 0x192;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if (((actionState == 0xfd) && (animationFrame == 2)) ||
                    ((actionState == 0x109 && (animationFrame == 3)))) {
                    assistState = 4;
                    effects[effectIndex].type = 0x194;
                    effects[effectIndex].frame = 7;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if (((actionState == 0xfe) && (animationFrame == 2)) ||
                    ((actionState == 0x10a && (animationFrame == 3)))) {
                    assistState = 4;
                    effects[effectIndex].type = 0x195;
                    effects[effectIndex].frame = 7;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if (((actionState == 0xff) && (animationFrame == 2)) ||
                    ((actionState == 0x10b && (animationFrame == 3)))) {
                    assistState = 4;
                    effects[effectIndex].type = 0x196;
                    effects[effectIndex].frame = 7;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if (((actionState == 0x100) && (animationFrame == 2)) ||
                    ((actionState == 0x10d && (animationFrame == 3)))) {
                    assistState = 4;
                    effects[effectIndex].type = 0x197;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if (((actionState == 0x101) && (animationFrame == 2)) ||
                    ((actionState == 0x10e && (animationFrame == 3)))) {
                    assistState = 4;
                    effects[effectIndex].type = 0x198;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if (((actionState == 0x102) && (animationFrame == 2)) ||
                    ((actionState == 0x10f && (animationFrame == 3)))) {
                    assistState = 4;
                    effects[effectIndex].type = 0x199;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if (((actionState == 0x103) && (animationFrame == 2)) ||
                    ((actionState == 0x110 && (animationFrame == 3)))) {
                    assistState = 4;
                    effects[effectIndex].type = 0x19a;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if (((actionState == 0x104) && (animationFrame == 2)) ||
                    ((actionState == 0x111 && (animationFrame == 3)))) {
                    assistState = 4;
                    effects[effectIndex].type = 0x19b;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if (((actionState == 0x105) && (animationFrame == 2)) ||
                    ((actionState == 0x112 && (animationFrame == 3)))) {
                    assistState = 4;
                    effects[effectIndex].type = 0x19c;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if ((actionState == 0x113) && (animationFrame == 2)) {
                    assistState = 4;
                    effects[effectIndex].type = 0x1d2;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if ((actionState == 0x114) && (animationFrame == 2)) {
                    assistState = 4;
                    effects[effectIndex].type = 0x1d3;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if ((actionState == 0x115) && (animationFrame == 2)) {
                    assistState = 4;
                    effects[effectIndex].type = 0x1d4;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if (((actionState == 300) && (animationFrame == 2)) ||
                    ((actionState == 0x132 && (animationFrame == 1)))) {
                    assistState = 4;
                    effects[effectIndex].type = 0x1c6;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if (((actionState == 0x12d) && (animationFrame == 2)) ||
                    ((actionState == 0x133 && (animationFrame == 1)))) {
                    assistState = 4;
                    effects[effectIndex].type = 0x1c7;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if (((actionState == 0x12e) && (animationFrame == 2)) ||
                    ((actionState == 0x134 && (animationFrame == 1)))) {
                    assistState = 4;
                    effects[effectIndex].type = 0x1c8;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if (((actionState == 0x12f) && (animationFrame == 2)) ||
                    ((actionState == 0x135 && (animationFrame == 1)))) {
                    assistState = 4;
                    effects[effectIndex].type = 0x1a0;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if (((actionState == 0x130) && (animationFrame == 2)) ||
                    ((actionState == 0x136 && (animationFrame == 1)))) {
                    assistState = 4;
                    effects[effectIndex].type = 0x1a2;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if (((actionState == 0x131) && (animationFrame == 2)) ||
                    ((actionState == 0x137 && (animationFrame == 1)))) {
                    assistState = 4;
                    effects[effectIndex].type = 0x1a4;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if ((((actionState == 0x138) || (actionState == 0x139)) ||
                    (actionState == 0x13a)) && (animationFrame == 2)) {
                    assistState = 4;
                    effects[effectIndex].type = 0x1b5;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if ((actionState == 0x13b) && (animationFrame == 3)) {
                    assistState = 4;
                    effects[effectIndex].type = 0x1be;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if (((actionState == 0x13c) && (animationFrame == 2)) ||
                    ((actionState == 0x13f && (animationFrame == 1)))) {
                    assistState = 4;
                    effects[effectIndex].type = 0x1c6;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if (((actionState == 0x13d) && (animationFrame == 2)) ||
                    ((actionState == 0x140 && (animationFrame == 1)))) {
                    assistState = 4;
                    effects[effectIndex].type = 0x1c7;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if (((actionState == 0x13e) && (animationFrame == 2)) ||
                    ((actionState == 0x141 && (animationFrame == 1)))) {
                    assistState = 4;
                    effects[effectIndex].type = 0x1c8;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if (actionState == 0x7b) {
                    assistState = 4;
                    effects[effectIndex].y = 0.0;
                    effects[effectIndex].vx = 0.0;
                    effects[effectIndex].vy = 0.0;
                    effects[effectIndex].ay = 0.0;
                    effects[effectIndex].type = 0x1d5;
                    effects[effectIndex].frame = 0xb;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else {
                    if ((300.0 <
                        positionX - effects[effectIndex].x) ||
                        (positionX - effects[effectIndex].x <
                        -300.0)) {
                        assistState = 2;
                        effects[effectIndex].type = 0x1b4;
                        effects[effectIndex].frame = 0;
                        effects[effectIndex].tick = 0;
                        if (positionX > effects[effectIndex].x) {
                            effects[effectIndex].direction = 1;
                        }
                        if (positionX <= effects[effectIndex].x) {
                            effects[effectIndex].direction = -1;
                        }
                    }
                    ++effects[effectIndex].tick;
                    if (effects[effectIndex].tick >= frameDuration) {
                        effects[effectIndex].tick = 0;
                        ++effects[effectIndex].frame;
                        effects[effectIndex].collisionState = 0;
                        if (effects[effectIndex].frame >= frameCount) {
                            effects[effectIndex].frame = 0;
                        }
                    }
                }
                break;
            case 0x191: {
                    localEffectA[effectIndex] = 0;
                    effects[effectIndex].vy = 0.0;
                    effects[effectIndex].vx = 0.0;
                    effects[effectIndex].remainingHitCount = 0;
                    if (effects[effectIndex].x > (*opponentSlot)->positionX) {
                        effects[effectIndex].direction = -1;
                    }
                    else {
                        effects[effectIndex].direction = 1;
                    }
                    effects[effectIndex].vx = 0.0;
                    effects[effectIndex].vy = 0.0;
                    assistState = 1;
                    // The common idle-frame advancement is also entered when the
                    // active character state stops matching the temporary attack.
                    if (effects[effectIndex].frame >= 8 &&
                        effects[effectIndex].frame < 17) {
                        assistState = 3;
                        if ((actionState == 0xfa) && (animationFrame == 0)) {
                            effects[effectIndex].tick = 0;
                            effects[effectIndex].frame = 0x11;
                            break;
                        }
                        else if (((actionState == 0xfd) && (animationFrame == 2)) ||
                            ((actionState == 0x109 && (animationFrame == 3)))) {
                            assistState = 4;
                            effects[effectIndex].type = 0x1a6;
                            effects[effectIndex].frame = 8;
                            effects[effectIndex].tick = 0;
                            break;
                        }
                        else if (((actionState == 0xfe) && (animationFrame == 2)) ||
                            ((actionState == 0x10a && (animationFrame == 3)))) {
                            assistState = 4;
                            effects[effectIndex].type = 0x1a7;
                            effects[effectIndex].frame = 8;
                            effects[effectIndex].tick = 0;
                            break;
                        }
                        else if (((actionState == 0xff) && (animationFrame == 2)) ||
                            ((actionState == 0x10b && (animationFrame == 3)))) {
                            assistState = 4;
                            effects[effectIndex].type = 0x1a8;
                            effects[effectIndex].frame = 8;
                            effects[effectIndex].tick = 0;
                            break;
                        }
                        else if (((actionState == 0x100) && (animationFrame == 2)) ||
                            ((actionState == 0x10d && (animationFrame == 3)))) {
                            assistState = 4;
                            effects[effectIndex].type = 0x197;
                            effects[effectIndex].frame = 8;
                            effects[effectIndex].tick = 0;
                            break;
                        }
                        else if (((actionState == 0x101) && (animationFrame == 2)) ||
                            ((actionState == 0x10e && (animationFrame == 3)))) {
                            assistState = 4;
                            effects[effectIndex].type = 0x198;
                            effects[effectIndex].frame = 8;
                            effects[effectIndex].tick = 0;
                            break;
                        }
                        else if (((actionState == 0x102) && (animationFrame == 2)) ||
                            ((actionState == 0x10f && (animationFrame == 3)))) {
                            assistState = 4;
                            effects[effectIndex].type = 0x199;
                            effects[effectIndex].frame = 8;
                            effects[effectIndex].tick = 0;
                            break;
                        }
                        else if (((actionState == 0x103) && (animationFrame == 2)) ||
                            ((actionState == 0x110 && (animationFrame == 3)))) {
                            assistState = 4;
                            effects[effectIndex].type = 0x1aa;
                            effects[effectIndex].frame = 8;
                            effects[effectIndex].tick = 0;
                            break;
                        }
                        else if (((actionState == 0x104) && (animationFrame == 2)) ||
                            ((actionState == 0x111 && (animationFrame == 3)))) {
                            assistState = 4;
                            effects[effectIndex].type = 0x1ab;
                            effects[effectIndex].frame = 8;
                            effects[effectIndex].tick = 0;
                            break;
                        }
                        else if (((actionState == 0x105) && (animationFrame == 2)) ||
                            ((actionState == 0x112 && (animationFrame == 3)))) {
                            assistState = 4;
                            effects[effectIndex].type = 0x1ac;
                            effects[effectIndex].frame = 8;
                            effects[effectIndex].tick = 0;
                            break;
                        }
                        else if ((actionState == 0x113) && (animationFrame == 2)) {
                            assistState = 4;
                            effects[effectIndex].type = 0x1d2;
                            effects[effectIndex].frame = 9;
                            effects[effectIndex].tick = 0;
                            break;
                        }
                        else if ((actionState == 0x114) && (animationFrame == 2)) {
                            assistState = 4;
                            effects[effectIndex].type = 0x1d3;
                            effects[effectIndex].frame = 9;
                            effects[effectIndex].tick = 0;
                            break;
                        }
                        else if ((actionState == 0x115) && (animationFrame == 2)) {
                            assistState = 4;
                            effects[effectIndex].type = 0x1d4;
                            effects[effectIndex].frame = 9;
                            effects[effectIndex].tick = 0;
                            break;
                        }
                        else if (((actionState == 300) && (animationFrame == 2)) ||
                            ((actionState == 0x132 && (animationFrame == 1)))) {
                            assistState = 4;
                            effects[effectIndex].type = 0x1c6;
                            effects[effectIndex].frame = 0;
                            effects[effectIndex].tick = 0;
                            break;
                        }
                        else if (((actionState == 0x12d) && (animationFrame == 2)) ||
                            ((actionState == 0x133 && (animationFrame == 1)))) {
                            assistState = 4;
                            effects[effectIndex].type = 0x1c7;
                            effects[effectIndex].frame = 0;
                            effects[effectIndex].tick = 0;
                            break;
                        }
                        else if (((actionState == 0x12e) && (animationFrame == 2)) ||
                            ((actionState == 0x134 && (animationFrame == 1)))) {
                            assistState = 4;
                            effects[effectIndex].type = 0x1c8;
                            effects[effectIndex].frame = 0;
                            effects[effectIndex].tick = 0;
                            break;
                        }
                        else if (((actionState == 0x12f) && (animationFrame == 2)) ||
                            ((actionState == 0x135 && (animationFrame == 1)))) {
                            assistState = 4;
                            effects[effectIndex].type = 0x1a1;
                            effects[effectIndex].frame = 0;
                            effects[effectIndex].tick = 0;
                            break;
                        }
                        else if (((actionState == 0x130) && (animationFrame == 2)) ||
                            ((actionState == 0x136 && (animationFrame == 1)))) {
                            assistState = 4;
                            effects[effectIndex].type = 0x1a3;
                            effects[effectIndex].frame = 0;
                            effects[effectIndex].tick = 0;
                            break;
                        }
                        else if (((actionState == 0x131) && (animationFrame == 2)) ||
                            ((actionState == 0x137 && (animationFrame == 1)))) {
                            assistState = 4;
                            effects[effectIndex].type = 0x1a5;
                            effects[effectIndex].frame = 0;
                            effects[effectIndex].tick = 0;
                            break;
                        }
                        else if ((((actionState == 0x138) || (actionState == 0x139)) ||
                            (actionState == 0x13a)) && (animationFrame == 2)) {
                            assistState = 4;
                            effects[effectIndex].type = 0x1b5;
                            effects[effectIndex].frame = 0;
                            effects[effectIndex].tick = 0;
                            break;
                        }
                        else if ((actionState == 0x13b) && (animationFrame == 3)) {
                            assistState = 4;
                            effects[effectIndex].type = 0x1be;
                            effects[effectIndex].frame = 0;
                            effects[effectIndex].tick = 0;
                            break;
                        }
                        else if (((actionState == 0x13c) && (animationFrame == 2)) ||
                            ((actionState == 0x13f && (animationFrame == 1)))) {
                            assistState = 4;
                            effects[effectIndex].type = 0x1c9;
                            effects[effectIndex].frame = 0;
                            effects[effectIndex].tick = 0;
                            break;
                        }
                        else if (((actionState == 0x13d) && (animationFrame == 2)) ||
                            ((actionState == 0x140 && (animationFrame == 1)))) {
                            assistState = 4;
                            effects[effectIndex].type = 0x1ca;
                            effects[effectIndex].frame = 0;
                            effects[effectIndex].tick = 0;
                            break;
                        }
                        else if (((actionState == 0x13e) && (animationFrame == 2)) ||
                            ((actionState == 0x141 && (animationFrame == 1)))) {
                            assistState = 4;
                            effects[effectIndex].type = 0x1cb;
                            effects[effectIndex].frame = 0;
                            effects[effectIndex].tick = 0;
                            break;
                        }
                        else if (actionState == 0x7b) {
                            assistState = 4;
                            effects[effectIndex].y = 0.0;
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].vy = 0.0;
                            effects[effectIndex].ay = 0.0;
                            effects[effectIndex].type = 0x1d5;
                            effects[effectIndex].frame = 0xb;
                            effects[effectIndex].tick = 0;
                            break;
                        }
                    }
                    if ((actionState == 0xfb) || (actionState == 0xfc)) {
                        assistState = 1;
                        effects[effectIndex].type = 0x192;
                        effects[effectIndex].frame = 0;
                        effects[effectIndex].tick = 0;
                        break;
                    }
                    else {
                        ++effects[effectIndex].tick;
                        if (effects[effectIndex].tick >= frameDuration) {
                            effects[effectIndex].tick = 0;
                            ++effects[effectIndex].frame;
                            effects[effectIndex].collisionState = 0;
                            if (effects[effectIndex].frame == 0x11) {
                                effects[effectIndex].frame = 8;
                            }
                            if (effects[effectIndex].frame >= frameCount) {
                                effects[effectIndex].frame = 0;
                                effects[effectIndex].type = 400;
                                assistState = 0;
                            }
                        }
                    }
                    break;
                }
            case 0x192:
                assistState = 2;
                effects[effectIndex].remainingHitCount = 0;
                if (effects[effectIndex].frame < 0xb) {
                    effects[effectIndex].vx = 1.5;
                    effects[effectIndex].vy = 0.0;
                }
                if (10 < effects[effectIndex].frame) {
                    if (effects[effectIndex].vx > 0.0) {
                        effects[effectIndex].vx =
                            effects[effectIndex].vx - 0.035;
                    }
                    if (effects[effectIndex].vx < 0.0) {
                        effects[effectIndex].vx = 0.0;
                    }
                }
                if (effects[effectIndex].x > 620.0) {
                    effects[effectIndex].vx = 0.0;
                    effects[effectIndex].x = 620.0;
                }
                if (effects[effectIndex].x < 20.0) {
                    effects[effectIndex].vx = 0.0;
                    effects[effectIndex].x = 20.0;
                }
                if (((actionState == 0xfd) && (animationFrame == 2)) ||
                    ((actionState == 0x109 && (animationFrame == 3)))) {
                    if (effects[effectIndex].x > (*opponentSlot)->positionX) {
                        effects[effectIndex].direction = -1;
                    }
                    else {
                        effects[effectIndex].direction = 1;
                    }
                    assistState = 4;
                    effects[effectIndex].type = 0x194;
                    effects[effectIndex].frame = 7;
                    effects[effectIndex].tick = 0;
                    localEffectA[effectIndex] = 0;
                    break;
                }
                else if (((actionState == 0xfe) && (animationFrame == 2)) ||
                    ((actionState == 0x10a && (animationFrame == 3)))) {
                    if (effects[effectIndex].x > (*opponentSlot)->positionX) {
                        effects[effectIndex].direction = -1;
                    }
                    else {
                        effects[effectIndex].direction = 1;
                    }
                    assistState = 4;
                    effects[effectIndex].type = 0x195;
                    effects[effectIndex].frame = 7;
                    effects[effectIndex].tick = 0;
                    localEffectA[effectIndex] = 0;
                    break;
                }
                else if (((actionState == 0xff) && (animationFrame == 2)) ||
                    ((actionState == 0x10b && (animationFrame == 3)))) {
                    if (effects[effectIndex].x > (*opponentSlot)->positionX) {
                        effects[effectIndex].direction = -1;
                    }
                    else {
                        effects[effectIndex].direction = 1;
                    }
                    assistState = 4;
                    effects[effectIndex].type = 0x196;
                    effects[effectIndex].frame = 7;
                    effects[effectIndex].tick = 0;
                    localEffectA[effectIndex] = 0;
                    break;
                }
                else if (((actionState == 0x100) && (animationFrame == 2)) ||
                    ((actionState == 0x10d && (animationFrame == 3)))) {
                    if (effects[effectIndex].x > (*opponentSlot)->positionX) {
                        effects[effectIndex].direction = -1;
                    }
                    else {
                        effects[effectIndex].direction = 1;
                    }
                    assistState = 4;
                    effects[effectIndex].type = 0x197;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    localEffectA[effectIndex] = 0;
                    break;
                }
                else if (((actionState == 0x101) && (animationFrame == 2)) ||
                    ((actionState == 0x10e && (animationFrame == 3)))) {
                    if (effects[effectIndex].x > (*opponentSlot)->positionX) {
                        effects[effectIndex].direction = -1;
                    }
                    else {
                        effects[effectIndex].direction = 1;
                    }
                    assistState = 4;
                    effects[effectIndex].type = 0x198;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    localEffectA[effectIndex] = 0;
                    break;
                }
                else if (((actionState == 0x102) && (animationFrame == 2)) ||
                    ((actionState == 0x10f && (animationFrame == 3)))) {
                    if (effects[effectIndex].x > (*opponentSlot)->positionX) {
                        effects[effectIndex].direction = -1;
                    }
                    else {
                        effects[effectIndex].direction = 1;
                    }
                    assistState = 4;
                    effects[effectIndex].type = 0x199;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    localEffectA[effectIndex] = 0;
                    break;
                }
                else if (((actionState == 0x103) && (animationFrame == 2)) ||
                    ((actionState == 0x110 && (animationFrame == 3)))) {
                    if (effects[effectIndex].x > (*opponentSlot)->positionX) {
                        effects[effectIndex].direction = -1;
                    }
                    else {
                        effects[effectIndex].direction = 1;
                    }
                    assistState = 4;
                    effects[effectIndex].type = 0x19a;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    localEffectA[effectIndex] = 0;
                    break;
                }
                else if (((actionState == 0x104) && (animationFrame == 2)) ||
                    ((actionState == 0x111 && (animationFrame == 3)))) {
                    if (effects[effectIndex].x > (*opponentSlot)->positionX) {
                        effects[effectIndex].direction = -1;
                    }
                    else {
                        effects[effectIndex].direction = 1;
                    }
                    assistState = 4;
                    effects[effectIndex].type = 0x19b;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    localEffectA[effectIndex] = 0;
                    break;
                }
                else if (((actionState == 0x105) && (animationFrame == 2)) ||
                    ((actionState == 0x112 && (animationFrame == 3)))) {
                    if (effects[effectIndex].x > (*opponentSlot)->positionX) {
                        effects[effectIndex].direction = -1;
                    }
                    else {
                        effects[effectIndex].direction = 1;
                    }
                    assistState = 4;
                    effects[effectIndex].type = 0x19c;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    localEffectA[effectIndex] = 0;
                    break;
                }
                else if ((actionState == 0x113) && (animationFrame == 2)) {
                    if (effects[effectIndex].x > (*opponentSlot)->positionX) {
                        effects[effectIndex].direction = -1;
                    }
                    else {
                        effects[effectIndex].direction = 1;
                    }
                    assistState = 4;
                    effects[effectIndex].type = 0x1d2;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    localEffectA[effectIndex] = 0;
                    break;
                }
                else if ((actionState == 0x114) && (animationFrame == 2)) {
                    if (effects[effectIndex].x > (*opponentSlot)->positionX) {
                        effects[effectIndex].direction = -1;
                    }
                    else {
                        effects[effectIndex].direction = 1;
                    }
                    assistState = 4;
                    effects[effectIndex].type = 0x1d3;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    localEffectA[effectIndex] = 0;
                    break;
                }
                else if ((actionState == 0x115) && (animationFrame == 2)) {
                    if (effects[effectIndex].x > (*opponentSlot)->positionX) {
                        effects[effectIndex].direction = -1;
                    }
                    else {
                        effects[effectIndex].direction = 1;
                    }
                    assistState = 4;
                    effects[effectIndex].type = 0x1d4;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    localEffectA[effectIndex] = 0;
                    break;
                }
                else if (((actionState == 300) && (animationFrame == 2)) ||
                    ((actionState == 0x132 && (animationFrame == 1)))) {
                    if (effects[effectIndex].x > (*opponentSlot)->positionX) {
                        effects[effectIndex].direction = -1;
                    }
                    else {
                        effects[effectIndex].direction = 1;
                    }
                    assistState = 4;
                    effects[effectIndex].type = 0x1c6;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    localEffectA[effectIndex] = 0;
                    break;
                }
                else if (((actionState == 0x12d) && (animationFrame == 2)) ||
                    ((actionState == 0x133 && (animationFrame == 1)))) {
                    if (effects[effectIndex].x > (*opponentSlot)->positionX) {
                        effects[effectIndex].direction = -1;
                    }
                    else {
                        effects[effectIndex].direction = 1;
                    }
                    assistState = 4;
                    effects[effectIndex].type = 0x1c7;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    localEffectA[effectIndex] = 0;
                    break;
                }
                else if (((actionState == 0x12e) && (animationFrame == 2)) ||
                    ((actionState == 0x134 && (animationFrame == 1)))) {
                    if (effects[effectIndex].x > (*opponentSlot)->positionX) {
                        effects[effectIndex].direction = -1;
                    }
                    else {
                        effects[effectIndex].direction = 1;
                    }
                    assistState = 4;
                    effects[effectIndex].type = 0x1c8;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    localEffectA[effectIndex] = 0;
                    break;
                }
                else if (((actionState == 0x12f) && (animationFrame == 2)) ||
                    ((actionState == 0x135 && (animationFrame == 1)))) {
                    if (effects[effectIndex].x > (*opponentSlot)->positionX) {
                        effects[effectIndex].direction = -1;
                    }
                    else {
                        effects[effectIndex].direction = 1;
                    }
                    assistState = 4;
                    effects[effectIndex].type = 0x1a0;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    localEffectA[effectIndex] = 0;
                    break;
                }
                else if (((actionState == 0x130) && (animationFrame == 2)) ||
                    ((actionState == 0x136 && (animationFrame == 1)))) {
                    if (effects[effectIndex].x > (*opponentSlot)->positionX) {
                        effects[effectIndex].direction = -1;
                    }
                    else {
                        effects[effectIndex].direction = 1;
                    }
                    assistState = 4;
                    effects[effectIndex].type = 0x1a2;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    localEffectA[effectIndex] = 0;
                    break;
                }
                else if (((actionState == 0x131) && (animationFrame == 2)) ||
                    ((actionState == 0x137 && (animationFrame == 1)))) {
                    if (effects[effectIndex].x > (*opponentSlot)->positionX) {
                        effects[effectIndex].direction = -1;
                    }
                    else {
                        effects[effectIndex].direction = 1;
                    }
                    assistState = 4;
                    effects[effectIndex].type = 0x1a4;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    localEffectA[effectIndex] = 0;
                    break;
                }
                else if ((((actionState == 0x138) || (actionState == 0x139)) ||
                    (actionState == 0x13a)) && (animationFrame == 2)) {
                    if (effects[effectIndex].x > (*opponentSlot)->positionX) {
                        effects[effectIndex].direction = -1;
                    }
                    else {
                        effects[effectIndex].direction = 1;
                    }
                    assistState = 4;
                    effects[effectIndex].type = 0x1b5;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    localEffectA[effectIndex] = 0;
                    break;
                }
                else if ((actionState == 0x13b) && (animationFrame == 3)) {
                    if (effects[effectIndex].x > (*opponentSlot)->positionX) {
                        effects[effectIndex].direction = -1;
                    }
                    else {
                        effects[effectIndex].direction = 1;
                    }
                    assistState = 4;
                    effects[effectIndex].type = 0x1be;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    localEffectA[effectIndex] = 0;
                    break;
                }
                else if (((actionState == 0x13c) && (animationFrame == 2)) ||
                    ((actionState == 0x13f && (animationFrame == 1)))) {
                    if (effects[effectIndex].x > (*opponentSlot)->positionX) {
                        effects[effectIndex].direction = -1;
                    }
                    else {
                        effects[effectIndex].direction = 1;
                    }
                    assistState = 4;
                    effects[effectIndex].type = 0x1c6;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    localEffectA[effectIndex] = 0;
                    break;
                }
                else if (((actionState == 0x13d) && (animationFrame == 2)) ||
                    ((actionState == 0x140 && (animationFrame == 1)))) {
                    if (effects[effectIndex].x > (*opponentSlot)->positionX) {
                        effects[effectIndex].direction = -1;
                    }
                    else {
                        effects[effectIndex].direction = 1;
                    }
                    assistState = 4;
                    effects[effectIndex].type = 0x1c7;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    localEffectA[effectIndex] = 0;
                    break;
                }
                else if (((actionState == 0x13e) && (animationFrame == 2)) ||
                    ((actionState == 0x141 && (animationFrame == 1)))) {
                    if (effects[effectIndex].x > (*opponentSlot)->positionX) {
                        effects[effectIndex].direction = -1;
                    }
                    else {
                        effects[effectIndex].direction = 1;
                    }
                    assistState = 4;
                    effects[effectIndex].type = 0x1c8;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    localEffectA[effectIndex] = 0;
                    break;
                }
                else if (actionState == 0x7b) {
                    assistState = 4;
                    effects[effectIndex].y = 0.0;
                    effects[effectIndex].vx = 0.0;
                    effects[effectIndex].vy = 0.0;
                    effects[effectIndex].ay = 0.0;
                    effects[effectIndex].type = 0x1d5;
                    effects[effectIndex].frame = 0xb;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if (localEffectA[effectIndex] == 0) {
                    localEffectA[effectIndex] = 1;
                    if (actionState == 0xfb) {
                        effects[effectIndex].direction = 1;
                    }
                    if (actionState == 0xfc) {
                        effects[effectIndex].direction = 0xff;
                    }
                    break;
                }
                else if (actionState == 0xfa) {
                    assistState = 1;
                    effects[effectIndex].type = 0x191;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else {
                    ++effects[effectIndex].tick;
                    if (effects[effectIndex].tick >= frameDuration) {
                        effects[effectIndex].tick = 0;
                        ++effects[effectIndex].frame;
                        effects[effectIndex].collisionState = 0;
                        if ((effects[effectIndex].frame == 0xb) &&
                            (localEffectA[effectIndex] < 0)) {
                            effects[effectIndex].frame = 0;
                            localEffectA[effectIndex] = localEffectA[effectIndex] + 1;
                        }
                        if (effects[effectIndex].frame >= frameCount) {
                            effects[effectIndex].frame = 0;
                            effects[effectIndex].tick = 0;
                            effects[effectIndex].type = 400;
                            localEffectA[effectIndex] = 0;
                        }
                    }
                }
                break;
            case 0x193:
                assistState = 4;
                effects[effectIndex].ignoreOwnerHitstun = 0;
                localEffectA[effectIndex] = 0;
                localEffectB[effectIndex] = 0;
                localEffectC[effectIndex] = 0;
                if (actionState == 0x7b) {
                    assistState = 4;
                    effects[effectIndex].y = 0.0;
                    effects[effectIndex].vx = 0.0;
                    effects[effectIndex].vy = 0.0;
                    effects[effectIndex].ay = 0.0;
                    effects[effectIndex].type = 0x1d5;
                    effects[effectIndex].frame = 0xb;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else {
                    if ((effects[effectIndex].frame == 0) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = -1.0;
                        effects[effectIndex].vy = -2.5;
                        effects[effectIndex].ay = 0.035;
                    }
                    if (((effects[effectIndex].y < 0.0) &&
                        (effects[effectIndex].frame < 7)) &&
                        (effects[effectIndex].vy =
                            effects[effectIndex].vy +
                        effects[effectIndex].ay,
                        0.0 <
                        effects[effectIndex].y +
                        effects[effectIndex].vy)) {
                        effects[effectIndex].y = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].tick = 0;
                        effects[effectIndex].frame = 7;
                        SetVerticalShake(3,0);
                        spawn.type = 3;
                        spawn.x = (double)(int)effects[effectIndex].x;
                        spawn.y = (double)(int)effects[effectIndex].y;
                        spawn.group = 2;
                        spawn.layer = 0;
                        contextOwner->EmitEffect(&spawn);
                        pendingContextSoundSlot = 7;
                    }
                    if (effects[effectIndex].x > 620.0) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].x = 620.0;
                    }
                    if (effects[effectIndex].x < 20.0) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].x = 20.0;
                    }
                    ++effects[effectIndex].tick;
                    if (effects[effectIndex].tick >= frameDuration) {
                        effects[effectIndex].tick = 0;
                        ++effects[effectIndex].frame;
                        effects[effectIndex].collisionState = 0;
                        if (effects[effectIndex].frame == 7) {
                            effects[effectIndex].frame =
                                effects[effectIndex].frame + -2;
                        }
                        if (effects[effectIndex].frame >= frameCount) {
                            effects[effectIndex].type = 400;
                            effects[effectIndex].frame = 0;
                            assistState = 0;
                        }
                    }
                }
                break;
            case 0x194:
                assistState = 4;
                if ((effects[effectIndex].collisionState == 4) || (effects[effectIndex].collisionState == 5)) {
                    effects[effectIndex].type = 0x193;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else {
                    if ((effects[effectIndex].frame == 0) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = 0.0;
                    }
                    if ((effects[effectIndex].frame == 9) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 0.9;
                        effects[effectIndex].vy = -1.1;
                        effects[effectIndex].ay = 0.025;
                        effects[effectIndex].remainingHitCount = 1;
                    }
                    if (effects[effectIndex].y < 0.0 &&
                        effects[effectIndex].frame < 12 &&
                        (effects[effectIndex].vy += effects[effectIndex].ay,
                        effects[effectIndex].y + effects[effectIndex].vy > 0.0)) {
                        effects[effectIndex].y = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].tick = 0;
                        effects[effectIndex].frame = 0xc;
                        break;
                    }
                    else {
                        if (effects[effectIndex].collisionState > 0) {
                            effects[effectIndex].frame = 0;
                            effects[effectIndex].tick = 0;
                            effects[effectIndex].type = 0x1a9;
                            break;
                        }

                        if (effects[effectIndex].x > 620.0) {
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].x = 620.0;
                        }
                        if (effects[effectIndex].x < 20.0) {
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].x = 20.0;
                        }
                        ++effects[effectIndex].tick;
                        if (effects[effectIndex].tick >= frameDuration) {
                            effects[effectIndex].tick = 0;
                            ++effects[effectIndex].frame;
                            effects[effectIndex].collisionState = 0;
                            if (effects[effectIndex].frame == 0xc) {
                                effects[effectIndex].frame =
                                    effects[effectIndex].frame + -2;
                            }
                            if (effects[effectIndex].frame >= frameCount) {
                                effects[effectIndex].type = 400;
                                effects[effectIndex].frame = 0;
                                assistState = 0;
                            }
                        }

                    }
                }
                break;
            case 0x195:
                assistState = 4;
                if ((effects[effectIndex].collisionState == 4) || (effects[effectIndex].collisionState == 5)) {
                    effects[effectIndex].type = 0x193;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else {
                    if ((effects[effectIndex].frame == 0) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = 0.0;
                    }
                    if ((effects[effectIndex].frame == 9) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 1.5;
                        effects[effectIndex].vy = -1.4;
                        effects[effectIndex].ay = 0.025;
                        effects[effectIndex].remainingHitCount = 1;
                    }
                    if (effects[effectIndex].y < 0.0 &&
                        effects[effectIndex].frame < 12 &&
                        (effects[effectIndex].vy += effects[effectIndex].ay,
                        effects[effectIndex].y + effects[effectIndex].vy > 0.0)) {
                        effects[effectIndex].y = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].tick = 0;
                        effects[effectIndex].frame = 0xc;
                        break;
                    }
                    else {
                        if (effects[effectIndex].collisionState > 0) {
                            effects[effectIndex].frame = 0;
                            effects[effectIndex].tick = 0;
                            effects[effectIndex].type = 0x1a9;
                            break;
                        }

                        if (effects[effectIndex].x > 620.0) {
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].x = 620.0;
                        }
                        if (effects[effectIndex].x < 20.0) {
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].x = 20.0;
                        }
                        ++effects[effectIndex].tick;
                        if (effects[effectIndex].tick >= frameDuration) {
                            effects[effectIndex].tick = 0;
                            ++effects[effectIndex].frame;
                            effects[effectIndex].collisionState = 0;
                            if (effects[effectIndex].frame == 0xc) {
                                effects[effectIndex].frame =
                                    effects[effectIndex].frame + -2;
                            }
                            if (effects[effectIndex].frame >= frameCount) {
                                effects[effectIndex].type = 400;
                                effects[effectIndex].frame = 0;
                                assistState = 0;
                            }
                        }

                    }
                }
                break;
            case 0x196:
                assistState = 4;
                if ((effects[effectIndex].collisionState == 4) || (effects[effectIndex].collisionState == 5)) {
                    effects[effectIndex].type = 0x193;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else {
                    if ((effects[effectIndex].frame == 0) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = 0.0;
                    }
                    if ((effects[effectIndex].frame == 9) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 2.0;
                        effects[effectIndex].vy = -1.4;
                        effects[effectIndex].ay = 0.025;
                        effects[effectIndex].remainingHitCount = 5;
                    }
                    if (effects[effectIndex].y < 0.0 &&
                        effects[effectIndex].frame < 12 &&
                        (effects[effectIndex].vy += effects[effectIndex].ay,
                        effects[effectIndex].y + effects[effectIndex].vy > 0.0)) {
                        effects[effectIndex].y = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].tick = 0;
                        effects[effectIndex].frame = 0xc;
                        break;
                    }
                    else {
                        if (effects[effectIndex].collisionState > 0) {
                            effects[effectIndex].frame = 0;
                            effects[effectIndex].tick = 0;
                            effects[effectIndex].type = 0x1a9;
                            break;
                        }

                        if (effects[effectIndex].x > 620.0) {
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].x = 620.0;
                        }
                        if (effects[effectIndex].x < 20.0) {
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].x = 20.0;
                        }
                        ++effects[effectIndex].tick;
                        if (effects[effectIndex].tick >= frameDuration) {
                            effects[effectIndex].tick = 0;
                            ++effects[effectIndex].frame;
                            effects[effectIndex].collisionState = 0;
                            if (effects[effectIndex].frame == 0xc) {
                                effects[effectIndex].frame =
                                    effects[effectIndex].frame + -2;
                            }
                            if (effects[effectIndex].frame >= frameCount) {
                                effects[effectIndex].type = 400;
                                effects[effectIndex].frame = 0;
                                assistState = 0;
                            }
                        }

                    }
                }
                break;
            case 0x197:
                assistState = 4;
                if ((effects[effectIndex].collisionState == 4) || (effects[effectIndex].collisionState == 5)) {
                    effects[effectIndex].type = 0x193;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else {
                    if ((effects[effectIndex].frame == 0) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].remainingHitCount = 0;
                    }
                    if ((effects[effectIndex].frame == 9) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 0.2;
                        effects[effectIndex].vy = -2.5;
                        effects[effectIndex].ay = 0.035;
                    }
                    if (effects[effectIndex].frame == 9) {
                        if ((*opponentSlot)->positionY < 0.0) {
                            effects[effectIndex].remainingHitCount = 1;
                        } else {
                            effects[effectIndex].remainingHitCount = 0;
                        }
                    }
                    if ((effects[effectIndex].frame == 10) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].remainingHitCount = 1;
                    }
                    if (((effects[effectIndex].y < 0.0) &&
                        (effects[effectIndex].frame < 0xf)) &&
                        (effects[effectIndex].vy =
                            effects[effectIndex].vy +
                        effects[effectIndex].ay,
                        0.0 <
                        effects[effectIndex].y +
                        effects[effectIndex].vy)) {
                        effects[effectIndex].y = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].tick = 0;
                        effects[effectIndex].frame = 0xf;
                    }
                    if ((effects[effectIndex].frame == 0x12) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = -0.8;
                        effects[effectIndex].vy = -1.0;
                        effects[effectIndex].ay = 0.035;
                        effects[effectIndex].remainingHitCount = 1;
                    }
                    if (((effects[effectIndex].y < 0.0) &&
                        (effects[effectIndex].frame < 0x17)) &&
                        ((0x12 < effects[effectIndex].frame &&
                        (effects[effectIndex].vy =
                            effects[effectIndex].vy +
                        effects[effectIndex].ay,
                        0.0 <
                        effects[effectIndex].y +
                        effects[effectIndex].vy)))) {
                        effects[effectIndex].y = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].tick = 0;
                        effects[effectIndex].frame = 0x17;
                    }
                    if (effects[effectIndex].x > 620.0) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].x = 620.0;
                    }
                    if (effects[effectIndex].x < 20.0) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].x = 20.0;
                    }
                    ++effects[effectIndex].tick;
                    if (effects[effectIndex].tick >= frameDuration) {
                        effects[effectIndex].tick = 0;
                        ++effects[effectIndex].frame;
                        effects[effectIndex].collisionState = 0;
                        if (effects[effectIndex].frame == 0xf) {
                            effects[effectIndex].frame = effects[effectIndex].frame - 1;
                        }
                        if (effects[effectIndex].frame == 0x17) {
                            effects[effectIndex].frame = effects[effectIndex].frame - 1;
                        }
                        if (effects[effectIndex].frame >= frameCount) {
                            effects[effectIndex].type = 400;
                            effects[effectIndex].frame = 0;
                            assistState = 0;
                        }
                    }
                }
                break;
            case 0x198:
                assistState = 4;
                if ((effects[effectIndex].collisionState == 4) || (effects[effectIndex].collisionState == 5)) {
                    effects[effectIndex].type = 0x193;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else {
                    if ((effects[effectIndex].frame == 0) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].remainingHitCount = 0;
                    }
                    if ((effects[effectIndex].frame == 9) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 0.5;
                        effects[effectIndex].vy = -2.5;
                        effects[effectIndex].ay = 0.035;
                    }
                    if (effects[effectIndex].frame == 9) {
                        if ((*opponentSlot)->positionY < 0.0) {
                            effects[effectIndex].remainingHitCount = 1;
                        } else {
                            effects[effectIndex].remainingHitCount = 0;
                        }
                    }
                    if ((effects[effectIndex].frame == 10) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].remainingHitCount = 1;
                    }
                    if (((effects[effectIndex].y < 0.0) &&
                        (effects[effectIndex].frame < 0xf)) &&
                        (effects[effectIndex].vy =
                            effects[effectIndex].vy +
                        effects[effectIndex].ay,
                        0.0 <
                        effects[effectIndex].y +
                        effects[effectIndex].vy)) {
                        effects[effectIndex].y = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].tick = 0;
                        effects[effectIndex].frame = 0xf;
                    }
                    if ((effects[effectIndex].frame == 0x12) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = -0.8;
                        effects[effectIndex].vy = -1.0;
                        effects[effectIndex].ay = 0.035;
                        effects[effectIndex].remainingHitCount = 1;
                    }
                    if (((effects[effectIndex].y < 0.0) &&
                        (effects[effectIndex].frame < 0x17)) &&
                        ((0x12 < effects[effectIndex].frame &&
                        (effects[effectIndex].vy =
                            effects[effectIndex].vy +
                        effects[effectIndex].ay,
                        0.0 <
                        effects[effectIndex].y +
                        effects[effectIndex].vy)))) {
                        effects[effectIndex].y = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].tick = 0;
                        effects[effectIndex].frame = 0x17;
                    }
                    if (effects[effectIndex].x > 620.0) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].x = 620.0;
                    }
                    if (effects[effectIndex].x < 20.0) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].x = 20.0;
                    }
                    ++effects[effectIndex].tick;
                    if (effects[effectIndex].tick >= frameDuration) {
                        effects[effectIndex].tick = 0;
                        ++effects[effectIndex].frame;
                        effects[effectIndex].collisionState = 0;
                        if (effects[effectIndex].frame == 0xf) {
                            effects[effectIndex].frame = effects[effectIndex].frame - 1;
                        }
                        if (effects[effectIndex].frame == 0x17) {
                            effects[effectIndex].frame = effects[effectIndex].frame - 1;
                        }
                        if (effects[effectIndex].frame >= frameCount) {
                            effects[effectIndex].type = 400;
                            effects[effectIndex].frame = 0;
                            assistState = 0;
                        }
                    }
                }
                break;
            case 0x199:
                assistState = 4;
                if ((effects[effectIndex].collisionState == 4) || (effects[effectIndex].collisionState == 5)) {
                    effects[effectIndex].type = 0x193;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else {
                    if ((effects[effectIndex].frame == 0) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].remainingHitCount = 0;
                    }
                    if ((effects[effectIndex].frame == 9) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 1.3;
                        effects[effectIndex].vy = -3.5;
                        effects[effectIndex].ay = 0.045;
                    }
                    if (effects[effectIndex].frame == 9) {
                        if ((*opponentSlot)->positionY < 0.0) {
                            effects[effectIndex].remainingHitCount = 1;
                        } else {
                            effects[effectIndex].remainingHitCount = 0;
                        }
                    }
                    if ((effects[effectIndex].frame == 10) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].remainingHitCount = 1;
                    }
                    if (((((effects[effectIndex].y < 0.0) &&
                        (effects[effectIndex].vx > 0.0)) &&
                        (effects[effectIndex].x -
                        (*opponentSlot)->positionX < 50.0)) &&
                        ((-50.0 <
                        effects[effectIndex].x -
                        (*opponentSlot)->positionX &&
                        (effects[effectIndex].frame < 0x11)))) &&
                        (effects[effectIndex].vx =
                            effects[effectIndex].vx - 0.02,
                        effects[effectIndex].vx < 0.0)) {
                        effects[effectIndex].vx = 0.0;
                    }
                    if (((effects[effectIndex].y < 0.0) &&
                        (effects[effectIndex].frame < 0xf)) &&
                        (effects[effectIndex].vy =
                            effects[effectIndex].vy +
                        effects[effectIndex].ay,
                        0.0 <
                        effects[effectIndex].y +
                        effects[effectIndex].vy)) {
                        effects[effectIndex].y = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].tick = 0;
                        effects[effectIndex].frame = 0xf;
                        effects[effectIndex].collisionState = 0;
                    }
                    if ((effects[effectIndex].frame == 0x12) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = -1.0;
                        effects[effectIndex].vy = -1.0;
                        effects[effectIndex].ay = 0.035;
                        effects[effectIndex].remainingHitCount = 1;
                    }
                    if ((((effects[effectIndex].y < 0.0) &&
                        (effects[effectIndex].frame < 0x17)) &&
                        (0x12 < effects[effectIndex].frame)) &&
                        (effects[effectIndex].vy =
                            effects[effectIndex].vy +
                        effects[effectIndex].ay,
                        0.0 <
                        effects[effectIndex].y +
                        effects[effectIndex].vy)) {
                        effects[effectIndex].y = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].tick = 0;
                        effects[effectIndex].frame = 0x17;
                        effects[effectIndex].collisionState = 0;
                    }
                    if (effects[effectIndex].x > 620.0) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].x = 620.0;
                    }
                    if (effects[effectIndex].x < 20.0) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].x = 20.0;
                    }
                    ++effects[effectIndex].tick;
                    if (effects[effectIndex].tick >= frameDuration) {
                        effects[effectIndex].tick = 0;
                        ++effects[effectIndex].frame;
                        effects[effectIndex].collisionState = 0;
                        if (effects[effectIndex].frame == 0xf) {
                            effects[effectIndex].frame = effects[effectIndex].frame - 1;
                        }
                        if (effects[effectIndex].frame == 0x17) {
                            effects[effectIndex].frame = effects[effectIndex].frame - 1;
                        }
                        if (effects[effectIndex].frame >= frameCount) {
                            effects[effectIndex].type = 400;
                            effects[effectIndex].frame = 0;
                            assistState = 0;
                        }
                    }
                }
                break;
            case 0x19a:
                assistState = 4;
                if ((effects[effectIndex].collisionState == 4) || (effects[effectIndex].collisionState == 5)) {
                    effects[effectIndex].type = 0x193;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else {
                    if ((effects[effectIndex].frame == 0) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = 0.0;
                    }
                    if ((effects[effectIndex].frame == 9) &&
                        (effects[effectIndex].tick == 0)) {
                        localEffectA[effectIndex] = 0;
                        localEffectB[effectIndex] = 0;
                    }
                    if (((effects[effectIndex].frame == 0xb) &&
                        (effects[effectIndex].tick == 0)) && (localEffectA[effectIndex] == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = -1.8;
                        effects[effectIndex].ay = 0.055;
                        effects[effectIndex].remainingHitCount = 4;
                        localEffectA[effectIndex] = localEffectA[effectIndex] + 1;
                    }
                    if ((effects[effectIndex].y < 0.0) &&
                        (effects[effectIndex].frame < 0xf)) {
                        effects[effectIndex].vy =
                            effects[effectIndex].vy +
                        effects[effectIndex].ay;
                        if (effects[effectIndex].vy > 0.3) {
                            effects[effectIndex].vy = 0.3;
                        }
                        if (0.0 <
                            effects[effectIndex].vy +
                            effects[effectIndex].y) {
                            effects[effectIndex].y = 0.0;
                            effects[effectIndex].vy = 0.0;
                            effects[effectIndex].tick = 0;
                            effects[effectIndex].frame = 0xf;
                            break;
                        }
                    }
                    if (effects[effectIndex].x > 620.0) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].x = 620.0;
                    }
                    if (effects[effectIndex].x < 20.0) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].x = 20.0;
                    }
                    ++effects[effectIndex].tick;
                    if (effects[effectIndex].tick >= frameDuration) {
                        effects[effectIndex].tick = 0;
                        ++effects[effectIndex].frame;
                        effects[effectIndex].collisionState = 0;
                        if (effects[effectIndex].frame == 0xf) {
                            effects[effectIndex].frame =
                                effects[effectIndex].frame + -4;
                        }
                        if (effects[effectIndex].frame >= frameCount) {
                            effects[effectIndex].type = 400;
                            effects[effectIndex].frame = 0;
                            assistState = 0;
                        }
                    }
                }
                break;
            case 0x19b:
                assistState = 4;
                if ((effects[effectIndex].collisionState == 4) || (effects[effectIndex].collisionState == 5)) {
                    effects[effectIndex].type = 0x193;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else {
                    if ((effects[effectIndex].frame == 0) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = 0.0;
                    }
                    if ((effects[effectIndex].frame == 9) &&
                        (effects[effectIndex].tick == 0)) {
                        localEffectA[effectIndex] = 0;
                        localEffectB[effectIndex] = 0;
                    }
                    if (((effects[effectIndex].frame == 0xb) &&
                        (effects[effectIndex].tick == 0)) && (localEffectA[effectIndex] == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = -2.8;
                        effects[effectIndex].ay = 0.055;
                        effects[effectIndex].remainingHitCount = 6;
                        localEffectA[effectIndex] = localEffectA[effectIndex] + 1;
                    }
                    if ((effects[effectIndex].y < 0.0) &&
                        (effects[effectIndex].frame < 0xf)) {
                        effects[effectIndex].vy =
                            effects[effectIndex].vy +
                        effects[effectIndex].ay;
                        if (effects[effectIndex].vy > 0.3) {
                            effects[effectIndex].vy = 0.3;
                        }
                        if (0.0 <
                            effects[effectIndex].vy +
                            effects[effectIndex].y) {
                            effects[effectIndex].y = 0.0;
                            effects[effectIndex].vy = 0.0;
                            effects[effectIndex].tick = 0;
                            effects[effectIndex].frame = 0xf;
                            break;
                        }
                    }
                    if (effects[effectIndex].x > 620.0) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].x = 620.0;
                    }
                    if (effects[effectIndex].x < 20.0) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].x = 20.0;
                    }
                    ++effects[effectIndex].tick;
                    if (effects[effectIndex].tick >= frameDuration) {
                        effects[effectIndex].tick = 0;
                        ++effects[effectIndex].frame;
                        effects[effectIndex].collisionState = 0;
                        if (effects[effectIndex].frame == 0xf) {
                            effects[effectIndex].frame =
                                effects[effectIndex].frame + -4;
                        }
                        if (effects[effectIndex].frame >= frameCount) {
                            effects[effectIndex].type = 400;
                            effects[effectIndex].frame = 0;
                            assistState = 0;
                        }
                    }
                }
                break;
            case 0x19c:
                assistState = 4;
                if ((effects[effectIndex].collisionState == 4) || (effects[effectIndex].collisionState == 5)) {
                    effects[effectIndex].type = 0x193;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else {
                    if ((effects[effectIndex].frame == 0) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = 0.0;
                    }
                    if ((effects[effectIndex].frame == 9) &&
                        (effects[effectIndex].tick == 0)) {
                        localEffectA[effectIndex] = 0;
                        localEffectB[effectIndex] = 0;
                    }
                    if (((effects[effectIndex].frame == 0xb) &&
                        (effects[effectIndex].tick == 0)) && (localEffectA[effectIndex] == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = -1.8;
                        effects[effectIndex].ay = 0.055;
                        effects[effectIndex].remainingHitCount = 0xc;
                        localEffectA[effectIndex] = localEffectA[effectIndex] + 1;
                    }
                    if ((effects[effectIndex].y < 0.0) &&
                        (effects[effectIndex].frame < 0xf)) {
                        effects[effectIndex].vy =
                            effects[effectIndex].vy +
                        effects[effectIndex].ay;
                        if (effects[effectIndex].vy > 0.15) {
                            effects[effectIndex].vy = 0.15;
                        }
                        if (0.0 <
                            effects[effectIndex].vy +
                            effects[effectIndex].y) {
                            effects[effectIndex].y = 0.0;
                            effects[effectIndex].vy = 0.0;
                            effects[effectIndex].tick = 0;
                            effects[effectIndex].frame = 0xf;
                            break;
                        }
                    }
                    if (effects[effectIndex].x > 620.0) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].x = 620.0;
                    }
                    if (effects[effectIndex].x < 20.0) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].x = 20.0;
                    }
                    ++effects[effectIndex].tick;
                    if (effects[effectIndex].tick >= frameDuration) {
                        effects[effectIndex].tick = 0;
                        ++effects[effectIndex].frame;
                        effects[effectIndex].collisionState = 0;
                        if (effects[effectIndex].frame == 0xf) {
                            effects[effectIndex].frame =
                                effects[effectIndex].frame + -4;
                        }
                        if (effects[effectIndex].frame >= frameCount) {
                            effects[effectIndex].type = 400;
                            effects[effectIndex].frame = 0;
                            assistState = 0;
                        }
                    }
                }
                break;
            case 0x19d:
                assistState = 4;
                if (effects[effectIndex].frame < 0x10) {
                    (*opponentSlot)->SetHorizontalShake(50,30);
                }
                if ((effects[effectIndex].collisionState == 4) || (effects[effectIndex].collisionState == 5)) {
                    effects[effectIndex].type = 0x193;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else {
                    if ((effects[effectIndex].frame == 0) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].ignoreOwnerHitstun = 1;
                    }
                    if ((actionState != 300) && (actionState != 0x132)) {
                        effects[effectIndex].ignoreOwnerHitstun = 0;
                    }
                    if (effects[effectIndex].y < 0.0 &&
                        effects[effectIndex].frame > 16 &&
                        (effects[effectIndex].vy += 0.035,
                        (effects[effectIndex].vy + effects[effectIndex].y) > 0.0)) {
                        effects[effectIndex].y = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].tick = 0;
                        effects[effectIndex].frame = 0x14;
                        break;
                    }
                    else {
                        if (effects[effectIndex].x > 620.0) {
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].x = 620.0;
                        }
                        if (effects[effectIndex].x < 20.0) {
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].x = 20.0;
                        }
                        ++effects[effectIndex].tick;
                        if (effects[effectIndex].tick >= frameDuration) {
                            effects[effectIndex].tick = 0;
                            ++effects[effectIndex].frame;
                            effects[effectIndex].collisionState = 0;
                            if (effects[effectIndex].frame == 10) {
                                effects[effectIndex].remainingHitCount = 99;
                                localEffectB[effectIndex] = 0;
                                localEffectA[effectIndex] = 0;
                                effects[effectIndex].frame =
                                    effects[effectIndex].frame + 4;
                                break;
                            }
                            else {
                                if ((effects[effectIndex].frame == 0xe) &&
                                    (localEffectB[effectIndex] < 2)) {
                                    effects[effectIndex].frame =
                                        effects[effectIndex].frame + -4;
                                    localEffectB[effectIndex] = localEffectB[effectIndex] + 1;
                                }
                                if (effects[effectIndex].frame == 0xf) {
                                    effects[effectIndex].vx = 0.5;
                                    effects[effectIndex].vy = -2.2;
                                }
                                if ((effects[effectIndex].frame == 0x10) &&
                                    (localEffectA[effectIndex] < 2)) {
                                    localEffectA[effectIndex] = localEffectA[effectIndex] + 1;
                                    --effects[effectIndex].frame;
                                }
                                if (effects[effectIndex].frame == 0x14) {
                                    effects[effectIndex].frame =
                                        effects[effectIndex].frame + -2;
                                }
                                if (effects[effectIndex].frame >= frameCount) {
                                    effects[effectIndex].type = 400;
                                    effects[effectIndex].frame = 0;
                                    assistState = 0;
                                }
                            }
                        }
                    }
                }
                break;
            case 0x19e:
                assistState = 4;
                if (effects[effectIndex].frame < 0x14) {
                    (*opponentSlot)->SetHorizontalShake(50,30);
                }
                if ((effects[effectIndex].collisionState == 4) || (effects[effectIndex].collisionState == 5)) {
                    effects[effectIndex].type = 0x193;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else {
                    if ((effects[effectIndex].frame == 0) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].ignoreOwnerHitstun = 1;
                    }
                    if ((actionState != 0x12d) && (actionState != 0x133)) {
                        effects[effectIndex].ignoreOwnerHitstun = 0;
                    }
                    if (effects[effectIndex].y < 0.0 &&
                        effects[effectIndex].frame > 16 &&
                        (effects[effectIndex].vy += 0.035,
                        (effects[effectIndex].vy + effects[effectIndex].y) > 0.0)) {
                        effects[effectIndex].y = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].tick = 0;
                        effects[effectIndex].frame = 0x17;
                        break;
                    }
                    else {
                        if (effects[effectIndex].x > 620.0) {
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].x = 620.0;
                        }
                        if (effects[effectIndex].x < 20.0) {
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].x = 20.0;
                        }
                        ++effects[effectIndex].tick;
                        if (effects[effectIndex].tick >= frameDuration) {
                            effects[effectIndex].tick = 0;
                            ++effects[effectIndex].frame;
                            effects[effectIndex].collisionState = 0;
                            if (effects[effectIndex].frame == 10) {
                                effects[effectIndex].remainingHitCount = 99;
                                localEffectB[effectIndex] = 0;
                                localEffectA[effectIndex] = 0;
                                effects[effectIndex].frame =
                                    effects[effectIndex].frame + 4;
                                break;
                            }
                            else {
                                if ((effects[effectIndex].frame == 0xe) &&
                                    (localEffectB[effectIndex] < 3)) {
                                    effects[effectIndex].frame =
                                        effects[effectIndex].frame + -4;
                                    localEffectB[effectIndex] = localEffectB[effectIndex] + 1;
                                }
                                if (effects[effectIndex].frame == 0xf) {
                                    effects[effectIndex].vx = 0.5;
                                    effects[effectIndex].vy = -2.6;
                                }
                                if ((effects[effectIndex].frame == 0x10) &&
                                    (localEffectA[effectIndex] < 3)) {
                                    localEffectA[effectIndex] = localEffectA[effectIndex] + 1;
                                    --effects[effectIndex].frame;
                                }
                                if (effects[effectIndex].frame == 0x17) {
                                    effects[effectIndex].frame =
                                        effects[effectIndex].frame + -2;
                                }
                                if (effects[effectIndex].frame >= frameCount) {
                                    effects[effectIndex].type = 400;
                                    effects[effectIndex].frame = 0;
                                    assistState = 0;
                                }
                            }
                        }
                    }
                }
                break;
            case 0x19f:
                assistState = 4;
                if (effects[effectIndex].frame < 0x17) {
                    (*opponentSlot)->SetHorizontalShake(50,30);
                    contextOwner->SetSceneTimer(15);
                }
                if ((effects[effectIndex].collisionState == 4) || (effects[effectIndex].collisionState == 5)) {
                    effects[effectIndex].type = 0x193;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else {
                    if ((effects[effectIndex].frame == 0) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].ignoreOwnerHitstun = 1;
                    }
                    if ((actionState != 0x12e) && (actionState != 0x134)) {
                        effects[effectIndex].ignoreOwnerHitstun = 0;
                    }
                    if (effects[effectIndex].y < 0.0 &&
                        effects[effectIndex].frame > 16 &&
                        (effects[effectIndex].vy += 0.035,
                        (effects[effectIndex].vy + effects[effectIndex].y) > 0.0)) {
                        effects[effectIndex].y = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].tick = 0;
                        effects[effectIndex].frame = 0x1a;
                        break;
                    }
                    else {
                        if (effects[effectIndex].x > 620.0) {
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].x = 620.0;
                        }
                        if (effects[effectIndex].x < 20.0) {
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].x = 20.0;
                        }
                        ++effects[effectIndex].tick;
                        if (effects[effectIndex].tick >= frameDuration) {
                            effects[effectIndex].tick = 0;
                            ++effects[effectIndex].frame;
                            effects[effectIndex].collisionState = 0;
                            if (effects[effectIndex].frame == 10) {
                                effects[effectIndex].remainingHitCount = 99;
                                localEffectB[effectIndex] = 0;
                                localEffectA[effectIndex] = 0;
                                effects[effectIndex].frame =
                                    effects[effectIndex].frame + 4;
                                break;
                            }
                            else {
                                if ((effects[effectIndex].frame == 0xe) &&
                                    (localEffectB[effectIndex] < 3)) {
                                    effects[effectIndex].frame =
                                        effects[effectIndex].frame + -4;
                                    localEffectB[effectIndex] = localEffectB[effectIndex] + 1;
                                }
                                if (effects[effectIndex].frame == 0xf) {
                                    effects[effectIndex].vx = 0.5;
                                    effects[effectIndex].vy = -2.6;
                                }
                                if ((effects[effectIndex].frame == 0x10) &&
                                    (localEffectA[effectIndex] < 4)) {
                                    localEffectA[effectIndex] = localEffectA[effectIndex] + 1;
                                    --effects[effectIndex].frame;
                                }
                                if (effects[effectIndex].frame == 0x1a) {
                                    effects[effectIndex].frame =
                                        effects[effectIndex].frame + -2;
                                }
                                if (effects[effectIndex].frame >= frameCount) {
                                    effects[effectIndex].type = 400;
                                    effects[effectIndex].frame = 0;
                                    assistState = 0;
                                }
                            }
                        }
                    }
                }
                break;
            case 0x1a0:
                assistState = 4;
                if ((effects[effectIndex].collisionState == 4) || (effects[effectIndex].collisionState == 5)) {
                    effects[effectIndex].type = 0x193;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else {
                    if ((effects[effectIndex].frame == 0) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = 0.0;
                        localEffectA[effectIndex] = 0;
                    }
                    if ((effects[effectIndex].frame == 4) &&
                        (effects[effectIndex].tick == 0)) {
                        spawn.type = 0x1f;
                        spawn.x = (double)(int)effects[effectIndex].x;
                        spawn.y = (double)(int)effects[effectIndex].y;
                        spawn.group = 0;
                        spawn.layer = 1;
                        spawn.facing = (unsigned int)((char)effects[effectIndex].direction == '\x01');
                        contextOwner->EmitEffect(&spawn);
                        effects[effectIndex].remainingHitCount = 1;
                    }
                    if (((effects[effectIndex].frame == 5) &&
                        (effects[effectIndex].collisionState == 3)) && (localEffectA[effectIndex] == 0)) {
                        (*opponentSlot)->hitstopFrames = 0x2d;
                        effects[effectIndex].hitstopFrames = 0x2d;
                        localEffectA[effectIndex] = 1;
                    }
                    if (effects[effectIndex].x > 620.0) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].x = 620.0;
                    }
                    if (effects[effectIndex].x < 20.0) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].x = 20.0;
                    }
                    ++effects[effectIndex].tick;
                    if (effects[effectIndex].tick >= frameDuration) {
                        effects[effectIndex].tick = 0;
                        ++effects[effectIndex].frame;
                        effects[effectIndex].collisionState = 0;
                        if (effects[effectIndex].frame >= frameCount) {
                            effects[effectIndex].type = 400;
                            effects[effectIndex].frame = 0;
                            assistState = 0;
                        }
                    }
                }
                break;
            case 0x1a1:
                assistState = 4;
                if ((effects[effectIndex].collisionState == 4) || (effects[effectIndex].collisionState == 5)) {
                    effects[effectIndex].type = 0x193;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    localEffectA[effectIndex] = 0;
                    break;
                }
                else {
                    if ((1 < effects[effectIndex].frame) &&
                        (effects[effectIndex].frame < 6)) {
                        if ((-50.0 <
                            effects[effectIndex].x -
                            (*opponentSlot)->positionX) &&
                            (effects[effectIndex].x -
                            (*opponentSlot)->positionX < 50.0)) {
                            effects[effectIndex].tick = 0;
                            effects[effectIndex].frame = 6;
                        }
                        effects[effectIndex].vx = 2.2;
                    }
                    if (5 < effects[effectIndex].frame) {
                        effects[effectIndex].vx =
                            effects[effectIndex].vx - 0.1;
                    }
                    if (effects[effectIndex].vx < 0.0) {
                        effects[effectIndex].vx = 0.0;
                    }
                    if ((effects[effectIndex].frame == 0) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = 0.0;
                        localEffectA[effectIndex] = 0;
                    }
                    if ((effects[effectIndex].frame == 10) &&
                        (effects[effectIndex].tick == 0)) {
                        spawn.type = 0x1f;
                        spawn.x = (double)(int)effects[effectIndex].x;
                        spawn.y = (double)(int)effects[effectIndex].y;
                        spawn.group = 0;
                        spawn.layer = 1;
                        spawn.facing = (unsigned int)((char)effects[effectIndex].direction == '\x01');
                        contextOwner->EmitEffect(&spawn);
                        effects[effectIndex].remainingHitCount = 1;
                    }
                    if (((effects[effectIndex].frame == 0xb) &&
                        (effects[effectIndex].collisionState == 3)) && (localEffectA[effectIndex] == 0)) {
                        (*opponentSlot)->hitstopFrames = 0x5a;
                        effects[effectIndex].hitstopFrames = 0x5a;
                        localEffectA[effectIndex] = 1;
                    }
                    if (effects[effectIndex].x > 620.0) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].x = 620.0;
                    }
                    if (effects[effectIndex].x < 20.0) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].x = 20.0;
                    }
                    ++effects[effectIndex].tick;
                    if (effects[effectIndex].tick >= frameDuration) {
                        effects[effectIndex].tick = 0;
                        ++effects[effectIndex].frame;
                        effects[effectIndex].collisionState = 0;
                        if ((effects[effectIndex].frame == 6) &&
                            (localEffectB[effectIndex] < 2)) {
                            effects[effectIndex].frame =
                                effects[effectIndex].frame + -4;
                            localEffectB[effectIndex] = localEffectB[effectIndex] + 1;
                        }
                        if (effects[effectIndex].frame >= frameCount) {
                            effects[effectIndex].type = 400;
                            effects[effectIndex].frame = 0;
                            assistState = 0;
                            localEffectA[effectIndex] = 0;
                            localEffectB[effectIndex] = 0;
                        }
                    }
                }
                break;
            case 0x1a2:
                assistState = 4;
                if (effects[effectIndex].frame < 0x10) {
                    (*opponentSlot)->SetHorizontalShake(50,30);
                }
                if ((effects[effectIndex].collisionState == 4) || (effects[effectIndex].collisionState == 5)) {
                    effects[effectIndex].type = 0x193;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else {
                    if ((effects[effectIndex].frame == 0) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = 0.0;
                        localEffectA[effectIndex] = 0;
                    }
                    if ((effects[effectIndex].frame == 4) &&
                        (effects[effectIndex].tick == 0)) {
                        spawn.type = 0x1f;
                        spawn.x = (double)(int)effects[effectIndex].x;
                        spawn.y = (double)(int)effects[effectIndex].y;
                        spawn.group = 0;
                        spawn.layer = 1;
                        spawn.facing = (unsigned int)((char)effects[effectIndex].direction == '\x01');
                        contextOwner->EmitEffect(&spawn);
                        effects[effectIndex].remainingHitCount = 1;
                    }
                    if (((effects[effectIndex].frame == 5) &&
                        (effects[effectIndex].collisionState == 3)) && (localEffectA[effectIndex] == 0)) {
                        (*opponentSlot)->hitstopFrames = 0x4b;
                        effects[effectIndex].hitstopFrames = 0x4b;
                        localEffectA[effectIndex] = 1;
                    }
                    if (effects[effectIndex].x > 620.0) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].x = 620.0;
                    }
                    if (effects[effectIndex].x < 20.0) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].x = 20.0;
                    }
                    ++effects[effectIndex].tick;
                    if (effects[effectIndex].tick >= frameDuration) {
                        effects[effectIndex].tick = 0;
                        ++effects[effectIndex].frame;
                        effects[effectIndex].collisionState = 0;
                        if (effects[effectIndex].frame >= frameCount) {
                            effects[effectIndex].type = 400;
                            effects[effectIndex].frame = 0;
                            assistState = 0;
                        }
                    }
                }
                break;
            case 0x1a3:
                assistState = 4;
                if ((effects[effectIndex].collisionState == 4) || (effects[effectIndex].collisionState == 5)) {
                    effects[effectIndex].type = 0x193;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    localEffectA[effectIndex] = 0;
                    break;
                }
                else {
                    if ((1 < effects[effectIndex].frame) &&
                        (effects[effectIndex].frame < 6)) {
                        if ((-50.0 <
                            effects[effectIndex].x -
                            (*opponentSlot)->positionX) &&
                            (effects[effectIndex].x -
                            (*opponentSlot)->positionX < 50.0)) {
                            effects[effectIndex].tick = 0;
                            effects[effectIndex].frame = 6;
                        }
                        effects[effectIndex].vx = 2.2;
                    }
                    if (5 < effects[effectIndex].frame) {
                        effects[effectIndex].vx =
                            effects[effectIndex].vx - 0.1;
                    }
                    if (effects[effectIndex].vx < 0.0) {
                        effects[effectIndex].vx = 0.0;
                    }
                    if ((effects[effectIndex].frame == 0) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = 0.0;
                        localEffectA[effectIndex] = 0;
                    }
                    if ((effects[effectIndex].frame == 10) &&
                        (effects[effectIndex].tick == 0)) {
                        spawn.type = 0x1f;
                        spawn.x = (double)(int)effects[effectIndex].x;
                        spawn.y = (double)(int)effects[effectIndex].y;
                        spawn.group = 0;
                        spawn.layer = 1;
                        spawn.facing = (unsigned int)((char)effects[effectIndex].direction == '\x01');
                        contextOwner->EmitEffect(&spawn);
                        effects[effectIndex].remainingHitCount = 1;
                    }
                    if (((effects[effectIndex].frame == 0xb) &&
                        (effects[effectIndex].collisionState == 3)) && (localEffectA[effectIndex] == 0)) {
                        (*opponentSlot)->hitstopFrames = 0x96;
                        effects[effectIndex].hitstopFrames = 0x96;
                        localEffectA[effectIndex] = 1;
                    }
                    if (effects[effectIndex].x > 620.0) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].x = 620.0;
                    }
                    if (effects[effectIndex].x < 20.0) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].x = 20.0;
                    }
                    ++effects[effectIndex].tick;
                    if (effects[effectIndex].tick >= frameDuration) {
                        effects[effectIndex].tick = 0;
                        ++effects[effectIndex].frame;
                        effects[effectIndex].collisionState = 0;
                        if ((effects[effectIndex].frame == 6) &&
                            (localEffectB[effectIndex] < 4)) {
                            effects[effectIndex].frame =
                                effects[effectIndex].frame + -4;
                            localEffectB[effectIndex] = localEffectB[effectIndex] + 1;
                        }
                        if (effects[effectIndex].frame >= frameCount) {
                            effects[effectIndex].type = 400;
                            effects[effectIndex].frame = 0;
                            assistState = 0;
                            localEffectA[effectIndex] = 0;
                            localEffectB[effectIndex] = 0;
                        }
                    }
                }
                break;
            case 0x1a4:
                assistState = 4;
                if (effects[effectIndex].frame < 0x10) {
                    (*opponentSlot)->SetHorizontalShake(50,30);
                }
                contextOwner->SetSceneTimer(15);
                if ((effects[effectIndex].collisionState == 4) || (effects[effectIndex].collisionState == 5)) {
                    effects[effectIndex].type = 0x193;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else {
                    if ((effects[effectIndex].frame == 0) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = 0.0;
                        localEffectA[effectIndex] = 0;
                    }
                    if ((effects[effectIndex].frame == 4) &&
                        (effects[effectIndex].tick == 0)) {
                        spawn.type = 0x1f;
                        spawn.x = (double)(int)effects[effectIndex].x;
                        spawn.y = (double)(int)effects[effectIndex].y;
                        spawn.group = 0;
                        spawn.layer = 1;
                        spawn.facing = (unsigned int)((char)effects[effectIndex].direction == '\x01');
                        contextOwner->EmitEffect(&spawn);
                        effects[effectIndex].remainingHitCount = 1;
                    }
                    if (((effects[effectIndex].frame == 5) &&
                        (effects[effectIndex].collisionState == 3)) && (localEffectA[effectIndex] == 0)) {
                        (*opponentSlot)->hitstopFrames = 100;
                        effects[effectIndex].hitstopFrames = 100;
                        localEffectA[effectIndex] = 1;
                    }
                    if (effects[effectIndex].x > 620.0) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].x = 620.0;
                    }
                    if (effects[effectIndex].x < 20.0) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].x = 20.0;
                    }
                    ++effects[effectIndex].tick;
                    if (effects[effectIndex].tick >= frameDuration) {
                        effects[effectIndex].tick = 0;
                        ++effects[effectIndex].frame;
                        effects[effectIndex].collisionState = 0;
                        if (effects[effectIndex].frame >= frameCount) {
                            effects[effectIndex].type = 400;
                            effects[effectIndex].frame = 0;
                            assistState = 0;
                        }
                    }
                }
                break;
            case 0x1a5:
                assistState = 4;
                if ((effects[effectIndex].collisionState == 4) || (effects[effectIndex].collisionState == 5)) {
                    effects[effectIndex].type = 0x193;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    localEffectA[effectIndex] = 0;
                    break;
                }
                else {
                    if ((1 < effects[effectIndex].frame) &&
                        (effects[effectIndex].frame < 6)) {
                        if ((-50.0 <
                            effects[effectIndex].x -
                            (*opponentSlot)->positionX) &&
                            (effects[effectIndex].x -
                            (*opponentSlot)->positionX < 50.0)) {
                            effects[effectIndex].tick = 0;
                            effects[effectIndex].frame = 6;
                        }
                        effects[effectIndex].vx = 2.2;
                    }
                    if (5 < effects[effectIndex].frame) {
                        effects[effectIndex].vx =
                            effects[effectIndex].vx - 0.1;
                    }
                    if (effects[effectIndex].vx < 0.0) {
                        effects[effectIndex].vx = 0.0;
                    }
                    if ((effects[effectIndex].frame == 0) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = 0.0;
                        localEffectA[effectIndex] = 0;
                    }
                    if ((effects[effectIndex].frame == 10) &&
                        (effects[effectIndex].tick == 0)) {
                        spawn.type = 0x1f;
                        spawn.x = (double)(int)effects[effectIndex].x;
                        spawn.y = (double)(int)effects[effectIndex].y;
                        spawn.group = 0;
                        spawn.layer = 1;
                        spawn.facing = (unsigned int)((char)effects[effectIndex].direction == '\x01');
                        contextOwner->EmitEffect(&spawn);
                        effects[effectIndex].remainingHitCount = 1;
                    }
                    if (((effects[effectIndex].frame == 0xb) &&
                        (effects[effectIndex].collisionState == 3)) && (localEffectA[effectIndex] == 0)) {
                        (*opponentSlot)->hitstopFrames = 200;
                        effects[effectIndex].hitstopFrames = 200;
                        localEffectA[effectIndex] = 1;
                    }
                    if (effects[effectIndex].x > 620.0) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].x = 620.0;
                    }
                    if (effects[effectIndex].x < 20.0) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].x = 20.0;
                    }
                    ++effects[effectIndex].tick;
                    if (effects[effectIndex].tick >= frameDuration) {
                        effects[effectIndex].tick = 0;
                        ++effects[effectIndex].frame;
                        effects[effectIndex].collisionState = 0;
                        if ((effects[effectIndex].frame == 6) &&
                            (localEffectB[effectIndex] < 6)) {
                            effects[effectIndex].frame =
                                effects[effectIndex].frame + -4;
                            localEffectB[effectIndex] = localEffectB[effectIndex] + 1;
                        }
                        if (effects[effectIndex].frame >= frameCount) {
                            effects[effectIndex].type = 400;
                            effects[effectIndex].frame = 0;
                            assistState = 0;
                            localEffectA[effectIndex] = 0;
                            localEffectB[effectIndex] = 0;
                        }
                    }
                }
                break;
            case 0x1a6:
                assistState = 4;
                if ((effects[effectIndex].collisionState == 4) || (effects[effectIndex].collisionState == 5)) {
                    effects[effectIndex].type = 0x193;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else {
                    if ((effects[effectIndex].frame == 0) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = 0.0;
                    }
                    if ((effects[effectIndex].frame == 9) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 0.9;
                        effects[effectIndex].vy = -1.1;
                        effects[effectIndex].ay = 0.025;
                        effects[effectIndex].remainingHitCount = 1;
                    }
                    if (effects[effectIndex].y < 0.0 &&
                        effects[effectIndex].frame < 12 &&
                        (effects[effectIndex].vy += effects[effectIndex].ay,
                        effects[effectIndex].y + effects[effectIndex].vy > 0.0)) {
                        effects[effectIndex].y = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].tick = 0;
                        effects[effectIndex].frame = 0xc;
                        break;
                    }
                    else {
                        if (effects[effectIndex].x > 620.0) {
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].x = 620.0;
                        }
                        if (effects[effectIndex].x < 20.0) {
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].x = 20.0;
                        }
                        ++effects[effectIndex].tick;
                        if (effects[effectIndex].tick >= frameDuration) {
                            effects[effectIndex].tick = 0;
                            ++effects[effectIndex].frame;
                            effects[effectIndex].collisionState = 0;
                            if (effects[effectIndex].frame == 0xc) {
                                effects[effectIndex].frame =
                                    effects[effectIndex].frame + -2;
                            }
                            if (effects[effectIndex].frame >= frameCount) {
                                effects[effectIndex].type = 400;
                                effects[effectIndex].frame = 0;
                                assistState = 0;
                            }
                        }
                    }
                }
                break;
            case 0x1a7:
                assistState = 4;
                if ((effects[effectIndex].collisionState == 4) || (effects[effectIndex].collisionState == 5)) {
                    effects[effectIndex].type = 0x193;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else {
                    if ((effects[effectIndex].frame == 0) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = 0.0;
                    }
                    if ((effects[effectIndex].frame == 9) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 1.5;
                        effects[effectIndex].vy = -1.4;
                        effects[effectIndex].ay = 0.025;
                        effects[effectIndex].remainingHitCount = 1;
                    }
                    if (effects[effectIndex].y < 0.0 &&
                        effects[effectIndex].frame < 12 &&
                        (effects[effectIndex].vy += effects[effectIndex].ay,
                        effects[effectIndex].y + effects[effectIndex].vy > 0.0)) {
                        effects[effectIndex].y = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].tick = 0;
                        effects[effectIndex].frame = 0xc;
                        break;
                    }
                    else {
                        if (effects[effectIndex].x > 620.0) {
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].x = 620.0;
                        }
                        if (effects[effectIndex].x < 20.0) {
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].x = 20.0;
                        }
                        ++effects[effectIndex].tick;
                        if (effects[effectIndex].tick >= frameDuration) {
                            effects[effectIndex].tick = 0;
                            ++effects[effectIndex].frame;
                            effects[effectIndex].collisionState = 0;
                            if (effects[effectIndex].frame == 0xc) {
                                effects[effectIndex].frame =
                                    effects[effectIndex].frame + -2;
                            }
                            if (effects[effectIndex].frame >= frameCount) {
                                effects[effectIndex].type = 400;
                                effects[effectIndex].frame = 0;
                                assistState = 0;
                            }
                        }
                    }
                }
                break;
            case 0x1a8:
                assistState = 4;
                if ((effects[effectIndex].collisionState == 4) || (effects[effectIndex].collisionState == 5)) {
                    effects[effectIndex].type = 0x193;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else {
                    if ((effects[effectIndex].frame == 0) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = 0.0;
                    }
                    if ((effects[effectIndex].frame == 9) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 2.0;
                        effects[effectIndex].vy = -1.4;
                        effects[effectIndex].ay = 0.025;
                        effects[effectIndex].remainingHitCount = 5;
                    }
                    if (effects[effectIndex].y < 0.0 &&
                        effects[effectIndex].frame < 12 &&
                        (effects[effectIndex].vy += effects[effectIndex].ay,
                        effects[effectIndex].y + effects[effectIndex].vy > 0.0)) {
                        effects[effectIndex].y = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].tick = 0;
                        effects[effectIndex].frame = 0xc;
                        break;
                    }
                    else {
                        if (effects[effectIndex].x > 620.0) {
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].x = 620.0;
                        }
                        if (effects[effectIndex].x < 20.0) {
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].x = 20.0;
                        }
                        ++effects[effectIndex].tick;
                        if (effects[effectIndex].tick >= frameDuration) {
                            effects[effectIndex].tick = 0;
                            ++effects[effectIndex].frame;
                            effects[effectIndex].collisionState = 0;
                            if (effects[effectIndex].frame == 0xc) {
                                effects[effectIndex].frame =
                                    effects[effectIndex].frame + -2;
                            }
                            if (effects[effectIndex].frame >= frameCount) {
                                effects[effectIndex].type = 400;
                                effects[effectIndex].frame = 0;
                                assistState = 0;
                            }
                        }
                    }
                }
                break;
            case 0x1a9:
                assistState = 4;
                if (((effects[effectIndex].frame == 0) &&
                    (effects[effectIndex].tick == 0)) && (localEffectA[effectIndex] == 0)) {
                    effects[effectIndex].vx =
                        -effects[effectIndex].vx * 0.5;
                    effects[effectIndex].vy = -2.5;
                    effects[effectIndex].ay = 0.025;
                    localEffectA[effectIndex] = localEffectA[effectIndex] + 1;
                }
                if (((effects[effectIndex].y < 0.0) &&
                    (effects[effectIndex].frame < 8)) &&
                    (effects[effectIndex].vy =
                        effects[effectIndex].vy +
                    effects[effectIndex].ay,
                    0.0 <
                    effects[effectIndex].y +
                    effects[effectIndex].vy)) {
                    effects[effectIndex].y = 0.0;
                    effects[effectIndex].vy = 0.0;
                    effects[effectIndex].vx = 0.0;
                    effects[effectIndex].tick = 0;
                    effects[effectIndex].frame = 8;
                }
                if (effects[effectIndex].x > 620.0) {
                    effects[effectIndex].vx = 0.0;
                    effects[effectIndex].x = 620.0;
                }
                if (effects[effectIndex].x < 20.0) {
                    effects[effectIndex].vx = 0.0;
                    effects[effectIndex].x = 20.0;
                }
                ++effects[effectIndex].tick;
                if (effects[effectIndex].tick >= frameDuration) {
                    effects[effectIndex].tick = 0;
                    ++effects[effectIndex].frame;
                    effects[effectIndex].collisionState = 0;
                    if (effects[effectIndex].frame == 8) {
                        effects[effectIndex].frame =
                            effects[effectIndex].frame + -2;
                    }
                    if (effects[effectIndex].frame >= frameCount) {
                        effects[effectIndex].type = 400;
                        effects[effectIndex].frame = 0;
                        assistState = 0;
                        localEffectA[effectIndex] = 0;
                    }
                }
                break;
            case 0x1aa:
                assistState = 4;
                if ((effects[effectIndex].collisionState == 4) || (effects[effectIndex].collisionState == 5)) {
                    effects[effectIndex].type = 0x193;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else {
                    if ((effects[effectIndex].frame == 0) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = 0.0;
                    }
                    if ((effects[effectIndex].frame == 9) &&
                        (effects[effectIndex].tick == 0)) {
                        localEffectA[effectIndex] = 0;
                        localEffectB[effectIndex] = 0;
                    }
                    if (effects[effectIndex].y < 0.0) {
                        if (effects[effectIndex].x < positionX) {
                            effects[effectIndex].vx =
                                (double)(int)(char)effects[effectIndex].direction * 0.5;
                        }
                        else {
                            effects[effectIndex].vx =
                                (double)(int)(char)effects[effectIndex].direction * -0.5;
                        }
                    }
                    if (((effects[effectIndex].frame == 0xb) &&
                        (effects[effectIndex].tick == 0)) && (localEffectA[effectIndex] == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = -1.8;
                        effects[effectIndex].ay = 0.055;
                        effects[effectIndex].remainingHitCount = 4;
                        localEffectA[effectIndex] = localEffectA[effectIndex] + 1;
                    }
                    if ((effects[effectIndex].y < 0.0) &&
                        (effects[effectIndex].frame < 0xf)) {
                        effects[effectIndex].vy =
                            effects[effectIndex].vy +
                        effects[effectIndex].ay;
                        if (effects[effectIndex].vy > 0.3) {
                            effects[effectIndex].vy = 0.3;
                        }
                        if (0.0 <
                            effects[effectIndex].vy +
                            effects[effectIndex].y) {
                            effects[effectIndex].y = 0.0;
                            effects[effectIndex].vy = 0.0;
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].tick = 0;
                            effects[effectIndex].frame = 0xf;
                            break;
                        }
                    }
                    if (effects[effectIndex].x > 620.0) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].x = 620.0;
                    }
                    if (effects[effectIndex].x < 20.0) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].x = 20.0;
                    }
                    ++effects[effectIndex].tick;
                    if (effects[effectIndex].tick >= frameDuration) {
                        effects[effectIndex].tick = 0;
                        ++effects[effectIndex].frame;
                        effects[effectIndex].collisionState = 0;
                        if (effects[effectIndex].frame == 0xf) {
                            effects[effectIndex].frame =
                                effects[effectIndex].frame + -4;
                        }
                        if (effects[effectIndex].frame >= frameCount) {
                            effects[effectIndex].type = 400;
                            effects[effectIndex].frame = 0;
                            assistState = 0;
                        }
                    }
                }
                break;
            case 0x1ab:
                assistState = 4;
                if ((effects[effectIndex].collisionState == 4) || (effects[effectIndex].collisionState == 5)) {
                    effects[effectIndex].type = 0x193;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else {
                    if ((effects[effectIndex].frame == 0) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = 0.0;
                    }
                    if ((effects[effectIndex].frame == 9) &&
                        (effects[effectIndex].tick == 0)) {
                        localEffectA[effectIndex] = 0;
                        localEffectB[effectIndex] = 0;
                    }
                    if (effects[effectIndex].y < 0.0) {
                        if (effects[effectIndex].x < positionX) {
                            effects[effectIndex].vx =
                                (double)(int)(char)effects[effectIndex].direction * 0.5;
                        }
                        else {
                            effects[effectIndex].vx =
                                (double)(int)(char)effects[effectIndex].direction * -0.5;
                        }
                    }
                    if (((effects[effectIndex].frame == 0xb) &&
                        (effects[effectIndex].tick == 0)) && (localEffectA[effectIndex] == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = -2.8;
                        effects[effectIndex].ay = 0.055;
                        effects[effectIndex].remainingHitCount = 6;
                        localEffectA[effectIndex] = localEffectA[effectIndex] + 1;
                    }
                    if ((effects[effectIndex].y < 0.0) &&
                        (effects[effectIndex].frame < 0xf)) {
                        effects[effectIndex].vy =
                            effects[effectIndex].vy +
                        effects[effectIndex].ay;
                        if (effects[effectIndex].vy > 0.3) {
                            effects[effectIndex].vy = 0.3;
                        }
                        if (0.0 <
                            effects[effectIndex].vy +
                            effects[effectIndex].y) {
                            effects[effectIndex].y = 0.0;
                            effects[effectIndex].vy = 0.0;
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].tick = 0;
                            effects[effectIndex].frame = 0xf;
                            break;
                        }
                    }
                    if (effects[effectIndex].x > 620.0) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].x = 620.0;
                    }
                    if (effects[effectIndex].x < 20.0) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].x = 20.0;
                    }
                    ++effects[effectIndex].tick;
                    if (effects[effectIndex].tick >= frameDuration) {
                        effects[effectIndex].tick = 0;
                        ++effects[effectIndex].frame;
                        effects[effectIndex].collisionState = 0;
                        if (effects[effectIndex].frame == 0xf) {
                            effects[effectIndex].frame =
                                effects[effectIndex].frame + -4;
                        }
                        if (effects[effectIndex].frame >= frameCount) {
                            effects[effectIndex].type = 400;
                            effects[effectIndex].frame = 0;
                            assistState = 0;
                        }
                    }
                }
                break;
            case 0x1ac:
                assistState = 4;
                if ((effects[effectIndex].collisionState == 4) || (effects[effectIndex].collisionState == 5)) {
                    effects[effectIndex].type = 0x193;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else {
                    if ((effects[effectIndex].frame == 0) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = 0.0;
                    }
                    if ((effects[effectIndex].frame == 9) &&
                        (effects[effectIndex].tick == 0)) {
                        localEffectA[effectIndex] = 0;
                        localEffectB[effectIndex] = 0;
                    }
                    if (effects[effectIndex].y < 0.0) {
                        if (effects[effectIndex].x < positionX) {
                            effects[effectIndex].vx =
                                (double)(int)(char)effects[effectIndex].direction * 0.5;
                        }
                        else {
                            effects[effectIndex].vx =
                                (double)(int)(char)effects[effectIndex].direction * -0.5;
                        }
                    }
                    if (((effects[effectIndex].frame == 0xb) &&
                        (effects[effectIndex].tick == 0)) && (localEffectA[effectIndex] == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = -1.8;
                        effects[effectIndex].ay = 0.055;
                        effects[effectIndex].remainingHitCount = 0xc;
                        localEffectA[effectIndex] = localEffectA[effectIndex] + 1;
                    }
                    if ((effects[effectIndex].y < 0.0) &&
                        (effects[effectIndex].frame < 0xf)) {
                        effects[effectIndex].vy =
                            effects[effectIndex].vy +
                        effects[effectIndex].ay;
                        if (effects[effectIndex].vy > 0.15) {
                            effects[effectIndex].vy = 0.15;
                        }
                        if (0.0 <
                            effects[effectIndex].vy +
                            effects[effectIndex].y) {
                            effects[effectIndex].y = 0.0;
                            effects[effectIndex].vy = 0.0;
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].tick = 0;
                            effects[effectIndex].frame = 0xf;
                            break;
                        }
                    }
                    if (effects[effectIndex].x > 620.0) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].x = 620.0;
                    }
                    if (effects[effectIndex].x < 20.0) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].x = 20.0;
                    }
                    ++effects[effectIndex].tick;
                    if (effects[effectIndex].tick >= frameDuration) {
                        effects[effectIndex].tick = 0;
                        ++effects[effectIndex].frame;
                        effects[effectIndex].collisionState = 0;
                        if (effects[effectIndex].frame == 0xf) {
                            effects[effectIndex].frame =
                                effects[effectIndex].frame + -4;
                        }
                        if (effects[effectIndex].frame >= frameCount) {
                            effects[effectIndex].type = 400;
                            effects[effectIndex].frame = 0;
                            assistState = 0;
                        }
                    }
                }
                break;
            case 0x1ad:
                if (((effects[effectIndex].frame == 0) &&
                    (effects[effectIndex].tick == 0)) && (localEffectB[effectIndex] == 0)) {
                    effects[effectIndex].remainingHitCount = 1;
                    localEffectB[effectIndex] = localEffectB[effectIndex] + 1;
                    effects[effectIndex].vx = 1.7;
                }
                if ((effects[effectIndex].vx > 0.8) &&
                    (effects[effectIndex].vx =
                        effects[effectIndex].vx - 0.035,
                    effects[effectIndex].vx < 0.8)) {
                    effects[effectIndex].vx = 0.8;
                }
                if (((0 < effects[effectIndex].collisionState) && (localEffectA[effectIndex] == 0)) &&
                    ((char)effects[effectIndex].group == '\0')) {
                    effects[effectIndex].group = 1;
                    localEffectA[effectIndex] = 0x1e;
                }
                if (((char)effects[effectIndex].group == '\x01') &&
                    (--localEffectA[effectIndex] < 0
                    )) {
                    RemoveLocalEffect((short)effectIndex);
                    specialEffectState = 0;
                    break;
                }
                else {
                    ++effects[effectIndex].tick;
                    if (effects[effectIndex].tick >= frameDuration) {
                        effects[effectIndex].tick = 0;
                        ++effects[effectIndex].frame;
                        effects[effectIndex].collisionState = 0;
                        if (effects[effectIndex].frame >= frameCount) {
                            effects[effectIndex].frame = 0;
                            if (localEffectC[effectIndex] > 0) {
                                RemoveLocalEffect((short)effectIndex);
                                specialEffectState = 0;
                            } else {
                                localEffectC[effectIndex] = localEffectC[effectIndex] + 1;
                            }
                        }
                    }
                }
                break;
            case 0x1ae:
                if (((effects[effectIndex].frame == 0) &&
                    (effects[effectIndex].tick == 0)) && (localEffectB[effectIndex] == 0)) {
                    effects[effectIndex].remainingHitCount = 1;
                    localEffectB[effectIndex] = localEffectB[effectIndex] + 1;
                    effects[effectIndex].vx = 2.1;
                }
                if ((effects[effectIndex].vx > 0.8) &&
                    (effects[effectIndex].vx =
                        effects[effectIndex].vx - 0.035,
                    effects[effectIndex].vx < 0.8)) {
                    effects[effectIndex].vx = 0.8;
                }
                if (((0 < effects[effectIndex].collisionState) && (localEffectA[effectIndex] == 0)) &&
                    ((char)effects[effectIndex].group == '\0')) {
                    effects[effectIndex].group = 1;
                    localEffectA[effectIndex] = 0x1e;
                }
                if (((char)effects[effectIndex].group == '\x01') &&
                    (--localEffectA[effectIndex] < 0
                    )) {
                    RemoveLocalEffect((short)effectIndex);
                    specialEffectState = 0;
                    break;
                }
                else {
                    ++effects[effectIndex].tick;
                    if (effects[effectIndex].tick >= frameDuration) {
                        effects[effectIndex].tick = 0;
                        ++effects[effectIndex].frame;
                        effects[effectIndex].collisionState = 0;
                        if (effects[effectIndex].frame >= frameCount) {
                            effects[effectIndex].frame = 0;
                            if (localEffectC[effectIndex] > 1) {
                                RemoveLocalEffect((short)effectIndex);
                                specialEffectState = 0;
                            } else {
                                localEffectC[effectIndex] = localEffectC[effectIndex] + 1;
                            }
                        }
                    }
                }
                break;
            case 0x1af:
                trackedEffectX = (int)(effects[effectIndex].x);
                if (((effects[effectIndex].frame == 0) &&
                    (effects[effectIndex].tick == 0)) && (localEffectB[effectIndex] == 0)) {
                    effects[effectIndex].remainingHitCount = 2;
                    localEffectB[effectIndex] = localEffectB[effectIndex] + 1;
                    effects[effectIndex].vx = 2.0;
                }
                if ((effects[effectIndex].vx > 0.8) &&
                    (effects[effectIndex].vx =
                        effects[effectIndex].vx - 0.035,
                    effects[effectIndex].vx < 0.6)) {
                    effects[effectIndex].vx = 0.6;
                }
                if ((((short)effects[effectIndex].remainingHitCount == 0) && (localEffectA[effectIndex] == 0)) &&
                    ((char)effects[effectIndex].group == '\0')) {
                    specialEffectState = 2;
                    effects[effectIndex].group = 1;
                    localEffectA[effectIndex] = 0x1e;
                }
                if (((char)effects[effectIndex].group == '\x01') &&
                    (--localEffectA[effectIndex] < 0
                    )) {
                    RemoveLocalEffect((short)effectIndex);
                    specialEffectState = 0;
                    break;
                }
                else {
                    ++effects[effectIndex].tick;
                    if (effects[effectIndex].tick >= frameDuration) {
                        effects[effectIndex].tick = 0;
                        ++effects[effectIndex].frame;
                        if ((effects[effectIndex].frame == 6) ||
                            (effects[effectIndex].frame == 0xc)) {
                            effects[effectIndex].collisionState = 0;
                        }
                        if (effects[effectIndex].frame >= frameCount) {
                            effects[effectIndex].frame = 0;
                            if (localEffectC[effectIndex] > 2) {
                                RemoveLocalEffect((short)effectIndex);
                                specialEffectState = 0;
                            } else {
                                localEffectC[effectIndex] = localEffectC[effectIndex] + 1;
                            }
                        }
                    }
                }
                break;
            case 0x1b0:
                effects[effectIndex].x = (double)trackedEffectX;
                if (((specialEffectState == 2) || (specialEffectState == 0)) &&
                    (effects[effectIndex].frame < 0x18)) {
                    effects[effectIndex].frame = 0x18;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else {
                    ++effects[effectIndex].tick;
                    if (effects[effectIndex].tick >= frameDuration) {
                        effects[effectIndex].tick = 0;
                        ++effects[effectIndex].frame;
                        effects[effectIndex].collisionState = 0;
                        if (effects[effectIndex].frame == 0x18) {
                            effects[effectIndex].frame = 0;
                        }
                        if (effects[effectIndex].frame >= frameCount) {
                            RemoveLocalEffect((short)effectIndex);
                        }
                    }
                }
                break;
            case 0x1b4:
                assistState = 2;
                effects[effectIndex].remainingHitCount = 0;
                if (effects[effectIndex].frame < 10) {
                    effects[effectIndex].vx = 1.5;
                }
                effects[effectIndex].vy = 0.0;
                if (effects[effectIndex].x > 620.0) {
                    effects[effectIndex].vx = 0.0;
                    effects[effectIndex].x = 620.0;
                }
                if (effects[effectIndex].x < 20.0) {
                    effects[effectIndex].vx = 0.0;
                    effects[effectIndex].x = 20.0;
                }
                if ((9 < effects[effectIndex].frame) &&
                    (effects[effectIndex].vx =
                        effects[effectIndex].vx - 0.035,
                    effects[effectIndex].vx < 0.0)) {
                    effects[effectIndex].vx = 0.0;
                }
                if ((actionState == 0xfa) && (animationFrame == 0)) {
                    effects[effectIndex].tick = 0;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].type = 400;
                    break;
                }
                else if (((actionState == 0xfd) && (animationFrame == 2)) ||
                    ((actionState == 0x109 && (animationFrame == 3)))) {
                    assistState = 4;
                    effects[effectIndex].type = 0x194;
                    effects[effectIndex].frame = 8;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if (((actionState == 0xfe) && (animationFrame == 2)) ||
                    ((actionState == 0x10a && (animationFrame == 3)))) {
                    assistState = 4;
                    effects[effectIndex].type = 0x195;
                    effects[effectIndex].frame = 8;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if (((actionState == 0xff) && (animationFrame == 2)) ||
                    ((actionState == 0x10b && (animationFrame == 3)))) {
                    assistState = 4;
                    effects[effectIndex].type = 0x196;
                    effects[effectIndex].frame = 8;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if (((actionState == 0x100) && (animationFrame == 2)) ||
                    ((actionState == 0x10d && (animationFrame == 3)))) {
                    assistState = 4;
                    effects[effectIndex].type = 0x197;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if (((actionState == 0x101) && (animationFrame == 2)) ||
                    ((actionState == 0x10e && (animationFrame == 3)))) {
                    assistState = 4;
                    effects[effectIndex].type = 0x198;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if (((actionState == 0x102) && (animationFrame == 2)) ||
                    ((actionState == 0x10f && (animationFrame == 3)))) {
                    assistState = 4;
                    effects[effectIndex].type = 0x199;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if (((actionState == 0x103) && (animationFrame == 2)) ||
                    ((actionState == 0x110 && (animationFrame == 3)))) {
                    assistState = 4;
                    effects[effectIndex].type = 0x19a;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if (((actionState == 0x104) && (animationFrame == 2)) ||
                    ((actionState == 0x111 && (animationFrame == 3)))) {
                    assistState = 4;
                    effects[effectIndex].type = 0x19b;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if (((actionState == 0x105) && (animationFrame == 2)) ||
                    ((actionState == 0x112 && (animationFrame == 3)))) {
                    assistState = 4;
                    effects[effectIndex].type = 0x19c;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if (((actionState == 300) && (animationFrame == 2)) ||
                    ((actionState == 0x132 && (animationFrame == 1)))) {
                    assistState = 4;
                    effects[effectIndex].type = 0x1c6;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if (((actionState == 0x12d) && (animationFrame == 2)) ||
                    ((actionState == 0x133 && (animationFrame == 1)))) {
                    assistState = 4;
                    effects[effectIndex].type = 0x1c7;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if (((actionState == 0x12e) && (animationFrame == 2)) ||
                    ((actionState == 0x134 && (animationFrame == 1)))) {
                    assistState = 4;
                    effects[effectIndex].type = 0x1c8;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if (((actionState == 0x12f) && (animationFrame == 2)) ||
                    ((actionState == 0x135 && (animationFrame == 1)))) {
                    assistState = 4;
                    effects[effectIndex].type = 0x1a0;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if (((actionState == 0x130) && (animationFrame == 2)) ||
                    ((actionState == 0x136 && (animationFrame == 1)))) {
                    assistState = 4;
                    effects[effectIndex].type = 0x1a2;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if (((actionState == 0x131) && (animationFrame == 2)) ||
                    ((actionState == 0x137 && (animationFrame == 1)))) {
                    assistState = 4;
                    effects[effectIndex].type = 0x1a4;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if ((((actionState == 0x138) || (actionState == 0x139)) ||
                    (actionState == 0x13a)) && (animationFrame == 2)) {
                    assistState = 4;
                    effects[effectIndex].type = 0x1b5;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if ((actionState == 0x13b) && (animationFrame == 3)) {
                    assistState = 4;
                    effects[effectIndex].type = 0x1be;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if (((actionState == 0x13c) && (animationFrame == 2)) ||
                    ((actionState == 0x13f && (animationFrame == 1)))) {
                    assistState = 4;
                    effects[effectIndex].type = 0x1c6;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if (((actionState == 0x13d) && (animationFrame == 2)) ||
                    ((actionState == 0x140 && (animationFrame == 1)))) {
                    assistState = 4;
                    effects[effectIndex].type = 0x1c7;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if (((actionState == 0x13e) && (animationFrame == 2)) ||
                    ((actionState == 0x141 && (animationFrame == 1)))) {
                    assistState = 4;
                    effects[effectIndex].type = 0x1c8;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else if (localEffectA[effectIndex] == 0) {
                    localEffectA[effectIndex] = 1;
                    if (actionState == 0xfb) {
                        effects[effectIndex].direction = 1;
                    }
                    if (actionState == 0xfc) {
                        effects[effectIndex].direction = 0xff;
                    }
                    break;
                }
                else if (actionState == 0xfa) {
                    assistState = 1;
                    effects[effectIndex].type = 0x191;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else {
                    ++effects[effectIndex].tick;
                    if (effects[effectIndex].tick >= frameDuration) {
                        effects[effectIndex].tick = 0;
                        ++effects[effectIndex].frame;
                        effects[effectIndex].collisionState = 0;
                        if ((effects[effectIndex].frame == 10) &&
                            (((effects[effectIndex].x < positionX &&
                            (effects[effectIndex].x - positionX <
                            -200.0)) ||
                            ((effects[effectIndex].x > positionX &&
                            (200.0 <
                            effects[effectIndex].x - positionX)))))) {
                            effects[effectIndex].frame = 0;
                        }
                        if (effects[effectIndex].frame >= frameCount) {
                            effects[effectIndex].frame = 0;
                            effects[effectIndex].tick = 0;
                            effects[effectIndex].type = 400;
                            localEffectA[effectIndex] = 0;
                        }
                    }
                }
                break;
            case 0x1b5:
                assistState = 4;
                if ((effects[effectIndex].collisionState == 4) || (effects[effectIndex].collisionState == 5)) {
                    effects[effectIndex].type = 0x193;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else {
                    if ((effects[effectIndex].frame == 0) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].ignoreOwnerHitstun = 1;
                    }
                    if (((actionState != 0x138) && (actionState != 0x139)) &&
                        (actionState != 0x13a)) {
                        effects[effectIndex].ignoreOwnerHitstun = 0;
                    }
                    if (effects[effectIndex].x > 620.0) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].x = 620.0;
                    }
                    if (effects[effectIndex].x < 20.0) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].x = 20.0;
                    }
                    if (((3 < effects[effectIndex].frame) &&
                        (effects[effectIndex].frame < 8)) &&
                        (--localEffectC[effectIndex] <= 0)) {
                        spawn.type = 0x1bb;
                        spawn.x = (double)((int)effects[effectIndex].x + (char)effects[effectIndex].direction * 0x17);
                        spawn.y = (double)((int)effects[effectIndex].y + -0x21);
                        spawn.group = 2;
                        spawn.direction = (unsigned char)effects[effectIndex].direction;
                        spawn.layer = 1;
                        EmitLocalEffect(&spawn);
                        localEffectC[effectIndex] = 0x15;
                    }
                    ++effects[effectIndex].tick;
                    if (effects[effectIndex].tick >= frameDuration) {
                        effects[effectIndex].tick = 0;
                        ++effects[effectIndex].frame;
                        effects[effectIndex].collisionState = 0;
                        if ((effects[effectIndex].frame == 8) &&
                            (localEffectB[effectIndex] <
                            (int)((unsigned int)(actionState == 0x139) * 3 + 5 +
                            (unsigned int)(actionState == 0x13a) * 6))) {
                            effects[effectIndex].frame =
                                effects[effectIndex].frame + -4;
                            localEffectB[effectIndex] = localEffectB[effectIndex] + 1;
                        }
                        if (effects[effectIndex].frame >= frameCount) {
                            effects[effectIndex].type = 400;
                            effects[effectIndex].frame = 0;
                            effects[effectIndex].tick = 0;
                            assistState = 0;
                            localEffectB[effectIndex] = 0;
                            effects[effectIndex].ignoreOwnerHitstun = 0;
                        }
                    }
                }
                break;
            case 0x1b8:
                if (((effects[effectIndex].frame == 0) &&
                    (effects[effectIndex].tick == 0)) && (localEffectB[effectIndex] == 0)) {
                    effects[effectIndex].remainingHitCount = 1;
                    localEffectB[effectIndex] = localEffectB[effectIndex] + 1;
                    effects[effectIndex].vx =
                        (double)(unsigned short)RandomRange(0,10) * 0.1 + 1.2;
                    effects[effectIndex].vy =
                        (double)(unsigned short)RandomRange(0,10) * 0.1 + 0.0;
                }
                if ((effects[effectIndex].vx > 0.8) &&
                    (effects[effectIndex].vx =
                        effects[effectIndex].vx - 0.015,
                    effects[effectIndex].vx < 0.8)) {
                    effects[effectIndex].vx = 0.8;
                }
                effects[effectIndex].vy =
                    effects[effectIndex].vy - 0.015;
                if ((0 < effects[effectIndex].collisionState) &&
                    (effects[effectIndex].frame < 0x18)) {
                    effects[effectIndex].tick = 0;
                    effects[effectIndex].frame = 0x18;
                }
                ++effects[effectIndex].tick;
                if (effects[effectIndex].tick >= frameDuration) {
                    effects[effectIndex].tick = 0;
                    ++effects[effectIndex].frame;
                    effects[effectIndex].collisionState = 0;
                    if (effects[effectIndex].frame >= frameCount) {
                        RemoveLocalEffect((short)effectIndex);
                    }
                }
                break;
            case 0x1b9:
                if (((effects[effectIndex].frame == 0) &&
                    (effects[effectIndex].tick == 0)) && (localEffectB[effectIndex] == 0)) {
                    effects[effectIndex].remainingHitCount = 1;
                    localEffectB[effectIndex] = localEffectB[effectIndex] + 1;
                    effects[effectIndex].vx =
                        (double)(unsigned short)RandomRange(0,10) * 0.1 + 1.6;
                    effects[effectIndex].vy =
                        (double)(unsigned short)RandomRange(0,10) * 0.1 + 0.0;
                }
                if ((effects[effectIndex].vx > 0.8) &&
                    (effects[effectIndex].vx =
                        effects[effectIndex].vx - 0.015,
                    effects[effectIndex].vx < 0.8)) {
                    effects[effectIndex].vx = 0.8;
                }
                effects[effectIndex].vy =
                    effects[effectIndex].vy - 0.015;
                if ((0 < effects[effectIndex].collisionState) &&
                    (effects[effectIndex].frame < 0x18)) {
                    effects[effectIndex].tick = 0;
                    effects[effectIndex].frame = 0x18;
                }
                ++effects[effectIndex].tick;
                if (effects[effectIndex].tick >= frameDuration) {
                    effects[effectIndex].tick = 0;
                    ++effects[effectIndex].frame;
                    effects[effectIndex].collisionState = 0;
                    if (effects[effectIndex].frame >= frameCount) {
                        RemoveLocalEffect((short)effectIndex);
                    }
                }
                break;
            case 0x1ba:
                if (((effects[effectIndex].frame == 0) &&
                    (effects[effectIndex].tick == 0)) && (localEffectB[effectIndex] == 0)) {
                    effects[effectIndex].remainingHitCount = 1;
                    localEffectB[effectIndex] = localEffectB[effectIndex] + 1;
                    effects[effectIndex].vx =
                        (double)(unsigned short)RandomRange(0,10) * 0.1 + 2.0;
                    effects[effectIndex].vy =
                        (double)(unsigned short)RandomRange(0,10) * 0.1 + 0.0;
                }
                if ((effects[effectIndex].vx > 0.8) &&
                    (effects[effectIndex].vx =
                        effects[effectIndex].vx - 0.015,
                    effects[effectIndex].vx < 0.8)) {
                    effects[effectIndex].vx = 0.8;
                }
                effects[effectIndex].vy =
                    effects[effectIndex].vy - 0.015;
                if ((0 < effects[effectIndex].collisionState) &&
                    (effects[effectIndex].frame < 0x18)) {
                    effects[effectIndex].tick = 0;
                    effects[effectIndex].frame = 0x18;
                }
                ++effects[effectIndex].tick;
                if (effects[effectIndex].tick >= frameDuration) {
                    effects[effectIndex].tick = 0;
                    ++effects[effectIndex].frame;
                    effects[effectIndex].collisionState = 0;
                    if (effects[effectIndex].frame >= frameCount) {
                        RemoveLocalEffect((short)effectIndex);
                    }
                }
                break;
            case 0x1bb:
                if (((effects[effectIndex].frame == 0) &&
                    (effects[effectIndex].tick == 0)) && (localEffectB[effectIndex] == 0)) {
                    effects[effectIndex].remainingHitCount = 1;
                    localEffectB[effectIndex] = localEffectB[effectIndex] + 1;
                    effects[effectIndex].vx =
                        (double)(unsigned short)RandomRange(0,10) * 0.1 + 0.5;
                    effects[effectIndex].vy =
                        (double)(unsigned short)RandomRange(0,10) * 0.1 + 0.0;
                }
                if ((effects[effectIndex].vx > 0.8) &&
                    (effects[effectIndex].vx =
                        effects[effectIndex].vx - 0.015,
                    effects[effectIndex].vx < 0.0)) {
                    effects[effectIndex].vx = 0.0;
                }
                effects[effectIndex].vy =
                    effects[effectIndex].vy - 0.015;
                if ((0 < effects[effectIndex].collisionState) &&
                    (effects[effectIndex].frame < 0x18)) {
                    effects[effectIndex].tick = 0;
                    effects[effectIndex].frame = 0x18;
                }
                ++effects[effectIndex].tick;
                if (effects[effectIndex].tick >= frameDuration) {
                    effects[effectIndex].tick = 0;
                    ++effects[effectIndex].frame;
                    effects[effectIndex].collisionState = 0;
                    if (effects[effectIndex].frame >= frameCount) {
                        RemoveLocalEffect((short)effectIndex);
                    }
                }
                break;
            case 0x1be:
                assistState = 4;
                if ((effects[effectIndex].collisionState == 4) || (effects[effectIndex].collisionState == 5)) {
                    effects[effectIndex].type = 0x193;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    localEffectB[effectIndex] = 0;
                    break;
                }
                else {
                    if ((effects[effectIndex].frame == 0) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].ignoreOwnerHitstun = 1;
                        pendingCharacterSoundSlot = 2;
                    }
                    if (actionState != 0x13b) {
                        effects[effectIndex].ignoreOwnerHitstun = 0;
                    }
                    if (effects[effectIndex].x > 620.0) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].x = 620.0;
                    }
                    if (effects[effectIndex].x < 20.0) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].x = 20.0;
                    }
                    if (((9 < effects[effectIndex].frame) &&
                        (effects[effectIndex].frame < 0x16)) &&
                        (--localEffectC[effectIndex] <= 0)) {
                        spawn.type = 0x1bf;
                        spawn.owner = 1;
                        spawn.x = ((positionX - (double)(unsigned short)RandomRange(0,0x1e0)) + 240.0) -
                        (double)((char)effects[effectIndex].direction * 0x78);
                        spawn.y = -480.0;
                        spawn.group = 2;
                        spawn.direction = (unsigned char)effects[effectIndex].direction;
                        spawn.layer = 1;
                        EmitLocalEffect(&spawn);
                        localEffectC[effectIndex] = 0x12;
                    }
                    ++effects[effectIndex].tick;
                    if (effects[effectIndex].tick >= frameDuration) {
                        effects[effectIndex].tick = 0;
                        ++effects[effectIndex].frame;
                        effects[effectIndex].collisionState = 0;
                        if ((effects[effectIndex].frame == 0x16) &&
                            (localEffectB[effectIndex] < 0x11)) {
                            effects[effectIndex].frame =
                                effects[effectIndex].frame + -6;
                            localEffectB[effectIndex] = localEffectB[effectIndex] + 1;
                        }
                        if (effects[effectIndex].frame >= frameCount) {
                            effects[effectIndex].type = 400;
                            effects[effectIndex].frame = 0;
                            effects[effectIndex].tick = 0;
                            assistState = 0;
                            localEffectB[effectIndex] = 0;
                            effects[effectIndex].ignoreOwnerHitstun = 0;
                        }
                    }
                }
                break;
            case 0x1bf:
                if (((effects[effectIndex].frame == 0) &&
                    (effects[effectIndex].tick == 0)) && (localEffectB[effectIndex] == 0)) {
                    effects[effectIndex].remainingHitCount = 1;
                    localEffectB[effectIndex] = localEffectB[effectIndex] + 1;
                    effects[effectIndex].vx = 1.5;
                    effects[effectIndex].vy = 3.0;
                }
                localEffectC[effectIndex] = localEffectC[effectIndex] + -1;
                if (localEffectC[effectIndex] <= 0) {
                    spawn.type = localEffectB[effectIndex] + 0x1c0;
                    spawn.x = effects[effectIndex].x;
                    spawn.y = effects[effectIndex].y;
                    spawn.group = 2;
                    spawn.direction = (unsigned char)effects[effectIndex].direction;
                    spawn.layer = 0;
                    EmitLocalEffect(&spawn);
                    localEffectC[effectIndex] = 6;
                    localEffectB[effectIndex] = localEffectB[effectIndex] + 1;
                    if (4 < localEffectB[effectIndex]) {
                        localEffectB[effectIndex] = 0;
                    }
                }
                if (effects[effectIndex].y > 200.0) {
                    RemoveLocalEffect((short)effectIndex);
                    break;
                }

                ++effects[effectIndex].tick;
                if (effects[effectIndex].tick >= frameDuration) {
                    effects[effectIndex].tick = 0;
                    ++effects[effectIndex].frame;
                    effects[effectIndex].collisionState = 0;
                    if (effects[effectIndex].frame >= frameCount) {
                        effects[effectIndex].frame = 0;
                    }
                }
                break;
            case 0x1c0:
                ++effects[effectIndex].tick;
                if (effects[effectIndex].tick >= frameDuration) {
                    effects[effectIndex].tick = 0;
                    ++effects[effectIndex].frame;
                    effects[effectIndex].collisionState = 0;
                    if (effects[effectIndex].frame >= frameCount) {
                        RemoveLocalEffect((short)effectIndex);
                    }
                }
                break;
            case 0x1c1:
                ++effects[effectIndex].tick;
                if (effects[effectIndex].tick >= frameDuration) {
                    effects[effectIndex].tick = 0;
                    ++effects[effectIndex].frame;
                    effects[effectIndex].collisionState = 0;
                    if (effects[effectIndex].frame >= frameCount) {
                        RemoveLocalEffect((short)effectIndex);
                    }
                }
                break;
            case 0x1c2:
                ++effects[effectIndex].tick;
                if (effects[effectIndex].tick >= frameDuration) {
                    effects[effectIndex].tick = 0;
                    ++effects[effectIndex].frame;
                    effects[effectIndex].collisionState = 0;
                    if (effects[effectIndex].frame >= frameCount) {
                        RemoveLocalEffect((short)effectIndex);
                    }
                }
                break;
            case 0x1c3:
                ++effects[effectIndex].tick;
                if (effects[effectIndex].tick >= frameDuration) {
                    effects[effectIndex].tick = 0;
                    ++effects[effectIndex].frame;
                    effects[effectIndex].collisionState = 0;
                    if (effects[effectIndex].frame >= frameCount) {
                        RemoveLocalEffect((short)effectIndex);
                    }
                }
                break;
            case 0x1c4:
                ++effects[effectIndex].tick;
                if (effects[effectIndex].tick >= frameDuration) {
                    effects[effectIndex].tick = 0;
                    ++effects[effectIndex].frame;
                    effects[effectIndex].collisionState = 0;
                    if (effects[effectIndex].frame >= frameCount) {
                        RemoveLocalEffect((short)effectIndex);
                    }
                }
                break;
            case 0x1c5:
                if (effects[effectIndex].frame == 0) {
                    effects[effectIndex].vy = 3.0;
                    (*opponentSlot)->positionX =
                        effects[effectIndex].x;
                    (*opponentSlot)->positionY =
                        effects[effectIndex].y;
                }
                if ((effects[effectIndex].frame == 0) &&
                    (0.0 <
                    effects[effectIndex].y +
                    effects[effectIndex].vy)) {
                    effects[effectIndex].tick = 0;
                    effects[effectIndex].frame = 1;
                    (*opponentSlot)->ResetPose();
                    (*opponentSlot)->actionState = 0x62;
                    (*opponentSlot)->positionY = 0.0;
                    (*opponentSlot)->positionX =
                        effects[effectIndex].x;
                    ApplyDamage(1200,500.0);
                    effects[effectIndex].vy = 0.0;
                }
                ++effects[effectIndex].tick;
                if (effects[effectIndex].tick >= frameDuration) {
                    effects[effectIndex].tick = 0;
                    ++effects[effectIndex].frame;
                    if (effects[effectIndex].frame == 3) {
                        effects[effectIndex].group = 1;
                    }
                    effects[effectIndex].collisionState = 0;
                    if (effects[effectIndex].frame >= frameCount) {
                        RemoveLocalEffect((short)effectIndex);
                    }
                }
                break;
            case 0x1c6:
                assistState = 4;
                if ((effects[effectIndex].collisionState == 4) || (effects[effectIndex].collisionState == 5)) {
                    effects[effectIndex].type = 0x193;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else {
                    if ((effects[effectIndex].frame == 0) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].ignoreOwnerHitstun = 1;
                    }
                    if ((actionState != 300) && (actionState != 0x132)) {
                        effects[effectIndex].ignoreOwnerHitstun = 0;
                    }
                    if (effects[effectIndex].y < 0.0 &&
                        effects[effectIndex].frame > 3 &&
                        effects[effectIndex].frame < 8 &&
                        (effects[effectIndex].vy += 0.0035,
                        effects[effectIndex].vy + effects[effectIndex].y > 0.0)) {
                        effects[effectIndex].y = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].tick = 0;
                        effects[effectIndex].frame = 8;
                        pendingContextSoundSlot = 7;
                        break;
                    }
                    else {
                        if (effects[effectIndex].x > 620.0) {
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].x = 620.0;
                        }
                        if (effects[effectIndex].x < 20.0) {
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].x = 20.0;
                        }
                        ++effects[effectIndex].tick;
                        if (effects[effectIndex].tick >= frameDuration) {
                            effects[effectIndex].tick = 0;
                            ++effects[effectIndex].frame;
                            if ((3 < effects[effectIndex].frame) &&
                                (effects[effectIndex].frame < 9)) {
                                spawn.type = 0x1cf;
                                spawn.x = effects[effectIndex].x +
                                (double)(int)((unsigned short)RandomRange(0,0x1e) *
                                    (int)(char)effects[effectIndex].direction);
                                spawn.y = ((effects[effectIndex].y - (double)(unsigned short)RandomRange(0,0x50)) +
                                    40.0) - 30.0;
                                spawn.direction = (unsigned char)effects[effectIndex].direction;
                                spawn.layer = 1;
                                spawn.group = 2;
                                EmitLocalEffect(&spawn);
                            }
                            if (((effects[effectIndex].frame == 1) ||
                                (effects[effectIndex].frame == 5)) ||
                                (effects[effectIndex].frame == 7)) {
                                effects[effectIndex].collisionState = 0;
                            }
                            if (effects[effectIndex].frame == 4) {
                                effects[effectIndex].remainingHitCount = 99;
                                effects[effectIndex].vx = 0.5;
                                effects[effectIndex].vy = -0.5;
                                break;
                            }
                            else {
                                if (effects[effectIndex].frame == 8) {
                                    effects[effectIndex].frame =
                                        effects[effectIndex].frame + -4;
                                    localEffectA[effectIndex] = localEffectA[effectIndex] + 1;
                                }
                                if (effects[effectIndex].frame >= frameCount) {
                                    effects[effectIndex].type = 400;
                                    effects[effectIndex].frame = 0;
                                    assistState = 0;
                                    localEffectA[effectIndex] = 0;
                                }
                            }
                        }
                    }
                }
                break;
            case 0x1c7:
                assistState = 4;
                if ((effects[effectIndex].collisionState == 4) || (effects[effectIndex].collisionState == 5)) {
                    effects[effectIndex].type = 0x193;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else {
                    if ((effects[effectIndex].frame == 0) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].ignoreOwnerHitstun = 1;
                    }
                    if ((actionState != 0x12d) && (actionState != 0x133)) {
                        effects[effectIndex].ignoreOwnerHitstun = 0;
                    }
                    if (effects[effectIndex].y < 0.0 &&
                        effects[effectIndex].frame > 3 &&
                        effects[effectIndex].frame < 8 &&
                        (effects[effectIndex].vy += 0.0035,
                        effects[effectIndex].vy + effects[effectIndex].y > 0.0)) {
                        effects[effectIndex].y = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].tick = 0;
                        effects[effectIndex].frame = 8;
                        pendingContextSoundSlot = 7;
                        break;
                    }
                    else {
                        if (effects[effectIndex].x > 620.0) {
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].x = 620.0;
                        }
                        if (effects[effectIndex].x < 20.0) {
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].x = 20.0;
                        }
                        ++effects[effectIndex].tick;
                        if (effects[effectIndex].tick >= frameDuration) {
                            effects[effectIndex].tick = 0;
                            ++effects[effectIndex].frame;
                            if ((3 < effects[effectIndex].frame) &&
                                (effects[effectIndex].frame < 9)) {
                                spawn.type = (0x32 < (unsigned short)RandomRange(0,100)) + 0x1cf;
                                spawn.x = effects[effectIndex].x +
                                (double)(int)((unsigned short)RandomRange(0,0x28) *
                                    (int)(char)effects[effectIndex].direction);
                                spawn.y = ((effects[effectIndex].y - (double)(unsigned short)RandomRange(0,0x78)) +
                                    60.0) - 30.0;
                                spawn.direction = (unsigned char)effects[effectIndex].direction;
                                spawn.layer = 1;
                                spawn.group = 2;
                                EmitLocalEffect(&spawn);
                            }
                            if (((effects[effectIndex].frame == 1) ||
                                (effects[effectIndex].frame == 5)) ||
                                (effects[effectIndex].frame == 7)) {
                                effects[effectIndex].collisionState = 0;
                            }
                            if (effects[effectIndex].frame == 4) {
                                effects[effectIndex].remainingHitCount = 99;
                                effects[effectIndex].vx = 0.65;
                                effects[effectIndex].vy = -0.52;
                                break;
                            }
                            else {
                                if (effects[effectIndex].frame == 8) {
                                    effects[effectIndex].frame =
                                        effects[effectIndex].frame + -4;
                                    localEffectA[effectIndex] = localEffectA[effectIndex] + 1;
                                }
                                if (effects[effectIndex].frame >= frameCount) {
                                    effects[effectIndex].type = 400;
                                    effects[effectIndex].frame = 0;
                                    assistState = 0;
                                    localEffectA[effectIndex] = 0;
                                }
                            }
                        }
                    }
                }
                break;
            case 0x1c8:
                assistState = 4;
                if ((effects[effectIndex].collisionState == 4) || (effects[effectIndex].collisionState == 5)) {
                    effects[effectIndex].type = 0x193;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else {
                    if ((effects[effectIndex].frame == 0) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].ignoreOwnerHitstun = 1;
                    }
                    if ((actionState != 0x12e) && (actionState != 0x134)) {
                        effects[effectIndex].ignoreOwnerHitstun = 0;
                    }
                    if (effects[effectIndex].y < 0.0 &&
                        effects[effectIndex].frame > 3 &&
                        effects[effectIndex].frame < 8 &&
                        (effects[effectIndex].vy += 0.003,
                        effects[effectIndex].vy + effects[effectIndex].y > 0.0)) {
                        effects[effectIndex].y = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].tick = 0;
                        effects[effectIndex].frame = 8;
                        pendingContextSoundSlot = 7;
                        break;
                    }
                    else {
                        if (effects[effectIndex].x > 620.0) {
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].x = 620.0;
                        }
                        if (effects[effectIndex].x < 20.0) {
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].x = 20.0;
                        }
                        ++effects[effectIndex].tick;
                        if (effects[effectIndex].tick >= frameDuration) {
                            effects[effectIndex].tick = 0;
                            ++effects[effectIndex].frame;
                            if ((3 < effects[effectIndex].frame) &&
                                (effects[effectIndex].frame < 9)) {
                                spawn.type = ((unsigned short)RandomRange(0,100) > 70) + 0x1cf +
                                ((unsigned short)RandomRange(0,100) > 30);
                                spawn.x = effects[effectIndex].x +
                                (double)(int)((unsigned short)RandomRange(0,0x28) *
                                    (int)(char)effects[effectIndex].direction);
                                spawn.y = ((effects[effectIndex].y - (double)(unsigned short)RandomRange(0,0x8c)) +
                                    70.0) - 30.0;
                                spawn.direction = (unsigned char)effects[effectIndex].direction;
                                spawn.layer = 1;
                                spawn.group = 2;
                                EmitLocalEffect(&spawn);
                            }
                            if (((effects[effectIndex].frame == 1) ||
                                (effects[effectIndex].frame == 5)) ||
                                (effects[effectIndex].frame == 7)) {
                                effects[effectIndex].collisionState = 0;
                            }
                            if (effects[effectIndex].frame == 4) {
                                effects[effectIndex].remainingHitCount = 99;
                                effects[effectIndex].vx = 0.85;
                                effects[effectIndex].vy = -0.55;
                                break;
                            }
                            else {
                                if (effects[effectIndex].frame == 8) {
                                    effects[effectIndex].frame =
                                        effects[effectIndex].frame + -4;
                                    localEffectA[effectIndex] = localEffectA[effectIndex] + 1;
                                }
                                if (effects[effectIndex].frame >= frameCount) {
                                    effects[effectIndex].type = 400;
                                    effects[effectIndex].frame = 0;
                                    assistState = 0;
                                    localEffectA[effectIndex] = 0;
                                }
                            }
                        }
                    }
                }
                break;
            case 0x1c9:
                assistState = 4;
                if ((effects[effectIndex].collisionState == 4) || (effects[effectIndex].collisionState == 5)) {
                    effects[effectIndex].type = 0x193;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else {
                    if ((effects[effectIndex].frame == 0) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].ignoreOwnerHitstun = 1;
                    }
                    if ((actionState != 0x13c) && (actionState != 0x13f)) {
                        effects[effectIndex].ignoreOwnerHitstun = 0;
                    }
                    if (effects[effectIndex].y < 0.0 &&
                        effects[effectIndex].frame > 3 &&
                        effects[effectIndex].frame < 8 &&
                        (effects[effectIndex].vy += 0.025,
                        effects[effectIndex].vy + effects[effectIndex].y > 0.0)) {
                        effects[effectIndex].y = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].tick = 0;
                        effects[effectIndex].frame = 8;
                        pendingContextSoundSlot = 7;
                        break;
                    }
                    else {
                        if (effects[effectIndex].x > 620.0) {
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].x = 620.0;
                        }
                        if (effects[effectIndex].x < 20.0) {
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].x = 20.0;
                        }
                        ++effects[effectIndex].tick;
                        if (effects[effectIndex].tick >= frameDuration) {
                            effects[effectIndex].tick = 0;
                            ++effects[effectIndex].frame;
                            if (((effects[effectIndex].frame == 1) ||
                                (effects[effectIndex].frame == 5)) ||
                                (effects[effectIndex].frame == 7)) {
                                effects[effectIndex].collisionState = 0;
                            }
                            if (effects[effectIndex].frame == 4) {
                                effects[effectIndex].remainingHitCount = 5;
                                effects[effectIndex].vx = 1.5;
                                effects[effectIndex].vy = -1.4;
                                break;
                            }
                            else {
                                if (effects[effectIndex].frame == 8) {
                                    effects[effectIndex].frame =
                                        effects[effectIndex].frame + -4;
                                }
                                if (effects[effectIndex].frame >= frameCount) {
                                    effects[effectIndex].type = 400;
                                    effects[effectIndex].frame = 0;
                                    assistState = 0;
                                }
                            }
                        }
                    }
                }
                break;
            case 0x1ca:
                assistState = 4;
                if ((effects[effectIndex].collisionState == 4) || (effects[effectIndex].collisionState == 5)) {
                    effects[effectIndex].type = 0x193;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else {
                    if ((effects[effectIndex].frame == 0) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].ignoreOwnerHitstun = 1;
                    }
                    if ((actionState != 0x13d) && (actionState != 0x140)) {
                        effects[effectIndex].ignoreOwnerHitstun = 0;
                    }
                    if (effects[effectIndex].y < 0.0 &&
                        effects[effectIndex].frame > 3 &&
                        effects[effectIndex].frame < 8 &&
                        (effects[effectIndex].vy += 0.025,
                        effects[effectIndex].vy + effects[effectIndex].y > 0.0)) {
                        effects[effectIndex].y = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].tick = 0;
                        effects[effectIndex].frame = 8;
                        pendingContextSoundSlot = 7;
                        break;
                    }
                    else {
                        if (effects[effectIndex].x > 620.0) {
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].x = 620.0;
                        }
                        if (effects[effectIndex].x < 20.0) {
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].x = 20.0;
                        }
                        ++effects[effectIndex].tick;
                        if (effects[effectIndex].tick >= frameDuration) {
                            effects[effectIndex].tick = 0;
                            ++effects[effectIndex].frame;
                            if (((effects[effectIndex].frame == 1) ||
                                (effects[effectIndex].frame == 5)) ||
                                (effects[effectIndex].frame == 7)) {
                                effects[effectIndex].collisionState = 0;
                            }
                            if (effects[effectIndex].frame == 4) {
                                effects[effectIndex].remainingHitCount = 8;
                                effects[effectIndex].vx = 1.8;
                                effects[effectIndex].vy = -1.4;
                                break;
                            }
                            else {
                                if (effects[effectIndex].frame == 8) {
                                    effects[effectIndex].frame =
                                        effects[effectIndex].frame + -4;
                                }
                                if (effects[effectIndex].frame >= frameCount) {
                                    effects[effectIndex].type = 400;
                                    effects[effectIndex].frame = 0;
                                    assistState = 0;
                                }
                            }
                        }
                    }
                }
                break;
            case 0x1cb:
                assistState = 4;
                contextOwner->SetSceneTimer(15);
                if ((effects[effectIndex].collisionState == 4) || (effects[effectIndex].collisionState == 5)) {
                    effects[effectIndex].type = 0x193;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else {
                    if ((effects[effectIndex].frame == 0) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].ignoreOwnerHitstun = 1;
                    }
                    if ((actionState != 0x13e) && (actionState != 0x141)) {
                        effects[effectIndex].ignoreOwnerHitstun = 0;
                    }
                    if (effects[effectIndex].y < 0.0 &&
                        effects[effectIndex].frame > 3 &&
                        effects[effectIndex].frame < 8 &&
                        (effects[effectIndex].vy += 0.025,
                        effects[effectIndex].vy + effects[effectIndex].y > 0.0)) {
                        effects[effectIndex].y = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].tick = 0;
                        effects[effectIndex].frame = 8;
                        pendingContextSoundSlot = 7;
                        break;
                    }
                    else {
                        if (effects[effectIndex].x > 620.0) {
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].x = 620.0;
                        }
                        if (effects[effectIndex].x < 20.0) {
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].x = 20.0;
                        }
                        ++effects[effectIndex].tick;
                        if (effects[effectIndex].tick >= frameDuration) {
                            effects[effectIndex].tick = 0;
                            ++effects[effectIndex].frame;
                            if (((effects[effectIndex].frame == 1) ||
                                (effects[effectIndex].frame == 5)) ||
                                (effects[effectIndex].frame == 7)) {
                                effects[effectIndex].collisionState = 0;
                            }
                            if (effects[effectIndex].frame == 4) {
                                effects[effectIndex].remainingHitCount = 0xc;
                                effects[effectIndex].vx = 2.1;
                                effects[effectIndex].vy = -1.4;
                                break;
                            }
                            else {
                                if (effects[effectIndex].frame == 8) {
                                    effects[effectIndex].frame =
                                        effects[effectIndex].frame + -4;
                                }
                                if (effects[effectIndex].frame >= frameCount) {
                                    effects[effectIndex].type = 400;
                                    effects[effectIndex].frame = 0;
                                    assistState = 0;
                                }
                            }
                        }
                    }
                }
                break;
            case 0x1cc:
                assistState = 4;
                if (effects[effectIndex].frame < 0x10) {
                    (*opponentSlot)->SetHorizontalShake(50,30);
                }
                if ((effects[effectIndex].collisionState == 4) || (effects[effectIndex].collisionState == 5)) {
                    effects[effectIndex].type = 0x193;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else {
                    if ((effects[effectIndex].frame == 0) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].ignoreOwnerHitstun = 1;
                    }
                    if ((actionState != 300) && (actionState != 0x132)) {
                        effects[effectIndex].ignoreOwnerHitstun = 0;
                    }
                    if (effects[effectIndex].y < 0.0 &&
                        effects[effectIndex].frame > 16 &&
                        (effects[effectIndex].vy += 0.035,
                        (effects[effectIndex].vy + effects[effectIndex].y) > 0.0)) {
                        effects[effectIndex].y = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].tick = 0;
                        effects[effectIndex].frame = 0x14;
                        break;
                    }
                    else {
                        if (effects[effectIndex].x > 620.0) {
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].x = 620.0;
                        }
                        if (effects[effectIndex].x < 20.0) {
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].x = 20.0;
                        }
                        ++effects[effectIndex].tick;
                        if (effects[effectIndex].tick >= frameDuration) {
                            effects[effectIndex].tick = 0;
                            ++effects[effectIndex].frame;
                            effects[effectIndex].collisionState = 0;
                            if (effects[effectIndex].frame == 10) {
                                effects[effectIndex].remainingHitCount = 99;
                                localEffectB[effectIndex] = 0;
                                localEffectA[effectIndex] = 0;
                                effects[effectIndex].frame =
                                    effects[effectIndex].frame + 4;
                                break;
                            }
                            else {
                                if ((effects[effectIndex].frame == 0xe) &&
                                    (localEffectB[effectIndex] < 2)) {
                                    effects[effectIndex].frame =
                                        effects[effectIndex].frame + -4;
                                    localEffectB[effectIndex] = localEffectB[effectIndex] + 1;
                                }
                                if (effects[effectIndex].frame == 0xf) {
                                    effects[effectIndex].vx = 0.5;
                                    effects[effectIndex].vy = -2.2;
                                }
                                if ((effects[effectIndex].frame == 0x10) &&
                                    (localEffectA[effectIndex] < 2)) {
                                    localEffectA[effectIndex] = localEffectA[effectIndex] + 1;
                                    --effects[effectIndex].frame;
                                }
                                if (effects[effectIndex].frame == 0x14) {
                                    effects[effectIndex].frame =
                                        effects[effectIndex].frame + -2;
                                }
                                if (effects[effectIndex].frame >= frameCount) {
                                    effects[effectIndex].type = 400;
                                    effects[effectIndex].frame = 0;
                                    assistState = 0;
                                }
                            }
                        }
                    }
                }
                break;
            case 0x1cd:
                assistState = 4;
                if (effects[effectIndex].frame < 0x14) {
                    (*opponentSlot)->SetHorizontalShake(50,30);
                }
                if ((effects[effectIndex].collisionState == 4) || (effects[effectIndex].collisionState == 5)) {
                    effects[effectIndex].type = 0x193;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else {
                    if ((effects[effectIndex].frame == 0) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].ignoreOwnerHitstun = 1;
                    }
                    if ((actionState != 0x12d) && (actionState != 0x133)) {
                        effects[effectIndex].ignoreOwnerHitstun = 0;
                    }
                    if (effects[effectIndex].y < 0.0 &&
                        effects[effectIndex].frame > 16 &&
                        (effects[effectIndex].vy += 0.035,
                        (effects[effectIndex].vy + effects[effectIndex].y) > 0.0)) {
                        effects[effectIndex].y = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].tick = 0;
                        effects[effectIndex].frame = 0x17;
                        break;
                    }
                    else {
                        if (effects[effectIndex].x > 620.0) {
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].x = 620.0;
                        }
                        if (effects[effectIndex].x < 20.0) {
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].x = 20.0;
                        }
                        ++effects[effectIndex].tick;
                        if (effects[effectIndex].tick >= frameDuration) {
                            effects[effectIndex].tick = 0;
                            ++effects[effectIndex].frame;
                            effects[effectIndex].collisionState = 0;
                            if (effects[effectIndex].frame == 10) {
                                effects[effectIndex].remainingHitCount = 99;
                                localEffectB[effectIndex] = 0;
                                localEffectA[effectIndex] = 0;
                                effects[effectIndex].frame =
                                    effects[effectIndex].frame + 4;
                                break;
                            }
                            else {
                                if ((effects[effectIndex].frame == 0xe) &&
                                    (localEffectB[effectIndex] < 3)) {
                                    effects[effectIndex].frame =
                                        effects[effectIndex].frame + -4;
                                    localEffectB[effectIndex] = localEffectB[effectIndex] + 1;
                                }
                                if (effects[effectIndex].frame == 0xf) {
                                    effects[effectIndex].vx = 0.5;
                                    effects[effectIndex].vy = -2.6;
                                }
                                if ((effects[effectIndex].frame == 0x10) &&
                                    (localEffectA[effectIndex] < 3)) {
                                    localEffectA[effectIndex] = localEffectA[effectIndex] + 1;
                                    --effects[effectIndex].frame;
                                }
                                if (effects[effectIndex].frame == 0x17) {
                                    effects[effectIndex].frame =
                                        effects[effectIndex].frame + -2;
                                }
                                if (effects[effectIndex].frame >= frameCount) {
                                    effects[effectIndex].type = 400;
                                    effects[effectIndex].frame = 0;
                                    assistState = 0;
                                }
                            }
                        }
                    }
                }
                break;
            case 0x1ce:
                assistState = 4;
                if (effects[effectIndex].frame < 0x17) {
                    (*opponentSlot)->SetHorizontalShake(50,30);
                    contextOwner->SetSceneTimer(15);
                }
                if ((effects[effectIndex].collisionState == 4) || (effects[effectIndex].collisionState == 5)) {
                    effects[effectIndex].type = 0x193;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else {
                    if ((effects[effectIndex].frame == 0) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].ignoreOwnerHitstun = 1;
                    }
                    if ((actionState != 0x12e) && (actionState != 0x134)) {
                        effects[effectIndex].ignoreOwnerHitstun = 0;
                    }
                    if (effects[effectIndex].y < 0.0 &&
                        effects[effectIndex].frame > 16 &&
                        (effects[effectIndex].vy += 0.035,
                        (effects[effectIndex].vy + effects[effectIndex].y) > 0.0)) {
                        effects[effectIndex].y = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].tick = 0;
                        effects[effectIndex].frame = 0x1a;
                        break;
                    }
                    else {
                        if (effects[effectIndex].x > 620.0) {
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].x = 620.0;
                        }
                        if (effects[effectIndex].x < 20.0) {
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].x = 20.0;
                        }
                        ++effects[effectIndex].tick;
                        if (effects[effectIndex].tick >= frameDuration) {
                            effects[effectIndex].tick = 0;
                            ++effects[effectIndex].frame;
                            effects[effectIndex].collisionState = 0;
                            if (effects[effectIndex].frame == 10) {
                                effects[effectIndex].remainingHitCount = 99;
                                localEffectB[effectIndex] = 0;
                                localEffectA[effectIndex] = 0;
                                effects[effectIndex].frame =
                                    effects[effectIndex].frame + 4;
                                break;
                            }
                            else {
                                if ((effects[effectIndex].frame == 0xe) &&
                                    (localEffectB[effectIndex] < 3)) {
                                    effects[effectIndex].frame =
                                        effects[effectIndex].frame + -4;
                                    localEffectB[effectIndex] = localEffectB[effectIndex] + 1;
                                }
                                if (effects[effectIndex].frame == 0xf) {
                                    effects[effectIndex].vx = 0.5;
                                    effects[effectIndex].vy = -2.6;
                                }
                                if ((effects[effectIndex].frame == 0x10) &&
                                    (localEffectA[effectIndex] < 4)) {
                                    localEffectA[effectIndex] = localEffectA[effectIndex] + 1;
                                    --effects[effectIndex].frame;
                                }
                                if (effects[effectIndex].frame == 0x1a) {
                                    effects[effectIndex].frame =
                                        effects[effectIndex].frame + -2;
                                }
                                if (effects[effectIndex].frame >= frameCount) {
                                    effects[effectIndex].type = 400;
                                    effects[effectIndex].frame = 0;
                                    assistState = 0;
                                }
                            }
                        }
                    }
                }
                break;
            case 0x1cf:
                effects[effectIndex].vx = 2.0;
                ++effects[effectIndex].tick;
                if (effects[effectIndex].tick >= frameDuration) {
                    effects[effectIndex].tick = 0;
                    ++effects[effectIndex].frame;
                    effects[effectIndex].collisionState = 0;
                    if (effects[effectIndex].frame >= frameCount) {
                        RemoveLocalEffect((short)effectIndex);
                    }
                }
                break;
            case 0x1d0:
                effects[effectIndex].vx = 2.5;
                ++effects[effectIndex].tick;
                if (effects[effectIndex].tick >= frameDuration) {
                    effects[effectIndex].tick = 0;
                    ++effects[effectIndex].frame;
                    effects[effectIndex].collisionState = 0;
                    if (effects[effectIndex].frame >= frameCount) {
                        RemoveLocalEffect((short)effectIndex);
                    }
                }
                break;
            case 0x1d1:
                effects[effectIndex].vx = 3.0;
                ++effects[effectIndex].tick;
                if (effects[effectIndex].tick >= frameDuration) {
                    effects[effectIndex].tick = 0;
                    ++effects[effectIndex].frame;
                    effects[effectIndex].collisionState = 0;
                    if (effects[effectIndex].frame >= frameCount) {
                        RemoveLocalEffect((short)effectIndex);
                    }
                }
                break;
            case 0x1d2:
                assistState = 4;
                if ((effects[effectIndex].collisionState == 4) || (effects[effectIndex].collisionState == 5)) {
                    effects[effectIndex].type = 0x193;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else {
                    if ((effects[effectIndex].frame == 0) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = 0.0;
                    }
                    if (effects[effectIndex].y < 0.0 &&
                        effects[effectIndex].frame > 11 &&
                        (effects[effectIndex].vy += 0.035,
                        effects[effectIndex].vy + effects[effectIndex].y > 0.0) &&
                        effects[effectIndex].frame < 16) {
                        effects[effectIndex].y = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].tick = 0;
                        effects[effectIndex].frame = 0x10;
                        break;
                    }
                    else {
                        if (effects[effectIndex].x > 620.0) {
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].x = 620.0;
                        }
                        if (effects[effectIndex].x < 20.0) {
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].x = 20.0;
                        }
                        ++effects[effectIndex].tick;
                        if (effects[effectIndex].tick >= frameDuration) {
                            effects[effectIndex].tick = 0;
                            ++effects[effectIndex].frame;
                            effects[effectIndex].collisionState = 0;
                            if (effects[effectIndex].frame == 0xb) {
                                effects[effectIndex].remainingHitCount = 99;
                                effects[effectIndex].vx = 0.5;
                                effects[effectIndex].vy = -2.0;
                            }
                            if (effects[effectIndex].frame == 0x10) {
                                effects[effectIndex].frame =
                                    effects[effectIndex].frame + -2;
                            }
                            if (effects[effectIndex].frame >= frameCount) {
                                effects[effectIndex].type = 400;
                                effects[effectIndex].frame = 0;
                                assistState = 0;
                            }
                        }
                    }
                }
                break;
            case 0x1d3:
                assistState = 4;
                if ((effects[effectIndex].collisionState == 4) || (effects[effectIndex].collisionState == 5)) {
                    effects[effectIndex].type = 0x193;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else {
                    if ((effects[effectIndex].frame == 0) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = 0.0;
                    }
                    if (effects[effectIndex].y < 0.0 &&
                        effects[effectIndex].frame > 11 &&
                        (effects[effectIndex].vy += 0.035,
                        effects[effectIndex].vy + effects[effectIndex].y > 0.0) &&
                        effects[effectIndex].frame < 16) {
                        effects[effectIndex].y = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].tick = 0;
                        effects[effectIndex].frame = 0x10;
                        break;
                    }
                    else {
                        if (effects[effectIndex].x > 620.0) {
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].x = 620.0;
                        }
                        if (effects[effectIndex].x < 20.0) {
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].x = 20.0;
                        }
                        ++effects[effectIndex].tick;
                        if (effects[effectIndex].tick >= frameDuration) {
                            effects[effectIndex].tick = 0;
                            ++effects[effectIndex].frame;
                            effects[effectIndex].collisionState = 0;
                            if (effects[effectIndex].frame == 0xb) {
                                effects[effectIndex].remainingHitCount = 99;
                                effects[effectIndex].vx = 0.5;
                                effects[effectIndex].vy = -2.0;
                            }
                            if (effects[effectIndex].frame == 0x10) {
                                effects[effectIndex].frame =
                                    effects[effectIndex].frame + -2;
                            }
                            if (effects[effectIndex].frame >= frameCount) {
                                effects[effectIndex].type = 400;
                                effects[effectIndex].frame = 0;
                                assistState = 0;
                            }
                        }
                    }
                }
                break;
            case 0x1d4:
                assistState = 4;
                if ((effects[effectIndex].collisionState == 4) || (effects[effectIndex].collisionState == 5)) {
                    effects[effectIndex].type = 0x193;
                    effects[effectIndex].frame = 0;
                    effects[effectIndex].tick = 0;
                    break;
                }
                else {
                    if ((effects[effectIndex].frame == 0) &&
                        (effects[effectIndex].tick == 0)) {
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].vy = 0.0;
                    }
                    if (effects[effectIndex].y < 0.0 &&
                        effects[effectIndex].frame > 11 &&
                        (effects[effectIndex].vy += 0.025,
                        effects[effectIndex].vy + effects[effectIndex].y > 0.0) &&
                        effects[effectIndex].frame < 22) {
                        effects[effectIndex].y = 0.0;
                        effects[effectIndex].vy = 0.0;
                        effects[effectIndex].vx = 0.0;
                        effects[effectIndex].tick = 0;
                        effects[effectIndex].frame = 0x16;
                        break;
                    }
                    else {
                        if (effects[effectIndex].x > 620.0) {
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].x = 620.0;
                        }
                        if (effects[effectIndex].x < 20.0) {
                            effects[effectIndex].vx = 0.0;
                            effects[effectIndex].x = 20.0;
                        }
                        ++effects[effectIndex].tick;
                        if (effects[effectIndex].tick >= frameDuration) {
                            effects[effectIndex].tick = 0;
                            ++effects[effectIndex].frame;
                            effects[effectIndex].collisionState = 0;
                            if (effects[effectIndex].frame == 0xb) {
                                effects[effectIndex].remainingHitCount = 99;
                                effects[effectIndex].vx = 0.5;
                                effects[effectIndex].vy = -2.0;
                            }
                            if ((effects[effectIndex].frame == 0xc) &&
                                (localEffectA[effectIndex] < 3)) {
                                --effects[effectIndex].frame;
                                localEffectA[effectIndex] = localEffectA[effectIndex] + 1;
                            }
                            if (effects[effectIndex].frame == 0x16) {
                                effects[effectIndex].frame =
                                    effects[effectIndex].frame + -2;
                            }
                            if (effects[effectIndex].frame >= frameCount) {
                                effects[effectIndex].type = 400;
                                effects[effectIndex].frame = 0;
                                assistState = 0;
                            }
                        }
                    }
                }
                break;
            case 0x1d5:
                assistState = 4;
                effects[effectIndex].ignoreOwnerHitstun = 0;
                localEffectA[effectIndex] = 0;
                localEffectB[effectIndex] = 0;
                localEffectC[effectIndex] = 0;
                if ((effects[effectIndex].frame == 0xb) &&
                    (effects[effectIndex].tick == 0)) {
                    effects[effectIndex].x =
                        (double)((char)facing * 0x3c) + positionX;
                }
                if (effects[effectIndex].x > 620.0) {
                    effects[effectIndex].vx = 0.0;
                    effects[effectIndex].x = 620.0;
                }
                if (effects[effectIndex].x < 20.0) {
                    effects[effectIndex].vx = 0.0;
                    effects[effectIndex].x = 20.0;
                }
                ++effects[effectIndex].tick;
                if (effects[effectIndex].tick >= frameDuration) {
                    effects[effectIndex].tick = 0;
                    ++effects[effectIndex].frame;
                    effects[effectIndex].collisionState = 0;
                    if (effects[effectIndex].frame >= frameCount) {
                        effects[effectIndex].type = 400;
                        effects[effectIndex].frame = 0;
                        assistState = 0;
                    }
                }
                break;
            case 0x1ef:
                effects[effectIndex].vx = -0.02;
                effects[effectIndex].visibleDuringFreeze = 30000;
                ++effects[effectIndex].tick;
                if (actionState != 0x57) {
                    RemoveLocalEffect((short)effectIndex);
                }
                if (effects[effectIndex].tick >= frameDuration) {
                    effects[effectIndex].tick = 0;
                    ++effects[effectIndex].frame;
                    effects[effectIndex].collisionState = 0;
                    if (effects[effectIndex].frame >= frameCount) {
                        effects[effectIndex].frame = 0;
                    }
                }
                break;
            case 0x1f0:
                if (!((((((actionState == 0x53) || (actionState == 0x54)) ||
                    (actionState == 0x55)) || (actionState == 0x56)) &&
                    ((actionState != 0x53 || (animationFrame <= 1)))) &&
                    ((actionState != 0x54 || (animationFrame <= 1))))) {
                    spawn.type = 0x1f1;
                    spawn.x = (double)((int)(positionX) + (char)facing * 0x17);
                    spawn.y = (double)((int)(positionY) + -4);
                    spawn.group = 0;
                    spawn.layer = 1;
                    spawn.direction = (unsigned char)facing;
                    EmitLocalEffect(&spawn);
                    spawn.type = 0x1f1;
                    spawn.x = (double)((int)(positionX) - facing * 4);
                    spawn.y = (double)((int)(positionY) + -6);
                    spawn.group = 0;
                    spawn.layer = 1;
                    spawn.direction = (unsigned char)facing;
                    EmitLocalEffect(&spawn);
                    spawn.type = 0x1f1;
                    spawn.x = (double)((int)(positionX) - facing * 0xe);
                    spawn.y = (double)((int)(positionY) + -0x1a);
                    spawn.group = 0;
                    spawn.layer = 1;
                    spawn.direction = (unsigned char)facing;
                    EmitLocalEffect(&spawn);
                    spawn.type = 0x1f1;
                    spawn.x = (double)(int)(positionX);
                    spawn.y = (double)(int)(positionY);
                    spawn.group = 0;
                    spawn.layer = 1;
                    spawn.direction = (unsigned char)facing;
                    EmitLocalEffect(&spawn);
                    spawn.type = 0x1f1;
                    spawn.x = (double)((int)(positionX) + (char)facing * 0x1e);
                    spawn.y = (double)((int)(positionY) + -0x28);
                    spawn.group = 0;
                    spawn.layer = 1;
                    spawn.direction = (unsigned char)facing;
                    EmitLocalEffect(&spawn);
                    spawn.type = 0x1f1;
                    spawn.x = (double)((int)(positionX) - facing * 0x19);
                    spawn.y = (double)((int)(positionY) + -0x50);
                    spawn.group = 0;
                    spawn.layer = 1;
                    spawn.direction = (unsigned char)facing;
                    EmitLocalEffect(&spawn);
                    spawn.type = 0x1f2;
                    spawn.x = (double)((int)(positionX) - facing * 0x23);
                    spawn.y = (double)((int)(positionY) + -0x2a);
                    spawn.group = 0;
                    spawn.layer = 1;
                    spawn.direction = (unsigned char)facing;
                    EmitLocalEffect(&spawn);
                    spawn.type = 0x1f2;
                    spawn.x = (double)((int)(positionX) - facing * 0x12);
                    spawn.y = (double)((int)(positionY) + -0x14);
                    spawn.group = 0;
                    spawn.layer = 1;
                    spawn.direction = (unsigned char)facing;
                    EmitLocalEffect(&spawn);
                    spawn.type = 0x1f2;
                    spawn.x = (double)((int)(positionX) + (char)facing * 2);
                    spawn.y = (double)((int)(positionY) + -0x41);
                    spawn.group = 0;
                    spawn.layer = 1;
                    spawn.direction = (unsigned char)facing;
                    EmitLocalEffect(&spawn);
                    spawn.type = 0x1f2;
                    spawn.x = (double)((int)(positionX) + (char)facing * 0x10);
                    spawn.y = (double)((int)(positionY) + -0x50);
                    spawn.group = 0;
                    spawn.layer = 1;
                    spawn.direction = (unsigned char)facing;
                    EmitLocalEffect(&spawn);
                    pendingContextSoundSlot = 0x22;
                    RemoveLocalEffect((short)effectIndex);
                    freezeEffectActive = 0;
                    break;
                }
                else {
                    ++effects[effectIndex].tick;
                    if (effects[effectIndex].tick >= frameDuration) {
                        effects[effectIndex].tick = 0;
                        ++effects[effectIndex].frame;
                        effects[effectIndex].collisionState = 0;
                        if (effects[effectIndex].frame >= frameCount) {
                            effects[effectIndex].frame = 0;
                        }
                    }
                }
                break;
            case 0x1f1:
                if (((effects[effectIndex].frame == 0) &&
                    (effects[effectIndex].tick == 0)) && (localEffectA[effectIndex] == 0)) {
                    localEffectB[effectIndex] = 80 + (std::rand() > 16000) * 40 + (std::rand() > 16000) * 20;
                    ++localEffectA[effectIndex];
                    effects[effectIndex].vx = (std::rand() > 16000) * 1.2 + (std::rand() > 16000) * 0.7 + (std::rand() > 16000) * 1.7 + -1.8;
                    effects[effectIndex].vy = -1.2 - ((std::rand() > 16000) * 0.6 + (std::rand() > 16000) * 0.9 + (std::rand() > 16000) * 1.4);
                }
                effects[effectIndex].vy =
                    effects[effectIndex].vy + 0.05;
                if ((effects[effectIndex].y > 0.0) &&
                    (effects[effectIndex].vy > 0.0)) {
                    effects[effectIndex].vy =
                        -effects[effectIndex].vy;
                }
                if (localEffectB[effectIndex] < 10) {
                    effects[effectIndex].group = 1;
                }
                if (localEffectB[effectIndex] < 0) {
                    RemoveLocalEffect((short)effectIndex);
                    break;
                }
                else {
                    ++effects[effectIndex].tick;
                    localEffectB[effectIndex] = localEffectB[effectIndex] + -1;
                    if (effects[effectIndex].tick >= frameDuration) {
                        effects[effectIndex].tick = 0;
                        ++effects[effectIndex].frame;
                        effects[effectIndex].collisionState = 0;
                        if (effects[effectIndex].frame >= frameCount) {
                            effects[effectIndex].frame = 0;
                        }
                    }
                }
                break;
            case 0x1f2:
                if (((effects[effectIndex].frame == 0) &&
                    (effects[effectIndex].tick == 0)) && (localEffectA[effectIndex] == 0)) {
                    localEffectB[effectIndex] = 120 + (std::rand() > 16000) * 60 + (std::rand() > 16000) * 40;
                    ++localEffectA[effectIndex];
                    effects[effectIndex].vx = (std::rand() > 16000) + (std::rand() > 16000) * 0.5 + (std::rand() > 16000) * 1.5 + -1.5;
                    effects[effectIndex].vy = -1.0 - ((std::rand() > 16000) * 0.5 + (std::rand() > 16000) * 0.8 + (std::rand() > 16000) * 1.2);
                }
                effects[effectIndex].vy =
                    effects[effectIndex].vy + 0.03;
                if ((effects[effectIndex].y > 0.0) &&
                    (effects[effectIndex].vy > 0.0)) {
                    effects[effectIndex].vy =
                        -effects[effectIndex].vy;
                }
                if (localEffectB[effectIndex] < 10) {
                    effects[effectIndex].group = 1;
                }
                if (localEffectB[effectIndex] < 0) {
                    RemoveLocalEffect((short)effectIndex);
                    break;
                }
                else {
                    ++effects[effectIndex].tick;
                    localEffectB[effectIndex] = localEffectB[effectIndex] + -1;
                    if (effects[effectIndex].tick >= frameDuration) {
                        effects[effectIndex].tick = 0;
                        ++effects[effectIndex].frame;
                        effects[effectIndex].collisionState = 0;
                        if (effects[effectIndex].frame >= frameCount) {
                            effects[effectIndex].frame = 0;
                        }
                    }
                }
                break;
            case 499:
                effects[effectIndex].x = positionX;
                effects[effectIndex].y = positionY;
                ++effects[effectIndex].tick;
                if (effects[effectIndex].tick >= frameDuration) {
                    effects[effectIndex].tick = 0;
                    ++effects[effectIndex].frame;
                    effects[effectIndex].collisionState = 0;
                    if (effects[effectIndex].frame >= frameCount) {
                        RemoveLocalEffect((short)effectIndex);
                    }
                }
            }
        }
        ++effectIndex;
        if (effectIndex >= 64) {
            effectIndex = 0;
        }
    }
    return;
}
