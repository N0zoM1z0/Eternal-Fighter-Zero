// Complete Mai local-effect update at 0x0061F750.
#include "CharacterViews.h"
#include <cstdlib>
struct MaiEffectFields {
    unsigned char inherited[0x3138];
    int poseStateA, poseStateB, poseStateC, assistState;
    int assistTimer, assistReady, assistCommand, freezeEffectActive;
    int localEffectA[64], localEffectB[64], localEffectC[64];
};
#define C04 (reinterpret_cast<MaiEffectFields *>(this))
void Character04::Slot07() {
    int i;
    if ((*opponentSlot)->hitstunFrames > 0) return;
    i = (int)effectRead;
    EffectSpawn effect;
    while (i != effectWrite) {
        if (effectActive[i] != 0 && effects[i].hitstopFrames == 0 &&
        (hitstunFrames == 0 || (hitstunFrames > 0 && effects[i].ignoreOwnerHitstun != 0))) {
            unsigned short frameDuration = patterns[effects[i].type].frames[effects[i].frame].duration;
            unsigned short frameCount = patterns[effects[i].type].count;
            ResetLocalEffectSpawn(&effect);
            switch (effects[i].type) {
                case 401: {
                    C04->assistState = 1;
                    if (effects[i].frame > 2) {
                        if (effects[i].vx >= 0.1) {
                            effects[i].vx -= 0.02;
                        }
                        if (effects[i].vx <= -0.1) {
                            effects[i].vx += 0.02;
                        }
                        if (effects[i].vy >= 0.1) {
                            effects[i].vy -= 0.02;
                        }
                        if (effects[i].vy <= -0.1) {
                            effects[i].vy += 0.02;
                        }
                        if ((effects[i].vx < 0.1) && (effects[i].vx > -0.1)) {
                            effects[i].vx = 0.0;
                        }
                        if ((effects[i].vy < 0.1) && (effects[i].vy > -0.1)) {
                            effects[i].vy = 0.0;
                        }
                        if (C04->assistCommand == 1) {
                            C04->assistCommand = 0;
                            effects[i].vx = 0.0;
                            effects[i].vy = 0.0;
                            if (effects[i].y > -30.0) {
                                effect.type = 0x1f;
                                effect.x = (double)(int)effects[i].x;
                                effect.y = (double)(int)effects[i].y;
                                effect.group = '\0';
                                effect.layer = 0;
                                effect.facing = (int)((char)effects[i].direction == -1);
                                contextOwner->EmitEffect(&effect);
                            }
                        }
                        if (C04->assistTimer <= 0) {
                            effects[i].type = 0x193;
                            effects[i].tick = 0;
                            effects[i].frame = 0;
                            C04->assistTimer = 0;
                            C04->assistState = 2;
                            break;
                        }
                        if (effects[i].x > (*opponentSlot)->positionX) effects[i].direction = -1;
                        if (effects[i].x <= (*opponentSlot)->positionX) effects[i].direction = 1;
                        if ((actionState > 49 && actionState < 150) || effects[i].collisionState == 4 || effects[i].collisionState == 5) {
                            effects[i].type = 402;
                            C04->assistState = 2;
                            effects[i].frame = 0;
                            effects[i].tick = 0;
                            break;
                        }
                        if (actionState == 0x10d) {
                            effects[i].type = 0x194;
                            effects[i].tick = 0;
                            effects[i].frame = 0;
                            C04->assistTimer = 0;
                            break;
                        }
                        if (((actionState == 0x143) && (animationFrame == 3)) && (frameTick == 0)) {
                            effects[i].type = 0x1bf;
                            C04->assistState = 2;
                            effects[i].frame = 0;
                            effects[i].tick = 0;
                            break;
                        }
                        if (((actionState == 0x141) && (animationFrame == 3)) && (frameTick == 0)) {
                            effects[i].type = 0x1bb;
                            C04->assistState = 2;
                            effects[i].frame = 0;
                            effects[i].tick = 0;
                            break;
                        }
                        if (((actionState == 0x13f) && (animationFrame == 3)) && (frameTick == 0)) {
                            effects[i].type = 0x1b7;
                            C04->assistState = 2;
                            effects[i].frame = 0;
                            effects[i].tick = 0;
                            break;
                        }
                        if (((actionState < 0x96) || (0x9c < actionState)) && (((actionState != 0xa8 && ((actionState != 0xa9 && (actionState != 0xaa)))) && ((actionState != 0x104 && (actionState != 0x10d)))))) {
                            if (recognizedCommand == 0x21) {
                                effects[i].type = 0x1c3;
                                effects[i].frame = 0;
                                effects[i].tick = 0;
                                C04->assistState = 2;
                                break;
                            }
                            if (recognizedCommand == 0x2b) {
                                effects[i].type = 0x1b4;
                                effects[i].frame = 0;
                                effects[i].tick = 0;
                                C04->assistState = 2;
                                break;
                            }
                            if (recognizedCommand == 0xd) {
                                effects[i].type = 0x1af;
                                effects[i].frame = 0;
                                effects[i].tick = 0;
                                C04->assistState = 2;
                                break;
                            }
                            if (recognizedCommand == 0x35) {
                                effects[i].type = 0x19e;
                                effects[i].frame = 0;
                                effects[i].tick = 0;
                                C04->assistState = 2;
                                break;
                            }
                        }
                    }
                    if (effects[i].x > 600.0) {
                        effects[i].x = 600.0;
                        effects[i].vx = 0.0;
                    }
                    if (effects[i].x < 40.0) {
                        effects[i].x = 40.0;
                        effects[i].vx = 0.0;
                    }
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            effects[i].frame = 3;
                        }
                    }
                    break;
                }
                case 402: {
                    C04->assistState = 2;
                    if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (C04->localEffectA[i] == 0)) {
                        effects[i].vx = -2.0;
                        effects[i].vy = -2.0;
                        effects[i].ax = 0.05;
                        C04->localEffectA[i] = 1;
                    }
                    effects[i].vx += effects[i].ax;
                    effects[i].vy += effects[i].ax;
                    if (effects[i].vx > 0.0) {
                        effects[i].vx = 0.0;
                    }
                    if (effects[i].vy > 0.0) {
                        effects[i].vy = 0.0;
                    }
                    ++effects[i].tick;
                    if (effects[i].collisionState == 1) {
                        RemoveLocalEffect((short)i);
                    }
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if ((effects[i].frame == 2) && (C04->localEffectB[i] < 5)) {
                            ++C04->localEffectB[i];
                            effects[i].frame -= 2;
                        }
                        if (effects[i].frame >= frameCount) {
                            C04->assistReady = 0;
                            C04->assistTimer = 0x4b0;
                            C04->assistState = 3;
                            C04->localEffectB[i] = 0;
                            C04->localEffectA[i] = 0;
                            RemoveLocalEffect((short)i);
                        }
                    }
                    break;
                }
                case 403: {
                    C04->assistState = 2;
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            C04->assistTimer = 0x4b0;
                            C04->assistState = 3;
                            C04->assistCommand = 0;
                            C04->assistReady = 0;
                            RemoveLocalEffect((short)i);
                        }
                    }
                    break;
                }
                case 404: {
                    C04->assistState = 2;
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            C04->assistTimer = 0x4b0;
                            C04->assistState = 3;
                            C04->assistCommand = 1;
                            RemoveLocalEffect((short)i);
                        }
                    }
                    break;
                }
                case 406: {
                    --C04->assistTimer;
                    if ((((0x31 < actionState) && (actionState < 0x96)) || (effects[i].collisionState == 4)) || (effects[i].collisionState == 5)) {
                        effects[i].type = 0x192;
                        effects[i].frame = 0;
                        effects[i].tick = 0;
                        return;
                    }
                    effects[i].vx += effects[i].ax;
                    effects[i].vy += effects[i].ay;
                    if ((effects[i].x > 590.0) && ((char)effects[i].direction == '\x01')) {
                        effects[i].vx = 0.0;
                    }
                    if ((effects[i].x < 50.0) && ((char)effects[i].direction == -1)) {
                        effects[i].vx = 0.0;
                    }
                    if (effects[i].vx < 0.0) {
                        effects[i].vx = 0.0;
                    }
                    if (effects[i].vy < 0.0) {
                        effects[i].vy = 0.0;
                    }
                    if ((effects[i].frame == 5) && (effects[i].tick == 0)) {
                        if (C04->assistTimer > 1) {
                            C04->assistTimer -= 5000;
                        }
                        else {
                            C04->assistTimer = 0;
                        }
                    }
                    if (effects[i].frame == 0) {
                        effects[i].vx = 0.0;
                        effects[i].ax = 0.0;
                    }
                    if ((effects[i].frame == 7) && (effects[i].tick == 0)) {
                        effects[i].remainingHitCount = 1;
                    }
                    if ((effects[i].frame == 5) && (effects[i].tick == 0)) {
                        effects[i].vx = 2.5;
                        effects[i].ax = -0.015;
                        C04->localEffectA[i] = 6;
                        effects[i].vy = 0.9;
                        effects[i].ay = -0.035;
                    }
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if ((effects[i].frame == 0xb) && (0 < C04->localEffectA[i])) {
                            effects[i].frame = 7;
                            --C04->localEffectA[i];
                        }
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            effects[i].type = 0x191;
                            C04->assistState = 0;
                            effects[i].frame = 0;
                        }
                    }
                    break;
                }
                case 407: {
                    if ((((0x31 < actionState) && (actionState < 0x96)) || (effects[i].collisionState == 4)) || (effects[i].collisionState == 5)) {
                        effects[i].type = 0x192;
                        effects[i].frame = 0;
                        effects[i].tick = 0;
                        return;
                    }
                    if (((effects[i].frame == 5) && (effects[i].tick == 0)) && (C04->localEffectB[i] == 0)) {
                        C04->assistTimer = 0;
                    }
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                    if (((effects[i].frame == 5) && (effects[i].tick == 0)) && (C04->localEffectB[i] != 1)) {
                        effect.type = 0x198;
                        effect.x = (double)(int)(effects[i].x + effects[i].direction * 0x1d);
                        effect.y = (double)(int)(effects[i].y - 49.0);
                        effect.group = '\x02';
                        effect.layer = 1;
                        effect.direction = (char)effects[i].direction;
                        EmitLocalEffect(&effect);
                        C04->localEffectB[i] = 1;
                        C04->localEffectA[i] = 0;
                    }
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if ((effects[i].frame == 8) && (C04->localEffectA[i] < 5)) {
                            effects[i].frame -= 4;
                            ++C04->localEffectA[i];
                        }
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            effects[i].type = 0x193;
                            C04->assistState = 0;
                            effects[i].frame = 0;
                            C04->localEffectB[i] = 0;
                            C04->localEffectA[i] = 0;
                        }
                    }
                    break;
                }
                case 408: {
                    if (((effects[i].tick == 0) && (effects[i].frame == 0)) && (C04->localEffectA[i] <= 0)) {
                        if (C04->localEffectB[i] == 0) {
                            effects[i].remainingHitCount = 1;
                        }
                        if ((C04->localEffectB[i] < 3) && (0 < effects[i].remainingHitCount)) {
                            C04->localEffectC[i] = (int)VectorAngle((*opponentSlot)->positionX - effects[i].x, ((*opponentSlot)->positionY - 50.0) - effects[i].y);
                            effects[i].SetVelocityPolar((double)C04->localEffectC[i], -0.00875);
                            effects[i].ax = effects[i].vx;
                            effects[i].ay = effects[i].vy;
                            effects[i].SetVelocityPolar((double)C04->localEffectC[i], 1.4);
                            if ((char)effects[i].direction == -1) {
                                effects[i].ax = -effects[i].ax;
                                effects[i].vx = -effects[i].vx;
                            }
                            C04->localEffectC[i] = 0xa0;
                            ++C04->localEffectB[i];
                            C04->localEffectA[i] = 0xf0;
                        }
                    }
                    if (0 < C04->localEffectC[i]) {
                        effects[i].vx += effects[i].ax;
                        effects[i].vy += effects[i].ay;
                        --C04->localEffectC[i];
                    }
                    --C04->localEffectA[i];
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            effects[i].frame = 0;
                            if ((C04->localEffectB[i] > 2 || effects[i].remainingHitCount == 0) && C04->localEffectA[i] <= 0) {
                                RemoveLocalEffect((short)i);
                            }
                        }
                    }
                    break;
                }
                case 409: {
                    C04->assistState = 1;
                    if (actionState == 0x13d) {
                        contextOwner->SetSceneTimer(0xf);
                    }
                    if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                        effects[i].ignoreOwnerHitstun = 1;
                        if (actionState == 0x13b) {
                            meter -= 1000;
                        }
                        if (actionState == 0x13c) {
                            meter -= 2000;
                        }
                        if (actionState == 0x13d) {
                            meter -= 3000;
                        }
                        C04->poseStateC = 0;
                        C04->localEffectA[i] = 0;
                        hitstunFrames = 0x78;
                        SetTint(0xb0,3);
                        effect.type = 9;
                        effect.palette = 5;
                        effect.x = (double)(int)(effects[i].x + effects[i].direction * 0x1c);
                        effect.y = (double)(int)(effects[i].y - 52.0);
                        effect.group = '\x02';
                        effect.owner = 1;
                        effect.layer = 1;
                        contextOwner->EmitEffect(&effect);
                        pendingContextSoundSlot = 0x25;
                    }
                    if (((4 < effects[i].frame) && (effects[i].frame < 0xc)) && ((short)hitstunFrames == 0)) {
                        if (C04->localEffectC[i] == 0) {
                            pendingCharacterSoundSlot = 6;
                            ++C04->localEffectC[i];
                        }
                        if (C04->localEffectB[i] >= 15) {
                            C04->localEffectB[i] = 0;
                            if ((actionState == 0x13b) && (C04->poseStateC < 3)) {
                                effect.type = 0x19a;
                                effect.x = (double)(int)(effects[i].x + effects[i].direction * 0x1d);
                                effect.y = (double)(int)(effects[i].y - 49.0);
                                effect.group = '\x02';
                                effect.layer = 1;
                            // Preserve the observed chained descriptor write.
                                effect.direction = effect.direction = effects[i].direction;
                                EmitLocalEffect(&effect);
                                ++C04->poseStateC;
                            }
                            if ((actionState == 0x13c) && (C04->poseStateC < 5)) {
                                effect.type = 0x1a7;
                                effect.x = (double)(int)(effects[i].x + effects[i].direction * 0x1d);
                                effect.y = (double)(int)(effects[i].y - 49.0);
                                effect.group = '\x02';
                                effect.layer = 1;
                                effect.direction = effect.direction = effects[i].direction;
                                EmitLocalEffect(&effect);
                                ++C04->poseStateC;
                            }
                            if ((actionState == 0x13d) && (C04->poseStateC < 10)) {
                                effect.type = 0x1a9;
                                effect.x = (double)(int)(effects[i].x + effects[i].direction * 0x1d);
                                effect.y = (double)(int)(effects[i].y - 49.0);
                                effect.group = '\x02';
                                effect.layer = 1;
                                effect.direction = effect.direction = effects[i].direction;
                                EmitLocalEffect(&effect);
                                ++C04->poseStateC;
                            }
                        }
                    }
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                    ++C04->localEffectB[i];
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if ((effects[i].frame == 0xc) && (C04->localEffectA[i] < 5)) {
                            effects[i].frame -= 4;
                            ++C04->localEffectA[i];
                        }
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            effects[i].type = 0x193;
                            C04->assistState = 0;
                            effects[i].ignoreOwnerHitstun = 0;
                            effects[i].frame = 0;
                        }
                    }
                    break;
                }
                case 410: {
                    if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (C04->localEffectA[i] == 0)) {
                        effects[i].vx = (double)C04->poseStateC;
                        ++C04->localEffectA[i];
                        effects[i].remainingHitCount = 1;
                    }
                    effects[i].vy += 0.045;
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            effects[i].frame = 0;
                        }
                    }
                    if (effects[i].y + effects[i].vy >= 0.0) {
                        effects[i].vy = 0.0;
                        effects[i].vx = 0.0;
                        effects[i].frame = 0;
                        effects[i].tick = 0;
                        effects[i].type = 0x19b;
                        pendingContextSoundSlot = 0x12;
                    }
                    break;
                }
                case 411: {
                    if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                        effects[i].remainingHitCount = 1;
                        pendingCharacterSoundSlot = 7;
                    }
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            RemoveLocalEffect((short)i);
                        }
                    }
                    break;
                }
                case 412: {
                    C04->assistState = 2;
                    if ((((0x31 < actionState) && (actionState < 0x96)) || (effects[i].collisionState == 4)) || (effects[i].collisionState == 5)) {
                        effects[i].type = 0x192;
                        effects[i].frame = 0;
                        effects[i].tick = 0;
                        return;
                    }
                    if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                        effects[i].remainingHitCount = 6;
                        C04->localEffectB[i] = 0xb4;
                    }
                    if (5 < effects[i].frame) {
                        C04->localEffectB[i] -= 4;
                    }
                    if (C04->localEffectB[i] < 0xf) {
                        C04->localEffectB[i] = 0xf;
                    }
                    if (4 < effects[i].frame) {
                        effects[i].SetVelocityPolar(-60.0, (double)C04->localEffectB[i] * 0.01);
                    }
                    if (8 < effects[i].frame) {
                        effects[i].vx = 0.0;
                        effects[i].vy = 0.0;
                    }
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if ((effects[i].frame == 6) || (effects[i].frame == 8)) {
                            effects[i].collisionState = 0;
                        }
                        if ((effects[i].frame == 8) && (C04->localEffectA[i] < 8)) {
                            ++C04->localEffectA[i];
                            effects[i].frame -= 2;
                            break;
                        }
                        else if (effects[i].frame >= frameCount) {
                            C04->assistState = 3;
                            C04->assistReady = 0;
                            C04->assistTimer = 0x4b0;
                            C04->assistCommand = 1;
                            C04->localEffectA[i] = 0;
                            C04->localEffectB[i] = 0;
                            RemoveLocalEffect((short)i);
                            break;
                        }
                    }
                    break;
                }
                case 413: {
                    if ((((0x31 < actionState) && (actionState < 0x96)) || (effects[i].collisionState == 4)) || (effects[i].collisionState == 5)) {
                        effects[i].type = 0x192;
                        effects[i].frame = 0;
                        effects[i].tick = 0;
                        return;
                    }
                    if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                        effects[i].remainingHitCount = 4;
                    }
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if (effects[i].frame == 2) {
                            effects[i].vx = 0.6;
                        }
                        if ((effects[i].frame == 4) && (C04->localEffectA[i] < 0x14)) {
                            ++C04->localEffectA[i];
                            effects[i].frame -= 2;
                        }
                        if (effects[i].frame == 7) {
                            effects[i].vy = -0.1;
                            effects[i].vx = 0.0;
                        }
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            if (C04->localEffectA[i] < 0xe) {
                                ++C04->localEffectA[i];
                                effects[i].frame -= 2;
                                break;
                            }
                            else {
                                effects[i].frame = 0;
                                effects[i].tick = 0;
                                effects[i].type = 0x19e;
                                break;
                            }
                        }
                    }
                    break;
                }
                case 414: {
                    C04->assistState = 2;
                    if (((0x31 < actionState) && (actionState < 0x96)) || ((effects[i].collisionState == 4 || (effects[i].collisionState == 5)))) {
                        effects[i].type = 0x192;
                        effects[i].frame = 0;
                        effects[i].tick = 0;
                        return;
                    }
                    if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                        effects[i].remainingHitCount = 6;
                        C04->localEffectB[i] = 0xb4;
                    }
                    if (1 < effects[i].frame) {
                        C04->localEffectB[i] -= 2;
                    }
                    if (C04->localEffectB[i] < 0x1e) {
                        C04->localEffectB[i] = 0x1e;
                    }
                    if (effects[i].frame > 0) {
                        effects[i].SetVelocityPolar(-30.0, (double)C04->localEffectB[i] * 0.01);
                    }
                    if (4 < effects[i].frame) {
                        effects[i].vx = 0.0;
                        effects[i].vy = 0.0;
                    }
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if ((effects[i].frame == 2) || (effects[i].frame == 4)) {
                            effects[i].collisionState = 0;
                        }
                        if ((effects[i].frame == 4) && (C04->localEffectA[i] < 0xc)) {
                            ++C04->localEffectA[i];
                            effects[i].frame -= 2;
                            break;
                        }
                        else if (effects[i].frame >= frameCount) {
                            C04->assistState = 3;
                            C04->assistReady = 0;
                            C04->assistTimer = 0x4b0;
                            C04->localEffectA[i] = 0;
                            C04->localEffectB[i] = 0;
                            RemoveLocalEffect((short)i);
                            break;
                        }
                    }
                    break;
                }
                case 415: {
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            RemoveLocalEffect((short)i);
                        }
                    }
                    break;
                }
                case 416: {
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            RemoveLocalEffect((short)i);
                        }
                    }
                    break;
                }
                case 417: {
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            RemoveLocalEffect((short)i);
                        }
                    }
                    break;
                }
                case 418: {
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            RemoveLocalEffect((short)i);
                        }
                    }
                    break;
                }
                case 419: {
                    if (actionState != 0x134) {
                        if (C04->localEffectA[i] < 9) {
                            effects[i].group = 1;
                            ++C04->localEffectA[i];
                            break;
                        }
                        else {
                            RemoveLocalEffect((short)i);
                            break;
                        }
                    }
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                    }
                    break;
                }
                case 420: {
                    if (actionState != 0x134) {
                        if (C04->localEffectA[i] < 9) {
                            effects[i].group = 1;
                            ++C04->localEffectA[i];
                            break;
                        }
                        else {
                            RemoveLocalEffect((short)i);
                            break;
                        }
                    }
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                    }
                    break;
                }
                case 421: {
                    if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                        effects[i].vx = 1.1;
                        effects[i].vy = -1.0;
                        effects[i].ay = 0.04;
                        effects[i].remainingHitCount = 1;
                    }
                    effects[i].vy += effects[i].ay;
                    if ((effects[i].collisionState == 1) || (effects[i].y >= 0.0)) {
                        effects[i].type = 0x192;
                        effects[i].group = 1;
                        effects[i].frame = 0;
                        effects[i].tick = 0;
                        return;
                    }
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            effects[i].frame = 0;
                            effects[i].tick = 1;
                        }
                    }
                    if (((effects[i].x < -100.0) || (effects[i].x > 800.0)) || (effects[i].y < -480.0)) {
                        RemoveLocalEffect((short)i);
                    }
                    break;
                }
                case 422: {
                    effects[i].vy += effects[i].ay;
                    if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                        effects[i].vx = 0.8;
                        effects[i].vy = -0.5;
                        effects[i].ay = 0.03;
                    }
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            effects[i].frame = 0;
                            effects[i].tick = 1;
                        }
                    }
                    if (((effects[i].x < -100.0) || (effects[i].x > 800.0)) || (effects[i].y > 50.0)) {
                        RemoveLocalEffect((short)i);
                    }
                    break;
                }
                case 423: {
                    if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (C04->localEffectA[i] == 0)) {
                        effects[i].vx = (double)C04->poseStateC;
                        ++C04->localEffectA[i];
                        effects[i].remainingHitCount = 1;
                    }
                    effects[i].vy += 0.045;
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            effects[i].frame = 0;
                        }
                    }
                    if (effects[i].y + effects[i].vy >= 0.0) {
                        effects[i].vy = 0.0;
                        effects[i].vx = 0.0;
                        effects[i].frame = 0;
                        effects[i].tick = 0;
                        effects[i].type = 0x1a8;
                        pendingContextSoundSlot = 0x12;
                    }
                    break;
                }
                case 424: {
                    if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                        effects[i].remainingHitCount = 1;
                        pendingCharacterSoundSlot = 7;
                    }
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            RemoveLocalEffect((short)i);
                        }
                    }
                    break;
                }
                case 425: {
                    if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (C04->localEffectA[i] == 0)) {
                        effects[i].vx = (double)(int)(C04->poseStateC - (C04->poseStateC > 5) * 5);
                        ++C04->localEffectA[i];
                        effects[i].remainingHitCount = 1;
                    }
                    effects[i].vy += 0.045;
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            effects[i].frame = 0;
                        }
                    }
                    if (effects[i].y + effects[i].vy >= 0.0) {
                        effects[i].vy = 0.0;
                        effects[i].vx = 0.0;
                        effects[i].frame = 0;
                        effects[i].tick = 0;
                        effects[i].type = 0x1aa;
                    }
                    break;
                }
                case 426: {
                    if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                        effects[i].remainingHitCount = 1;
                        pendingCharacterSoundSlot = 7;
                    }
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            RemoveLocalEffect((short)i);
                        }
                    }
                    break;
                }
                case 427: {
                    contextOwner->SetSceneTimer(0xf);
                    hitstunFrames = 2;
                    SetTint(0xb0,1);
                    effects[i].vy += 0.05;
                    if (effects[i].vy > -0.1) {
                        effects[i].vy = -0.1;
                    }
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if (effects[i].frame == 7) {
                            effects[i].vy = -1.5;
                            effects[i].vx = 0.0;
                        }
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            if (C04->localEffectA[i] < 6) {
                                ++C04->localEffectA[i];
                                effects[i].frame -= 2;
                                break;
                            }
                            else {
                                pendingCharacterSoundSlot = 4;
                                effect.type = 1;
                                effect.palette = 0;
                                effect.x = (double)(int)effects[i].x;
                                effect.y = (double)(int)(effects[i].y - 40.0);
                                effect.group = '\x02';
                                effect.layer = 1;
                                contextOwner->EmitEffect(&effect);
                                C04->assistTimer = 10000;
                                C04->assistState = 4;
                                hitstunFrames = 0x3c;
                                SetTint(0xb0,0x14);
                                RemoveLocalEffect((short)i);
                            }
                            break;
                        }
                    }
                    break;
                }
                case 428: {
                    C04->assistState = 2;
                    if (((0x31 < actionState) && (actionState < 0x96)) || ((effects[i].collisionState == 4 || (effects[i].collisionState == 5)))) {
                        effects[i].type = 0x192;
                        effects[i].frame = 0;
                        effects[i].tick = 0;
                        return;
                    }
                    if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                        effects[i].remainingHitCount = 4;
                        effects[i].vx = 1.7;
                    }
                    effects[i].vx -= 0.035;
                    if (effects[i].vx < 0.0) {
                        effects[i].vx = 0.0;
                    }
                    if ((effects[i].x > 600.0) && ((char)effects[i].direction == '\x01')) {
                        effects[i].x = 600.0;
                        effects[i].vx = 0.0;
                    }
                    if ((effects[i].x < 40.0) && ((char)effects[i].direction == -1)) {
                        effects[i].x = 40.0;
                        effects[i].vx = 0.0;
                    }
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if ((effects[i].frame == 7) && (C04->localEffectA[i] < 3)) {
                            effects[i].frame -= 4;
                            ++C04->localEffectA[i];
                        }
                        if (((effects[i].frame == 4) || (effects[i].frame == 6)) || (effects[i].frame < 3)) {
                            effects[i].collisionState = 0;
                        }
                        if ((effects[i].frame == 9) && (C04->localEffectB[i] < 1)) {
                            effects[i].frame -= 2;
                            ++C04->localEffectB[i];
                            break;
                        }
                        else if (effects[i].frame >= frameCount) {
                            C04->assistState = 3;
                            C04->assistReady = 0;
                            C04->assistTimer = 0x4b0;
                            C04->assistCommand = 1;
                            C04->localEffectA[i] = 0;
                            C04->localEffectB[i] = 0;
                            RemoveLocalEffect((short)i);
                        }
                    }
                    break;
                }
                case 429: {
                    C04->assistState = 2;
                    if (((0x31 < actionState) && (actionState < 0x96)) || ((effects[i].collisionState == 4 || (effects[i].collisionState == 5)))) {
                        effects[i].type = 0x192;
                        effects[i].frame = 0;
                        effects[i].tick = 0;
                        return;
                    }
                    if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                        effects[i].remainingHitCount = 4;
                        effects[i].vx = 1.7;
                    }
                    effects[i].vx -= 0.025;
                    if (effects[i].vx < 0.1) {
                        effects[i].vx = 0.1;
                    }
                    if ((effects[i].x > 600.0) && ((char)effects[i].direction == '\x01')) {
                        effects[i].x = 600.0;
                        effects[i].vx = 0.0;
                    }
                    if ((effects[i].x < 40.0) && ((char)effects[i].direction == -1)) {
                        effects[i].x = 40.0;
                        effects[i].vx = 0.0;
                    }
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if ((effects[i].frame == 7) && (C04->localEffectA[i] < 1)) {
                            effects[i].frame -= 4;
                            ++C04->localEffectA[i];
                        }
                        if (((effects[i].frame == 4) || (effects[i].frame == 6)) || (effects[i].frame < 3)) {
                            effects[i].collisionState = 0;
                        }
                        if (effects[i].frame >= frameCount) {
                            if (C04->localEffectB[i] < 2) {
                                effects[i].frame -= 2;
                                ++C04->localEffectB[i];
                                break;
                            }
                            else {
                                effects[i].type = 0x191;
                                C04->assistState = 1;
                                C04->assistTimer = 10000;
                                C04->localEffectA[i] = 0;
                                C04->localEffectB[i] = 0;
                                effects[i].frame = 3;
                            }
                        }
                    }
                    break;
                }
                case 430: {
                    C04->assistState = 2;
                    if ((((0x31 < actionState) && (actionState < 0x96)) || (effects[i].collisionState == 4)) || (effects[i].collisionState == 5)) {
                        effects[i].type = 0x192;
                        effects[i].frame = 0;
                        effects[i].tick = 0;
                        return;
                    }
                    if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                        effects[i].remainingHitCount = 0x10;
                        effects[i].vx = 2.0;
                    }
                    effects[i].vx -= 0.025;
                    if (effects[i].vx < 0.4) {
                        effects[i].vx = 0.4;
                    }
                    if (effects[i].x > 600.0) {
                        effects[i].x = 600.0;
                        effects[i].vx = 0.0;
                    }
                    if (effects[i].x < 40.0) {
                        effects[i].x = 40.0;
                        effects[i].vx = 0.0;
                    }
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if ((effects[i].frame == 7) && (C04->localEffectA[i] < 7)) {
                            effects[i].frame -= 4;
                            ++C04->localEffectA[i];
                        }
                        if (((effects[i].frame == 4) || (effects[i].frame == 6)) || (effects[i].frame < 3)) {
                            effects[i].collisionState = 0;
                        }
                        if (effects[i].frame >= frameCount) {
                            if (C04->localEffectB[i] < 5) {
                                effects[i].frame -= 2;
                                ++C04->localEffectB[i];
                                break;
                            }
                            else {
                                effects[i].type = 0x191;
                                C04->assistState = 1;
                                C04->assistTimer = 10000;
                                C04->localEffectA[i] = 0;
                                C04->localEffectB[i] = 0;
                                effects[i].frame = 3;
                            }
                        }
                    }
                    break;
                }
                case 431: {
                    C04->assistState = 2;
                    if ((((0x31 < actionState) && (actionState < 0x96)) || (effects[i].collisionState == 4)) || (effects[i].collisionState == 5)) {
                        effects[i].type = 0x192;
                        effects[i].frame = 0;
                        effects[i].tick = 0;
                        return;
                    }
                    if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                        effects[i].remainingHitCount = 8;
                        effects[i].vx = 1.3;
                    }
                    effects[i].vx -= 0.025;
                    if (effects[i].vx < 0.1) {
                        effects[i].vx = 0.1;
                    }
                    if (effects[i].x > 600.0) {
                        effects[i].x = 600.0;
                        effects[i].vx = 0.0;
                    }
                    if (effects[i].x < 40.0) {
                        effects[i].x = 40.0;
                        effects[i].vx = 0.0;
                    }
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if ((effects[i].frame == 7) && (C04->localEffectA[i] < 3)) {
                            effects[i].frame -= 4;
                            ++C04->localEffectA[i];
                        }
                        if ((effects[i].frame == 9) && (C04->localEffectB[i] < 2)) {
                            effects[i].frame -= 2;
                            ++C04->localEffectB[i];
                            break;
                        }
                        else {
                            if ((effects[i].frame == 4) || ((effects[i].frame == 6 || (effects[i].frame < 3)))) {
                                effects[i].collisionState = 0;
                            }
                            if (effects[i].frame >= frameCount) {
                                C04->assistState = 3;
                                C04->assistTimer = 0x4b0;
                                C04->localEffectA[i] = 0;
                                C04->localEffectB[i] = 0;
                                effects[i].frame = 0;
                                effects[i].vx = 0.0;
                                RemoveLocalEffect((short)i);
                            }
                        }
                    }
                    break;
                }
                case 432: {
                    C04->assistState = 2;
                    if ((((0x31 < actionState) && (actionState < 0x96)) || (effects[i].collisionState == 4)) || (effects[i].collisionState == 5)) {
                        effects[i].type = 0x192;
                        effects[i].frame = 0;
                        effects[i].tick = 0;
                        return;
                    }
                    if ((effects[i].frame == 2) && (effects[i].tick == 0)) {
                        effect.type = 0x1c5;
                        effect.x = (double)(int)(effects[i].x + effects[i].direction * 0x3c);
                        effect.y = (double)(int)(effects[i].y - 50.0);
                        effect.owner = 1;
                        effect.group = '\x02';
                        effect.layer = 1;
                        effect.direction = (char)effects[i].direction;
                        EmitLocalEffect(&effect);
                    }
                    if (effects[i].x > 600.0) {
                        effects[i].x = 600.0;
                        effects[i].vx = 0.0;
                    }
                    if (effects[i].x < 40.0) {
                        effects[i].x = 40.0;
                        effects[i].vx = 0.0;
                    }
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if ((effects[i].frame == 5) && (C04->localEffectA[i] < 4)) {
                            effects[i].frame -= 2;
                            ++C04->localEffectA[i];
                        }
                        if (effects[i].frame >= frameCount) {
                            effects[i].frame = 3;
                            effects[i].tick = 0;
                            effects[i].type = 0x191;
                            C04->localEffectA[i] = 0;
                            C04->assistTimer = 10000;
                            C04->assistState = 1;
                        }
                    }
                    break;
                }
                case 433: {
                    if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                        effects[i].remainingHitCount = 1;
                    }
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            RemoveLocalEffect((short)i);
                        }
                    }
                    break;
                }
                case 434: {
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            RemoveLocalEffect((short)i);
                        }
                    }
                    break;
                }
                case 435: {
                    C04->assistState = 2;
                    if ((((0x31 < actionState) && (actionState < 0x96)) || (effects[i].collisionState == 4)) || (effects[i].collisionState == 5)) {
                        effects[i].type = 0x192;
                        effects[i].frame = 0;
                        effects[i].tick = 0;
                        return;
                    }
                    if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                        effects[i].remainingHitCount = 1;
                        effects[i].vx = 0.0;
                    }
                    if ((effects[i].frame == 2) && (effects[i].tick == 0)) {
                        effects[i].vx = 5.25;
                    }
                    if (effects[i].frame > 3) {
                        effects[i].vx -= 0.4;
                        if (effects[i].vx < 0.2) effects[i].vx = 0.2;
                    }
                    if ((*opponentSlot)->positionX - effects[i].x < 120.0 && effects[i].direction == 1 && effects[i].frame == 3) {
                        effects[i].tick = 0;
                        effects[i].frame = 4;
                        break;
                    }
                    if (effects[i].x - (*opponentSlot)->positionX < 120.0 && effects[i].direction == -1 && effects[i].frame == 3) {
                        effects[i].tick = 0;
                        effects[i].frame = 4;
                        break;
                    }
                    if (effects[i].x > 600.0) {
                        effects[i].x = 600.0;
                        effects[i].vx = 0.0;
                    }
                    if (effects[i].x < 40.0) {
                        effects[i].x = 40.0;
                        effects[i].vx = 0.0;
                    }
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if ((effects[i].frame == 10) && (C04->localEffectA[i] < 2)) {
                            effects[i].frame -= 2;
                            ++C04->localEffectA[i];
                        }
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            C04->assistCommand = 1;
                            C04->assistState = 3;
                            C04->assistTimer = 0x4b0;
                            C04->localEffectA[i] = 0;
                            C04->localEffectB[i] = 0;
                            effects[i].frame = 0;
                            effects[i].vx = 0.0;
                            RemoveLocalEffect((short)i);
                        }
                    }
                    break;
                }
                case 436: {
                    C04->assistState = 2;
                    if ((((0x31 < actionState) && (actionState < 0x96)) || (effects[i].collisionState == 4)) || (effects[i].collisionState == 5)) {
                        effects[i].type = 0x192;
                        effects[i].frame = 0;
                        effects[i].tick = 0;
                        return;
                    }
                    if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                        effects[i].vx = 0.0;
                    }
                    if ((effects[i].frame == 4) && (effects[i].tick == 0)) {
                        effect.type = 0x1c6;
                        effect.x = (double)(int)(effects[i].x + effects[i].direction * 0x24);
                        effect.y = (double)(int)(effects[i].y - 60.0);
                        effect.owner = 1;
                        effect.group = '\x02';
                        effect.layer = 1;
                        effect.direction = (char)effects[i].direction;
                        EmitLocalEffect(&effect);
                    }
                    if (effects[i].x > 600.0) {
                        effects[i].x = 600.0;
                        effects[i].vx = 0.0;
                    }
                    if (effects[i].x < 40.0) {
                        effects[i].x = 40.0;
                        effects[i].vx = 0.0;
                    }
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if ((effects[i].frame == 7) && (C04->localEffectA[i] < 3)) {
                            effects[i].frame -= 2;
                            ++C04->localEffectA[i];
                        }
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            C04->assistState = 3;
                            C04->assistCommand = 1;
                            C04->assistTimer = 0x4b0;
                            C04->localEffectA[i] = 0;
                            C04->localEffectB[i] = 0;
                            effects[i].frame = 0;
                            effects[i].vx = 0.0;
                            RemoveLocalEffect((short)i);
                        }
                    }
                    break;
                }
                case 437: {
                    if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                        effects[i].remainingHitCount = 3;
                    }
                    if (((effects[i].frame == 7) && (effects[i].tick == 0)) && (C04->localEffectA[i] == 0)) {
                        effects[i].vx = 0.7;
                        ++C04->localEffectA[i];
                    }
                    if (effects[i].collisionState > 0 && effects[i].remainingHitCount == 0 && effects[i].frame < 40) {
                        effects[i].tick = 0;
                        effects[i].frame = 0x28;
                        break;
                    }
                    if ((effects[i].x > 740.0) || (effects[i].x < -100.0)) {
                        RemoveLocalEffect((short)i);
                        break;
                    }
                    else {
                        ++effects[i].tick;
                        if (effects[i].tick >= frameDuration) {
                            effects[i].tick = 0;
                            ++effects[i].frame;
                            effects[i].collisionState = 0;
                            if ((effects[i].frame == 0x28) && (1 < effects[i].remainingHitCount)) {
                                effects[i].frame = 0x12;
                                --effects[i].remainingHitCount;
                            }
                            if (effects[i].frame >= frameCount) {
                                RemoveLocalEffect((short)i);
                            }
                        }
                    }
                    break;
                }
                case 438: {
                    C04->assistState = 2;
                    if ((((0x31 < actionState) && (actionState < 0x96)) || (effects[i].collisionState == 4)) || (effects[i].collisionState == 5)) {
                        effects[i].type = 0x192;
                        effects[i].frame = 0;
                        effects[i].tick = 0;
                        return;
                    }
                    if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                        effects[i].vx = -1.5;
                    }
                    if (effects[i].vx < 0.0) {
                        effects[i].vx += 0.03;
                    }
                    if (effects[i].vy < 0.0) {
                        effects[i].vy += 0.025;
                    }
                    if (effects[i].vx > 0.0) {
                        effects[i].vx = 0.0;
                    }
                    if (effects[i].vy > 0.0) {
                        effects[i].vy = 0.0;
                    }
                    if ((effects[i].frame == 7) && (effects[i].tick == 0)) {
                        effect.type = 0x1b8;
                        effect.x = (double)(int)(effects[i].x + effects[i].direction * 0x1c);
                        effect.y = (double)(int)(effects[i].y - 57.0);
                        effect.owner = 1;
                        effect.group = '\x02';
                        effect.layer = 1;
                        effect.direction = (char)effects[i].direction;
                        EmitLocalEffect(&effect);
                    }
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if ((effects[i].frame == 10) && (C04->localEffectA[i] < 10)) {
                            effects[i].frame -= 2;
                            ++C04->localEffectA[i];
                        }
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            C04->assistState = 3;
                            C04->assistTimer = 0x4b0;
                            C04->localEffectA[i] = 0;
                            C04->localEffectB[i] = 0;
                            effects[i].frame = 0;
                            effects[i].vx = 0.0;
                            RemoveLocalEffect((short)i);
                        }
                    }
                    break;
                }
                case 439: {
                    C04->assistState = 2;
                    if ((((0x31 < actionState) && (actionState < 0x96)) || (effects[i].collisionState == 4)) || (effects[i].collisionState == 5)) {
                        effects[i].type = 0x192;
                        effects[i].frame = 0;
                        effects[i].tick = 0;
                        return;
                    }
                    if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                        hitstunFrames = 0x78;
                        meter -= 1000;
                        SetTint(0xb0,3);
                        effect.type = 0x44;
                        effect.palette = 0x13;
                        effect.x = (double)(int)effects[i].x;
                        effect.y = (double)((int)effects[i].y + -0x32);
                        effect.group = '\x02';
                        effect.owner = 1;
                        effect.layer = 1;
                        contextOwner->EmitEffect(&effect);
                        effects[i].ignoreOwnerHitstun = 0x78;
                    }
                    if ((effects[i].frame == 7) && (effects[i].tick == 0)) {
                        effect.type = 0x1b9;
                        effect.x = (double)(int)(effects[i].x + effects[i].direction * 0x1c);
                        effect.y = (double)(int)(effects[i].y - 57.0);
                        effect.owner = 1;
                        effect.group = '\x02';
                        effect.layer = 1;
                        effect.direction = (char)effects[i].direction;
                        EmitLocalEffect(&effect);
                    }
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if ((effects[i].frame == 10) && (C04->localEffectB[i] < 1)) {
                            effects[i].frame = 5;
                            ++C04->localEffectB[i];
                        }
                        if ((effects[i].frame == 10) && (C04->localEffectA[i] < 10)) {
                            effects[i].frame -= 2;
                            ++C04->localEffectA[i];
                        }
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            C04->assistState = 3;
                            C04->assistTimer = 0x4b0;
                            C04->localEffectA[i] = 0;
                            C04->localEffectB[i] = 0;
                            effects[i].frame = 0;
                            effects[i].vx = 0.0;
                            RemoveLocalEffect((short)i);
                        }
                    }
                    break;
                }
                case 440: {
                    if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (C04->localEffectA[i] == 0)) {
                        effects[i].remainingHitCount = 5;
                        effects[i].vx = 2.8;
                        ++C04->localEffectA[i];
                    }
                    if (effects[i].collisionState > 0 && effects[i].remainingHitCount == 0 && effects[i].frame < 21) {
                        effects[i].tick = 0;
                        effects[i].frame = 0x15;
                        effects[i].vx = 0.0;
                        break;
                    }
                    if ((effects[i].x > 740.0) || (effects[i].x < -100.0)) {
                        RemoveLocalEffect((short)i);
                        break;
                    }
                    else {
                        ++effects[i].tick;
                        if (effects[i].tick >= frameDuration) {
                            effects[i].tick = 0;
                            ++effects[i].frame;
                            effects[i].collisionState = 0;
                            if (effects[i].frame == 0x15) {
                                effects[i].frame = 1;
                            }
                            if (effects[i].frame >= frameCount) {
                                RemoveLocalEffect((short)i);
                            }
                        }
                    }
                    break;
                }
                case 441: {
                    if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (C04->localEffectA[i] == 0)) {
                        effects[i].remainingHitCount = 1;
                        effects[i].vx = 4.0;
                        ++C04->localEffectA[i];
                    }
                    effects[i].vx -= 0.035;
                    if (effects[i].vx < 1.0) {
                        effects[i].vx = 1.0;
                    }
                    if (effects[i].collisionState > 0 && effects[i].remainingHitCount == 0 && effects[i].frame < 11) {
                        effects[i].tick = 0;
                        effects[i].frame = 0xb;
                        effects[i].vx = 0.0;
                        break;
                    }
                    if ((effects[i].x > 740.0) || (effects[i].x < -100.0)) {
                        RemoveLocalEffect((short)i);
                        break;
                    }
                    else {
                        ++effects[i].tick;
                        if (effects[i].tick >= frameDuration) {
                            effects[i].tick = 0;
                            ++effects[i].frame;
                            effects[i].collisionState = 0;
                            if (effects[i].frame == 0xb) {
                                effects[i].frame = 0;
                            }
                            if (effects[i].frame >= frameCount) {
                                RemoveLocalEffect((short)i);
                            }
                        }
                    }
                    break;
                }
                case 442: {
                    C04->assistState = 2;
                    if ((((0x31 < actionState) && (actionState < 0x96)) || (effects[i].collisionState == 4)) || (effects[i].collisionState == 5)) {
                        effects[i].type = 0x192;
                        effects[i].frame = 0;
                        effects[i].tick = 0;
                        return;
                    }
                    if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                        effects[i].vx = -1.5;
                    }
                    if (effects[i].vx < 0.0) {
                        effects[i].vx += 0.03;
                    }
                    if (effects[i].vy < 0.0) {
                        effects[i].vy += 0.025;
                    }
                    if (effects[i].vx > 0.0) {
                        effects[i].vx = 0.0;
                    }
                    if (effects[i].vy > 0.0) {
                        effects[i].vy = 0.0;
                    }
                    if ((effects[i].frame == 7) && (effects[i].tick == 0)) {
                        effect.type = 0x1bc;
                        effect.x = (double)(int)(effects[i].x + effects[i].direction * 0x1c);
                        effect.y = (double)(int)(effects[i].y - 57.0);
                        effect.owner = 1;
                        effect.group = '\x02';
                        effect.layer = 1;
                        effect.direction = (char)effects[i].direction;
                        EmitLocalEffect(&effect);
                    }
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if ((effects[i].frame == 10) && (C04->localEffectA[i] < 10)) {
                            effects[i].frame -= 2;
                            ++C04->localEffectA[i];
                        }
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            C04->assistState = 3;
                            C04->assistTimer = 0x4b0;
                            C04->localEffectA[i] = 0;
                            C04->localEffectB[i] = 0;
                            effects[i].frame = 0;
                            effects[i].vx = 0.0;
                            RemoveLocalEffect((short)i);
                        }
                    }
                    break;
                }
                case 443: {
                    C04->assistState = 2;
                    if (((0x31 < actionState) && (actionState < 0x96)) || ((effects[i].collisionState == 4 || (effects[i].collisionState == 5)))) {
                        effects[i].type = 0x192;
                        effects[i].frame = 0;
                        effects[i].tick = 0;
                        return;
                    }
                    if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                        hitstunFrames = 0x78;
                        meter -= 2000;
                        SetTint(0xb0,3);
                        effect.type = 0x45;
                        effect.palette = 5;
                        effect.x = (double)(int)effects[i].x;
                        effect.y = (double)((int)effects[i].y + -0x32);
                        effect.group = '\x02';
                        effect.owner = 1;
                        effect.layer = 1;
                        contextOwner->EmitEffect(&effect);
                        effects[i].ignoreOwnerHitstun = 0x78;
                    }
                    if ((effects[i].frame == 7) && (effects[i].tick == 0)) {
                        effect.type = 0x1b9;
                        effect.x = (double)(int)(effects[i].x + effects[i].direction * 0x1c);
                        if (C04->localEffectB[i] == 0) {
                            effect.y = (double)(int)(effects[i].y - 27.0);
                        }
                        if (C04->localEffectB[i] == 1) {
                            effect.y = (double)(int)(effects[i].y - 87.0);
                        }
                        if (C04->localEffectB[i] == 2) {
                            effect.y = (double)(int)(effects[i].y - 27.0);
                        }
                        if (C04->localEffectB[i] == 3) {
                            effect.y = (double)(int)(effects[i].y - 87.0);
                        }
                        effect.owner = 1;
                        effect.group = '\x02';
                        effect.layer = 1;
                        effect.direction = (char)effects[i].direction;
                        EmitLocalEffect(&effect);
                    }
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if ((effects[i].frame == 10) && (C04->localEffectB[i] < 3)) {
                            effects[i].frame = 5;
                            ++C04->localEffectB[i];
                        }
                        if ((effects[i].frame == 10) && (C04->localEffectA[i] < 10)) {
                            effects[i].frame -= 2;
                            ++C04->localEffectA[i];
                        }
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            C04->assistState = 3;
                            C04->assistTimer = 0x4b0;
                            C04->localEffectA[i] = 0;
                            C04->localEffectB[i] = 0;
                            effects[i].frame = 0;
                            effects[i].vx = 0.0;
                            RemoveLocalEffect((short)i);
                        }
                    }
                    break;
                }
                case 444: {
                    if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (C04->localEffectA[i] == 0)) {
                        effects[i].remainingHitCount = 7;
                        effects[i].vx = 3.5;
                        ++C04->localEffectA[i];
                    }
                    if ((effects[i].x > 740.0) || (effects[i].x < -100.0)) {
                        RemoveLocalEffect((short)i);
                        break;
                    }
                    else {
                        ++effects[i].tick;
                        if (effects[i].tick >= frameDuration) {
                            effects[i].tick = 0;
                            ++effects[i].frame;
                            effects[i].collisionState = 0;
                            if (effects[i].frame >= frameCount) {
                                effects[i].frame = 1;
                            }
                        }
                    }
                    break;
                }
                case 445: {
                    if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (C04->localEffectA[i] == 0)) {
                        effects[i].remainingHitCount = 2;
                        effects[i].vx = 1.3;
                        ++C04->localEffectA[i];
                    }
                    if (effects[i].collisionState > 0 && effects[i].remainingHitCount == 0 && effects[i].frame < 11) {
                        effects[i].tick = 0;
                        effects[i].frame = 0xb;
                        effects[i].vx = 0.0;
                        break;
                    }
                    if ((effects[i].x > 740.0) || (effects[i].x < -100.0)) {
                        RemoveLocalEffect((short)i);
                        break;
                    }
                    else {
                        ++effects[i].tick;
                        if (effects[i].tick >= frameDuration) {
                            effects[i].tick = 0;
                            ++effects[i].frame;
                            effects[i].collisionState = 0;
                            if (effects[i].frame == 0xb) {
                                effects[i].frame = 0;
                            }
                            if (effects[i].frame >= frameCount) {
                                RemoveLocalEffect((short)i);
                            }
                        }
                    }
                    break;
                }
                case 446: {
                    C04->assistState = 2;
                    if ((((0x31 < actionState) && (actionState < 0x96)) || (effects[i].collisionState == 4)) || (effects[i].collisionState == 5)) {
                        effects[i].type = 0x192;
                        effects[i].frame = 0;
                        effects[i].tick = 0;
                        return;
                    }
                    if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                        effects[i].vx = -1.5;
                    }
                    if (effects[i].vx < 0.0) {
                        effects[i].vx += 0.03;
                    }
                    if (effects[i].vy < 0.0) {
                        effects[i].vy += 0.025;
                    }
                    if (effects[i].vx > 0.0) {
                        effects[i].vx = 0.0;
                    }
                    if (effects[i].vy > 0.0) {
                        effects[i].vy = 0.0;
                    }
                    if ((effects[i].frame == 7) && (effects[i].tick == 0)) {
                        effect.type = 0x1c0;
                        effect.x = (double)(int)(effects[i].x + effects[i].direction * 0x1c);
                        effect.y = (double)(int)(effects[i].y - 57.0);
                        effect.owner = 1;
                        effect.group = '\x02';
                        effect.layer = 1;
                        effect.direction = (char)effects[i].direction;
                        EmitLocalEffect(&effect);
                    }
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if ((effects[i].frame == 10) && (C04->localEffectA[i] < 10)) {
                            effects[i].frame -= 2;
                            ++C04->localEffectA[i];
                        }
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            C04->assistState = 3;
                            C04->assistTimer = 0x4b0;
                            C04->localEffectA[i] = 0;
                            C04->localEffectB[i] = 0;
                            effects[i].frame = 0;
                            effects[i].vx = 0.0;
                            RemoveLocalEffect((short)i);
                        }
                    }
                    break;
                }
                case 447: {
                    C04->assistState = 2;
                    if (((0x31 < actionState) && (actionState < 0x96)) || ((effects[i].collisionState == 4 || (effects[i].collisionState == 5)))) {
                        effects[i].type = 0x192;
                        effects[i].frame = 0;
                        effects[i].tick = 0;
                        return;
                    }
                    if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                        hitstunFrames = 0x78;
                        meter -= 3000;
                        SetTint(0xb0,3);
                        effect.type = 0x46;
                        effect.palette = 0x40;
                        effect.x = (double)(int)effects[i].x;
                        effect.y = (double)((int)effects[i].y + -0x32);
                        effect.group = '\x02';
                        effect.owner = 1;
                        effect.layer = 1;
                        contextOwner->EmitEffect(&effect);
                        effects[i].ignoreOwnerHitstun = 0x78;
                    }
                    if ((effects[i].frame == 7) && (effects[i].tick == 0)) {
                        effect.type = 0x1b9;
                        effect.x = (double)(int)(effects[i].x + effects[i].direction * 0x1c);
                        effect.y = (double)(int)(effects[i].y - 107.0 + (double)(unsigned short)RandomRange(0,100));
                        effect.owner = 1;
                        effect.group = '\x02';
                        effect.layer = 1;
                        effect.direction = (char)effects[i].direction;
                        EmitLocalEffect(&effect);
                    }
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if ((effects[i].frame == 10) && (C04->localEffectB[i] < 5)) {
                            effects[i].frame = 5;
                            ++C04->localEffectB[i];
                        }
                        if ((effects[i].frame == 10) && (C04->localEffectA[i] < 10)) {
                            effects[i].frame -= 2;
                            ++C04->localEffectA[i];
                        }
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            C04->assistState = 3;
                            C04->assistTimer = 0x4b0;
                            C04->localEffectA[i] = 0;
                            C04->localEffectB[i] = 0;
                            effects[i].frame = 0;
                            effects[i].vx = 0.0;
                            RemoveLocalEffect((short)i);
                        }
                    }
                    break;
                }
                case 448: {
                    if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (C04->localEffectA[i] == 0)) {
                        effects[i].remainingHitCount = 10;
                        effects[i].vx = 4.2;
                        ++C04->localEffectA[i];
                    }
                    if ((effects[i].x > 740.0) || (effects[i].x < -100.0)) {
                        RemoveLocalEffect((short)i);
                        break;
                    }
                    else {
                        ++effects[i].tick;
                        if (effects[i].tick >= frameDuration) {
                            effects[i].tick = 0;
                            ++effects[i].frame;
                            effects[i].collisionState = 0;
                            if (effects[i].frame >= frameCount) {
                                effects[i].frame = 1;
                            }
                        }
                    }
                    break;
                }
                case 449: {
                    if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (C04->localEffectA[i] == 0)) {
                        effects[i].remainingHitCount = 3;
                        effects[i].vx = 1.9;
                        ++C04->localEffectA[i];
                    }
                    if (effects[i].collisionState > 0 && effects[i].remainingHitCount == 0 && effects[i].frame < 11) {
                        effects[i].tick = 0;
                        effects[i].frame = 0xb;
                        effects[i].vx = 0.0;
                        break;
                    }
                    if ((effects[i].x > 740.0) || (effects[i].x < -100.0)) {
                        RemoveLocalEffect((short)i);
                        break;
                    }
                    else {
                        ++effects[i].tick;
                        if (effects[i].tick >= frameDuration) {
                            effects[i].tick = 0;
                            ++effects[i].frame;
                            effects[i].collisionState = 0;
                            if (effects[i].frame == 0xb) {
                                effects[i].frame = 0;
                            }
                            if (effects[i].frame >= frameCount) {
                                RemoveLocalEffect((short)i);
                            }
                        }
                    }
                    break;
                }
                case 450: {
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            RemoveLocalEffect((short)i);
                        }
                    }
                    break;
                }
                case 451: {
                    C04->assistState = 2;
                    if ((((0x31 < actionState) && (actionState < 0x96)) || (effects[i].collisionState == 4)) || (effects[i].collisionState == 5)) {
                        effects[i].type = 0x192;
                        effects[i].frame = 0;
                        effects[i].tick = 0;
                        return;
                    }
                    if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                        effects[i].remainingHitCount = 1;
                        effects[i].vx = 0.0;
                    }
                    if ((effects[i].frame == 2) && (effects[i].tick == 0)) {
                        effects[i].vx = 4.0;
                    }
                    if ((3 < effects[i].frame) && (effects[i].vx -= 0.15, effects[i].vx < 0.2)) {
                        effects[i].vx = 0.2;
                    }
                    if ((*opponentSlot)->positionX - effects[i].x < 120.0 && effects[i].direction == 1 && effects[i].frame == 3) {
                        effects[i].tick = 0;
                        effects[i].frame = 4;
                        break;
                    }
                    if (effects[i].x - (*opponentSlot)->positionX < 120.0 && effects[i].direction == -1 && effects[i].frame == 3) {
                        effects[i].tick = 0;
                        effects[i].frame = 4;
                        break;
                    }
                    if (effects[i].x > 600.0) {
                        effects[i].x = 600.0;
                        effects[i].vx = 0.0;
                    }
                    if (effects[i].x < 40.0) {
                        effects[i].x = 40.0;
                        effects[i].vx = 0.0;
                    }
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if ((effects[i].frame == 10) && (C04->localEffectA[i] < 2)) {
                            effects[i].frame -= 2;
                            ++C04->localEffectA[i];
                        }
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            C04->assistState = 3;
                            C04->assistCommand = 4;
                            C04->assistTimer = 0x4b0;
                            C04->localEffectA[i] = 0;
                            C04->localEffectB[i] = 0;
                            effects[i].frame = 0;
                            effects[i].vx = 0.0;
                            RemoveLocalEffect((short)i);
                        }
                    }
                    break;
                }
                case 453: {
                    if (((actionState > 49 && actionState < 150) || C04->assistState == 3) && effects[i].frame < 30) {
                        effects[i].frame = 30;
                        break;
                    }
                    if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                        effects[i].remainingHitCount = 2;
                    }
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if ((effects[i].frame == 1) || (effects[i].frame == 0x12)) {
                            effects[i].collisionState = 0;
                        }
                        if (effects[i].frame >= frameCount) {
                            RemoveLocalEffect((short)i);
                        }
                    }
                    break;
                }
                case 454: {
                    if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                        effects[i].remainingHitCount = 1;
                        effects[i].collisionState = 0;
                    }
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if (effects[i].frame == 2) {
                            effects[i].collisionState = 0;
                        }
                        if (effects[i].frame == 4) {
                            effects[i].collisionState = 0;
                        }
                        if (effects[i].frame >= frameCount) {
                            RemoveLocalEffect((short)i);
                        }
                    }
                    break;
                }
                case 495: {
                    effects[i].vx = -0.02;
                    effects[i].visibleDuringFreeze = 30000;
                    ++effects[i].tick;
                    if (actionState != 0x57) {
                        RemoveLocalEffect((short)i);
                    }
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            effects[i].frame = 0;
                        }
                    }
                    break;
                }
                case 496: {
                    if ((actionState != 83 && actionState != 84 && actionState != 85 && actionState != 86) ||
                    (actionState == 83 && animationFrame > 1) || (actionState == 84 && animationFrame > 1)) {
                        effect.type = 0x1f1;
                        effect.x = (double)((int)positionX + (char)facing * 0x17);
                        effect.y = (double)((int)positionY + -4);
                        effect.group = '\0';
                        effect.layer = 1;
                        effect.direction = (char)facing;
                        EmitLocalEffect(&effect);
                        effect.type = 0x1f1;
                        effect.x = (double)((int)positionX - facing * 4);
                        effect.y = (double)((int)positionY + -6);
                        effect.group = '\0';
                        effect.layer = 1;
                        effect.direction = (char)facing;
                        EmitLocalEffect(&effect);
                        effect.type = 0x1f1;
                        effect.x = (double)((int)positionX - facing * 0xe);
                        effect.y = (double)((int)positionY + -0x1a);
                        effect.group = '\0';
                        effect.layer = 1;
                        effect.direction = (char)facing;
                        EmitLocalEffect(&effect);
                        effect.type = 0x1f1;
                        effect.x = (double)(int)positionX;
                        effect.y = (double)(int)positionY;
                        effect.group = '\0';
                        effect.layer = 1;
                        effect.direction = (char)facing;
                        EmitLocalEffect(&effect);
                        effect.type = 0x1f1;
                        effect.x = (double)((int)positionX + (char)facing * 0x1e);
                        effect.y = (double)((int)positionY + -0x28);
                        effect.group = '\0';
                        effect.layer = 1;
                        effect.direction = (char)facing;
                        EmitLocalEffect(&effect);
                        effect.type = 0x1f1;
                        effect.x = (double)((int)positionX - facing * 0x19);
                        effect.y = (double)((int)positionY + -0x50);
                        effect.group = '\0';
                        effect.layer = 1;
                        effect.direction = (char)facing;
                        EmitLocalEffect(&effect);
                        effect.type = 0x1f2;
                        effect.x = (double)((int)positionX - facing * 0x23);
                        effect.y = (double)((int)positionY + -0x2a);
                        effect.group = '\0';
                        effect.layer = 1;
                        effect.direction = (char)facing;
                        EmitLocalEffect(&effect);
                        effect.type = 0x1f2;
                        effect.x = (double)((int)positionX - facing * 0x12);
                        effect.y = (double)((int)positionY + -0x14);
                        effect.group = '\0';
                        effect.layer = 1;
                        effect.direction = (char)facing;
                        EmitLocalEffect(&effect);
                        effect.type = 0x1f2;
                        effect.x = (double)((int)positionX + (char)facing * 2);
                        effect.y = (double)((int)positionY + -0x41);
                        effect.group = '\0';
                        effect.layer = 1;
                        effect.direction = (char)facing;
                        EmitLocalEffect(&effect);
                        effect.type = 0x1f2;
                        effect.x = (double)((int)positionX + (char)facing * 0x10);
                        effect.y = (double)((int)positionY + -0x50);
                        effect.group = '\0';
                        effect.layer = 1;
                        effect.direction = (char)facing;
                        EmitLocalEffect(&effect);
                        pendingContextSoundSlot = 0x22;
                        RemoveLocalEffect((short)i);
                        C04->freezeEffectActive = 0;
                        break;
                    }
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            effects[i].frame = 0;
                        }
                    }
                    break;
                }
                case 497: {
                    if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (C04->localEffectA[i] == 0)) {
                        C04->localEffectB[i] = 80 + (rand() > 16000) * 40 + (rand() > 16000) * 20;
                        ++C04->localEffectA[i];
                        effects[i].vx = (rand() > 16000) * 1.2 + (rand() > 16000) * 0.7 + (rand() > 16000) * 1.7 + -1.8;
                        effects[i].vy = -1.2 - ((rand() > 16000) * 0.6 + (rand() > 16000) * 0.9 + (rand() > 16000) * 1.4);
                    }
                    effects[i].vy += 0.05;
                    if ((effects[i].y > 0.0) && (effects[i].vy > 0.0)) {
                        effects[i].vy = -effects[i].vy;
                    }
                    if (C04->localEffectB[i] < 10) {
                        effects[i].group = 1;
                    }
                    if (C04->localEffectB[i] < 0) {
                        RemoveLocalEffect((short)i);
                        break;
                    }
                    else {
                        ++effects[i].tick;
                        --C04->localEffectB[i];
                        if (effects[i].tick >= frameDuration) {
                            effects[i].tick = 0;
                            ++effects[i].frame;
                            effects[i].collisionState = 0;
                            if (effects[i].frame >= frameCount) {
                                effects[i].frame = 0;
                            }
                        }
                    }
                    break;
                }
                case 498: {
                    if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (C04->localEffectA[i] == 0)) {
                        C04->localEffectB[i] = 120 + (rand() > 16000) * 60 + (rand() > 16000) * 40;
                        ++C04->localEffectA[i];
                        effects[i].vx = (rand() > 16000) + (rand() > 16000) * 0.5 + (rand() > 16000) * 1.5 + -1.5;
                        effects[i].vy = -1.0 - ((rand() > 16000) * 0.5 + (rand() > 16000) * 0.8 + (rand() > 16000) * 1.2);
                    }
                    effects[i].vy += 0.03;
                    if ((effects[i].y > 0.0) && (effects[i].vy > 0.0)) {
                        effects[i].vy = -effects[i].vy;
                    }
                    if (C04->localEffectB[i] < 10) {
                        effects[i].group = 1;
                    }
                    if (C04->localEffectB[i] < 0) {
                        RemoveLocalEffect((short)i);
                        break;
                    }
                    else {
                        ++effects[i].tick;
                        --C04->localEffectB[i];
                        if (effects[i].tick >= frameDuration) {
                            effects[i].tick = 0;
                            ++effects[i].frame;
                            effects[i].collisionState = 0;
                            if (effects[i].frame >= frameCount) {
                                effects[i].frame = 0;
                            }
                        }
                    }
                    break;
                }
                case 499: {
                    effects[i].x = positionX;
                    effects[i].y = positionY;
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            RemoveLocalEffect((short)i);
                        }
                    }
                    break;
                }
            }
        }
        ++i;
        if (i >= 64) i = 0;
    }
}
