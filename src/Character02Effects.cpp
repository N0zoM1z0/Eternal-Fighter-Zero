// Akane complete local-effect update at 0x0070BC00.
#include "CharacterViews.h"
#include <cstdlib>

void Character02::Slot07()
{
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
            case 400:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vx = 4.0;
                    effects[i].vy = 2.0;
                    effects[i].remainingHitCount = 1;
                }
                ++effects[i].tick;
                if (((effects[i].collisionState == 3) || (effects[i].y >= 0.0)) && (localEffectA[i] == 0)) {
                    effects[i].frame = 1;
                    localEffectA[i] = 1;
                    effects[i].tick = 0;
                    effects[i].collisionState = 0;
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                }
                if ((effects[i].collisionState == 2) || (effects[i].collisionState == 4)) {
                    effects[i].frame = 0;
                    effects[i].tick = 0;
                    effects[i].collisionState = 0;
                    effects[i].vx = -1.0;
                    effects[i].vy = -2.0;
                    effects[i].type = 0x194;
                }
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                if (((effects[i].x < -100.0) || (effects[i].x > 800.0)) || (effects[i].y < -480.0)) {
                    RemoveLocalEffect((short)i);
                }
                break;

            case 0x191:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vx = 4.0;
                    effects[i].vy = 1.3;
                    effects[i].remainingHitCount = 1;
                }
                ++effects[i].tick;
                if (((effects[i].collisionState == 3) || (effects[i].y >= 0.0)) && (localEffectA[i] == 0)) {
                    effects[i].frame = 1;
                    localEffectA[i] = 1;
                    effects[i].tick = 0;
                    effects[i].collisionState = 0;
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                }
                if ((effects[i].collisionState == 2) || (effects[i].collisionState == 4)) {
                    effects[i].frame = 0;
                    effects[i].tick = 0;
                    effects[i].collisionState = 0;
                    effects[i].vx = -1.0;
                    effects[i].vy = -2.0;
                    effects[i].type = 0x194;
                }
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                if (((effects[i].x < -100.0) || (effects[i].x > 800.0)) || (effects[i].y < -480.0)) {
                    RemoveLocalEffect((short)i);
                }
                break;

            case 0x192:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vx = 4.0;
                    effects[i].vy = 2.0;
                    effects[i].remainingHitCount = 1;
                }
                ++effects[i].tick;
                if (((effects[i].collisionState == 3) || (effects[i].y >= 0.0)) && (localEffectA[i] == 0)) {
                    effects[i].frame = 1;
                    localEffectA[i] = 1;
                    effects[i].tick = 0;
                    effects[i].collisionState = 0;
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                }
                if (effects[i].collisionState == 4) {
                    effects[i].frame = 0;
                    effects[i].tick = 0;
                    effects[i].collisionState = 0;
                    effects[i].vy = -2.0;
                    effects[i].vx = -1.0;
                    effects[i].type = 0x194;
                }
                if (effects[i].collisionState == 2) {
                    effects[i].frame = 0;
                    effects[i].tick = 0;
                    effects[i].collisionState = 0;
                    effects[i].vx = 0.2;
                    effects[i].vy = -3.5;
                    effects[i].type = 0x193;
                }
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                if (((effects[i].x < -100.0) || (effects[i].x > 800.0)) || (effects[i].y < -480.0)) {
                    RemoveLocalEffect((short)i);
                }
                break;

            case 0x193:
                effects[i].vy = effects[i].vy + 0.04;
                if (effects[i].vy > 0.0) {
                    effects[i].remainingHitCount = 1;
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
                if ((1 < effects[i].collisionState) || (effects[i].y > 0.0)) {
                    effects[i].frame = 0;
                    effects[i].tick = 0;
                    effects[i].collisionState = 0;
                    effects[i].vy = -2.0;
                    effects[i].type = 0x194;
                }
                break;

            case 0x194:
                effects[i].vy = effects[i].vy + 0.05;
                effects[i].group = 1;
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame = 0;
                    }
                }
                if (((effects[i].x < -100.0) || (effects[i].x > 800.0)) || (effects[i].y > 0.0)) {
                    RemoveLocalEffect((short)i);
                }
                break;

            case 0x195:
                effects[i].vx = 0.0;
                effects[i].vy = -8.0;
                if (effects[i].tick == 0) {
                    effects[i].remainingHitCount = 1;
                }
                if (effects[i].y < -1000.0) {
                    effects[i].group = 0;

                    if ((unsigned short)RandomRange(0, 100) < 0x32) {
                        effects[i].collisionState = 0;
                        effects[i].type = 0x197;
                        effects[i].frame = 0;
                        effects[i].tick = 0;

                        effects[i].x = (double)(int)(((*opponentSlot)->positionX + (double)(int)(char)effects[i].direction * ((effects[i].y - (*opponentSlot)->positionY) / 2.0)) + (double)(int)((unsigned short)RandomRange(0, 0x8c) - 0x46));
                        break;
                    }
                    else {
                        if (((unsigned short)RandomRange(0, 2)) == 0) {
                            effects[i].type = 0x198;
                            effects[i].frame = 0;
                            effects[i].tick = 0;

                            effects[i].x = (double)(int)((((*opponentSlot)->positionX + (double)((char)effects[i].direction * 100)) + (double)(int)(char)effects[i].direction * (effects[i].y - (*opponentSlot)->positionY * 0.5)) + (double)(int)((unsigned short)RandomRange(0, 0x8c) - 0x46));
                            break;
                        }
                        else {
                            effects[i].type = 0x196;
                            effects[i].frame = 0;
                            effects[i].tick = 0;

                            effects[i].x = (double)(int)(((*opponentSlot)->positionX + (double)(int)(char)effects[i].direction * ((effects[i].y - (*opponentSlot)->positionY) / 4.0)) + (double)(int)((unsigned short)RandomRange(0, 0x8c) - 0x46));
                            break;
                        }
                    }
                }
                else {
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            RemoveLocalEffect((short)i);
                        }
                    }
                }
                break;

            case 0x196:
                effects[i].vx = 2.0;
                effects[i].vy = 8.0;
                if (localEffectA[i] == 0) {
                    localEffectA[i] = (int)((unsigned short)RandomRange(1, 0x14));
                }
                if (effects[i].frame >= 1) {
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                }
                if (effects[i].frame == 0) {
                    effects[i].remainingHitCount = 1;
                }
                if ((effects[i].y >= (double)(localEffectA[i] - 15)) && (effects[i].frame == 0)) {
                    effects[i].frame = 1;
                    effects[i].tick = 0;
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

            case 0x197:
                effects[i].vx = 4.0;
                effects[i].vy = 8.0;
                if (localEffectA[i] == 0) {
                    localEffectA[i] = (int)((unsigned short)RandomRange(1, 0x14));
                }
                if (effects[i].frame >= 1) {
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                }
                if (effects[i].frame == 0) {
                    effects[i].remainingHitCount = 1;
                }
                if ((effects[i].y >= (double)(localEffectA[i] - 15)) && (effects[i].frame == 0)) {
                    effects[i].frame = 1;
                    effects[i].tick = 0;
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

            case 0x198:
                effects[i].vx = 7.0;
                effects[i].vy = 8.0;
                if (localEffectA[i] == 0) {
                    localEffectA[i] = (int)((unsigned short)RandomRange(1, 0x14));
                }
                if (effects[i].frame >= 1) {
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                }
                if (effects[i].frame == 0) {
                    effects[i].remainingHitCount = 1;
                }
                if ((effects[i].y >= (double)(localEffectA[i] - 15)) && (effects[i].frame == 0)) {
                    effects[i].frame = 1;
                    effects[i].tick = 0;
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

            case 0x199:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vx = 1.5;
                    if (localEffectA[i] == 0) {
                        effects[i].remainingHitCount = 1;
                        localEffectA[i] = localEffectA[i] + 1;
                    }
                    effect.type = 0x1f;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = 0.0;
                    effect.group = '\0';
                    effect.layer = 1;
                    effect.facing = (int)((char)effects[i].direction == -1);
                    contextOwner->EmitEffect(&effect);
                }
                ++effects[i].tick;
                if ((effects[i].collisionState == 4) || (effects[i].collisionState == 5)) {
                    effect.type = 0x19b;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = 0.0;
                    effect.group = '\0';
                    effect.owner = 1;
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    effects[i].frame = 0;
                    effects[i].tick = 0;
                    effects[i].collisionState = 0;
                    effects[i].vx = -0.8;
                    effects[i].vy = -3.0;
                    effects[i].type = 0x19a;
                    break;
                }
                else {
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            effects[i].frame = 0;
                        }
                    }
                    if (((effects[i].x < -100.0) || (effects[i].x > 740.0)) && (actionState != 0xfc)) {
                        RemoveLocalEffect((short)i);
                        specialEffectActive = 0;
                    }
                }
                break;

            case 0x19a:
                if (effects[i].frame < 6) {
                    effects[i].vy = effects[i].vy + 0.04;
                }
                if (effects[i].y + effects[i].vy >= 0.0 && effects[i].frame < 6) {
                    effects[i].tick = 0;
                    effects[i].frame = 6;
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                    effects[i].y = 0.0;
                    // The native landing response writes a double at Secondary + 0xE8.
                    reinterpret_cast<double&>(unknown_00df[9]) = 1.5;
                    effect.type = 3;
                    effect.palette = 7;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = 0.0;
                    effect.direction = (char)facing;
                    effect.group = '\x02';
                    effect.layer = 1;
                    contextOwner->EmitEffect(&effect);

                    break;
                }
                else {
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if (effects[i].frame == 6) {
                            effects[i].frame -= 2;
                        }
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            effects[i].frame = 0;
                            effects[i].tick = 0;
                            effects[i].type = 0x19d;
                            break;
                        }
                    }
                }
                break;

            case 0x19b:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vx = -0.7;
                    effects[i].vy = -1.5;
                }
                effects[i].vy = effects[i].vy + 0.03;
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        --effects[i].frame;
                    }
                }
                if (effects[i].y > 100.0) {
                    RemoveLocalEffect((short)i);
                }
                break;

            case 0x19c:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    localEffectA[i] = 0;
                    localEffectB[i] = 0;
                    effects[i].vx = 2.0;
                    effects[i].vy = 0.0;
                    effects[i].remainingHitCount = 1;
                }
                effects[i].vx = effects[i].vx - 0.05;
                if (effects[i].vx < 0.1) {
                    effects[i].vx = 0.1;
                }
                if ((effects[i].frame < 0x1a) && ((short)effects[i].remainingHitCount == 0)) {
                    effects[i].frame = 0x1a;
                    effects[i].tick = 0;
                    if (effects[i].collisionState == 3) {
                        (*opponentSlot)->hitstopFrames = 0x5a;
                    }
                    break;
                }
                else {
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if ((localEffectB[i] < 3) && (effects[i].frame == 0x19)) {
                            localEffectB[i] = localEffectB[i] + 1;
                            effects[i].frame = 10;
                        }
                        if (effects[i].frame >= frameCount) {
                            RemoveLocalEffect((short)i);
                        }
                    }
                }
                break;

            case 0x19d:
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if (effects[i].frame == 3) {
                        effects[i].vx = -6.0;
                        effects[i].vy = -4.0;
                    }
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        --effects[i].frame;
                    }
                }
                if ((effects[i].x < -80.0) || (effects[i].x > 720.0)) {
                    RemoveLocalEffect((short)i);
                    specialEffectActive = 0;
                }
                break;

            case 0x19e:
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (localEffectA[i] == 0)) {
                    effects[i].vx = 2.3;
                    effects[i].vy = 0.8;
                    effects[i].remainingHitCount = 1;
                    localEffectA[i] = localEffectA[i] + 1;
                }
                effects[i].vy = effects[i].vy - 0.015;
                ++effects[i].tick;
                if ((effects[i].collisionState == 4) || (effects[i].collisionState == 5)) {
                    effects[i].frame = 0;
                    effects[i].tick = 0;
                    effects[i].collisionState = 0;
                    effects[i].vx = -0.8;
                    effects[i].vy = -3.0;
                    effects[i].type = 0x19a;
                }
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame = 0;
                    }
                }
                if (((effects[i].x < -150.0) || (effects[i].x > 790.0)) && (actionState != 300)) {
                    RemoveLocalEffect((short)i);
                    specialEffectActive = 0;
                }
                break;

            case 0x19f:
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (localEffectA[i] == 0)) {
                    effects[i].vx = 3.0;
                    effects[i].vy = 0.0;
                    effects[i].remainingHitCount = 0;
                    localEffectA[i] = localEffectA[i] + 1;
                }
                if (effects[i].x - (*opponentSlot)->positionX < 60.0 && effects[i].x - (*opponentSlot)->positionX > -60.0 && effects[i].frame < 3) {
                    effects[i].frame = 0;
                    effects[i].tick = 0;
                    effects[i].type = 0x1a0;

                    break;
                }
                else {
                    if ((2 < effects[i].frame) && (effects[i].vx = effects[i].vx - 0.033, effects[i].vx < 0.0)) {
                        effects[i].vx = 0.0;
                    }
                    ++effects[i].tick;
                    if ((effects[i].collisionState == 4) || (effects[i].collisionState == 5)) {
                        effects[i].frame = 0;
                        effects[i].tick = 0;
                        effects[i].collisionState = 0;
                        effects[i].vx = -0.8;
                        effects[i].vy = -3.0;
                        effects[i].type = 0x19a;
                    }
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if ((effects[i].frame == 3) && (localEffectA[i] < 10)) {
                            localEffectA[i] = localEffectA[i] + 1;
                            effects[i].frame -= 2;
                        }
                        if (effects[i].frame >= frameCount) {
                            effects[i].frame = 0;
                            effects[i].type = 0x19d;
                            break;
                        }
                    }
                }
                break;

            case 0x1a0:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                }
                effects[i].vx = effects[i].vx - 0.04;
                if (effects[i].vx < 0.0) {
                    effects[i].vx = 0.0;
                }
                ++effects[i].tick;
                if ((effects[i].collisionState == 4) || (effects[i].collisionState == 5)) {
                    effects[i].frame = 0;
                    effects[i].tick = 0;
                    effects[i].collisionState = 0;
                    effects[i].vx = -0.8;
                    effects[i].vy = -3.0;
                    effects[i].type = 0x19a;
                }
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame = 0;
                        effects[i].type = 0x19d;
                        break;
                    }
                }
                break;

            case 0x1a1:
                if ((effects[i].collisionState == 4) || (effects[i].collisionState == 5)) {
                    effects[i].frame = 0;
                    effects[i].tick = 0;
                    effects[i].collisionState = 0;
                    effects[i].vx = -0.8;
                    effects[i].vy = -3.0;
                    effects[i].type = 0x19a;
                    specialEffectActive = 1;
                    break;
                }
                else {
                    if (4 < effects[i].frame) {
                        effects[i].ignoreOwnerHitstun = 0;
                    }
                    if (actionState != 0x132 && effects[i].frame < 0x12) {
                        effects[i].tick = 0;
                        effects[i].frame = 0x12;

                        break;
                    }
                    else {
                        if ((effects[i].frame == 0) && ((effects[i].tick == 0 && (localEffectA[i] == 0)))) {
                            effects[i].vx = 4.0;
                            effects[i].vy = 0.0;
                            effects[i].remainingHitCount = 0xb;
                            localEffectA[i] = localEffectA[i] + 1;
                        }
                        if (effects[i].frame < 2 && effects[i].y + effects[i].vy > 0.0) {
                            effects[i].tick = 0;
                            effects[i].frame = 2;
                            effects[i].vy = 0.0;
                            effects[i].vx = 0.0;
                            effects[i].y = 0.0;

                            break;
                        }
                        else {
                            if ((effects[i].frame == 4) && ((short)hitstunFrames == 0)) {
                                effects[i].frame = 5;
                                effects[i].tick = 0;
                                break;
                            }
                            else {
                                if ((effects[i].tick == 0) && (((effects[i].frame == 6 || (effects[i].frame == 10)) || (effects[i].frame == 0xe)))) {
                                    effects[i].vx = 0.0;
                                    pendingContextSoundSlot = 0x14;
                                }
                                if ((effects[i].vx < 0.0) && (effects[i].frame < 0x14)) {
                                    effects[i].vx = 0.0;
                                }
                                if (effects[i].frame < 2) {
                                    effects[i].vy = effects[i].vy + 0.085;
                                }
                                ++effects[i].tick;
                                if (effects[i].tick >= frameDuration) {
                                    effects[i].tick = 0;
                                    ++effects[i].frame;
                                    effects[i].collisionState = 0;
                                    if (effects[i].frame == 2) {
                                        effects[i].frame -= 2;
                                    }
                                    if ((effects[i].frame == 0xc) && (localEffectB[i] < 3)) {
                                        effects[i].frame = 5;
                                        if (1 < localEffectB[i]) {
                                            specialEffectActive = 1;
                                        }
                                        localEffectB[i] = localEffectB[i] + 1;
                                    }
                                    if (effects[i].frame == 0x15) {
                                        effects[i].vx = -4.4;
                                        effects[i].vy = -3.8;
                                    }
                                    if (effects[i].frame >= frameCount) {
                                        effects[i].frame -= 2;
                                    }
                                }
                                if ((((effects[i].x < (double)(contextOwner->cameraBounds.left - 0x32)) && ((char)effects[i].direction == '\x01')) || ((effects[i].x > (double)(contextOwner->cameraBounds.right + 0x32) && ((char)effects[i].direction == -1)))) && (0x14 < effects[i].frame)) {
                                    RemoveLocalEffect((short)i);
                                    specialEffectActive = 0;
                                }
                            }
                        }
                    }
                }
                break;

            case 0x1a2:
                if ((effects[i].collisionState == 4) || (effects[i].collisionState == 5)) {
                    effects[i].frame = 0;
                    effects[i].tick = 0;
                    effects[i].collisionState = 0;
                    effects[i].vx = -0.8;
                    effects[i].vy = -3.0;
                    effects[i].type = 0x19a;
                    specialEffectActive = 1;
                    break;
                }
                else {
                    if (4 < effects[i].frame) {
                        effects[i].ignoreOwnerHitstun = 0;
                    }
                    if (actionState != 0x133 && effects[i].frame < 0x19) {
                        effects[i].tick = 0;
                        effects[i].frame = 0x19;

                        break;
                    }
                    else {
                        if ((effects[i].frame == 0) && ((effects[i].tick == 0 && (localEffectA[i] == 0)))) {
                            effects[i].vx = 4.0;
                            effects[i].vy = 0.0;
                            effects[i].remainingHitCount = 99;
                            localEffectA[i] = localEffectA[i] + 1;
                        }
                        if (effects[i].frame < 2 && effects[i].y + effects[i].vy > 0.0) {
                            effects[i].tick = 0;
                            effects[i].frame = 2;
                            effects[i].vy = 0.0;
                            effects[i].vx = 0.0;
                            effects[i].y = 0.0;

                            break;
                        }
                        else {
                            if ((effects[i].frame == 4) && ((short)hitstunFrames == 0)) {
                                effects[i].frame = 5;
                                effects[i].tick = 0;
                                break;
                            }
                            else {
                                if ((effects[i].tick == 0) && (effects[i].frame == 0x15)) {
                                    effects[i].vx = 2.2;
                                    pendingContextSoundSlot = 0x14;
                                }
                                if (((effects[i].tick == 0) && (effects[i].frame == 7)) && (effects[i].frame == 0xc)) {
                                    pendingContextSoundSlot = 0x14;
                                }
                                if ((effects[i].vx > 0.0) && (4 < effects[i].frame)) {
                                    effects[i].vx = effects[i].vx - 0.105;
                                }
                                if ((effects[i].vx < 0.0) && (effects[i].frame < 0x14)) {
                                    effects[i].vx = 0.0;
                                }
                                if (effects[i].frame < 2) {
                                    effects[i].vy = effects[i].vy + 0.085;
                                }
                                ++effects[i].tick;
                                if (effects[i].tick >= frameDuration) {
                                    effects[i].tick = 0;
                                    ++effects[i].frame;
                                    effects[i].collisionState = 0;
                                    if (effects[i].frame == 2) {
                                        effects[i].frame -= 2;
                                    }
                                    if ((effects[i].frame == 0x14) && (localEffectB[i] < 6)) {
                                        effects[i].frame = 5;
                                        if (4 < localEffectB[i]) {
                                            specialEffectActive = 1;
                                        }
                                        localEffectB[i] = localEffectB[i] + 1;
                                    }
                                    if (effects[i].frame == 0x1c) {
                                        effects[i].vx = -4.4;
                                        effects[i].vy = -3.8;
                                    }
                                    if (effects[i].frame >= frameCount) {
                                        effects[i].frame -= 2;
                                    }
                                }
                                if ((((effects[i].x < (double)(contextOwner->cameraBounds.left - 0x32)) && ((char)effects[i].direction == '\x01')) || ((effects[i].x > (double)(contextOwner->cameraBounds.right + 0x32) && ((char)effects[i].direction == -1)))) && (0x14 < effects[i].frame)) {
                                    RemoveLocalEffect((short)i);
                                    specialEffectActive = 0;
                                }
                            }
                        }
                    }
                }
                break;

            case 0x1a3:
                if ((effects[i].collisionState == 4) || (effects[i].collisionState == 5)) {
                    effects[i].frame = 0;
                    effects[i].tick = 0;
                    effects[i].collisionState = 0;
                    effects[i].vx = -0.8;
                    effects[i].vy = -3.0;
                    effects[i].type = 0x19a;
                    break;
                }
                else {
                    contextOwner->SetSceneTimer(15);
                    if (4 < effects[i].frame) {
                        effects[i].ignoreOwnerHitstun = 0;
                    }
                    if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (localEffectA[i] == 0)) {
                        effects[i].vx = 4.0;
                        effects[i].vy = 0.0;
                        effects[i].remainingHitCount = 1;
                        localEffectA[i] = localEffectA[i] + 1;
                    }
                    if (effects[i].frame < 2 && effects[i].y + effects[i].vy > 0.0) {
                        effects[i].tick = 0;
                        effects[i].frame = 2;
                        effects[i].vy = 0.0;
                        effects[i].vx = 0.0;
                        effects[i].y = 0.0;

                        break;
                    }
                    else {
                        if ((effects[i].frame == 4) && ((short)hitstunFrames == 0)) {
                            effects[i].frame = 5;
                            effects[i].tick = 0;
                            break;
                        }
                        else {
                            if (((effects[i].tick == 0) && (effects[i].frame == 7)) && (effects[i].frame == 0xc)) {
                                pendingContextSoundSlot = 0x14;
                            }
                            if ((effects[i].frame == 0x16) && (effects[i].collisionState == 3)) {
                                effects[i].vx = 0.05;
                                effects[i].vy = -0.2;
                                (*opponentSlot)->hitstopFrames = 0x78;
                                effects[i].collisionState = 0;
                                effect.type = 0x1a4;
                                effect.x = (double)(int)effects[i].x;
                                effect.y = (double)(int)effects[i].y;
                                effect.group = '\x01';
                                effect.layer = 0;
                                effect.owner = 1;
                                effect.direction = (char)facing;
                                EmitLocalEffect(&effect);
                            }
                            if ((effects[i].frame == 0x16) && ((*opponentSlot)->hitstopFrames == 0)) {
                                effects[i].vx = 1.5;
                                effects[i].vy = -6.0;
                            }
                            if (effects[i].frame < 2) {
                                effects[i].vy = effects[i].vy + 0.085;
                            }
                            ++effects[i].tick;
                            if (effects[i].tick >= frameDuration) {
                                effects[i].tick = 0;
                                ++effects[i].frame;
                                effects[i].collisionState = 0;
                                if (effects[i].frame == 2) {
                                    effects[i].frame -= 2;
                                }
                                if ((effects[i].frame == 0x14) && (localEffectB[i] < 10)) {
                                    effects[i].frame = 5;
                                    localEffectB[i] = localEffectB[i] + 1;
                                }
                                if (effects[i].frame == 0x16) {
                                    effects[i].vx = 1.5;
                                    effects[i].vy = -6.0;
                                    pendingContextSoundSlot = 0x14;
                                }
                                if (effects[i].frame == 0x17) {
                                    --effects[i].frame;
                                }
                                if (effects[i].frame >= frameCount) {
                                    effects[i].frame -= 2;
                                }
                            }
                            if ((effects[i].y < -640.0) && (0x14 < effects[i].frame)) {
                                RemoveLocalEffect((short)i);
                                specialEffectActive = 0;
                            }
                        }
                    }
                }
                break;

            case 0x1a4:
                effects[i].vx = 0.05;
                effects[i].vy = -0.2;
                if ((*opponentSlot)->hitstopFrames == 0) {
                    RemoveLocalEffect((short)i);
                    break;
                }
                else if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame = 0;
                    }
                }
                break;

            case 0x1a5:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vx = -10.0;
                    effects[i].vy = 0.0;
                    effects[i].remainingHitCount = 1;
                }
                if (((effects[i].x > (double)(contextOwner->cameraBounds.right + 0x3c)) && ((char)effects[i].direction == -1)) || ((effects[i].x < (double)(contextOwner->cameraBounds.left - 0x3c) && ((char)effects[i].direction == '\x01')))) {
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                }
                if (0xb4 < effects[i].tick) {
                    effects[i].group = 1;
                }
                if (0xc3 < effects[i].tick) {
                    RemoveLocalEffect((short)i);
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

            case 0x1a6:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vx = -9.0;
                    effects[i].vy = -1.8;
                    effects[i].remainingHitCount = 1;
                }
                if (((effects[i].x > (double)(contextOwner->cameraBounds.right + 0x3c)) && ((char)effects[i].direction == -1)) || ((effects[i].x < (double)(contextOwner->cameraBounds.left - 0x3c) && ((char)effects[i].direction == '\x01')))) {
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                }
                if (0xb4 < effects[i].tick) {
                    effects[i].group = 1;
                }
                if (0xc3 < effects[i].tick) {
                    RemoveLocalEffect((short)i);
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

            case 0x1a7:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vx = -9.6;
                    effects[i].vy = -3.8;
                    effects[i].remainingHitCount = 1;
                }
                if (((effects[i].x > (double)(contextOwner->cameraBounds.right + 0x3c)) && ((char)effects[i].direction == -1)) || ((effects[i].x < (double)(contextOwner->cameraBounds.left - 0x3c) && ((char)effects[i].direction == '\x01')))) {
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                }
                if (0xb4 < effects[i].tick) {
                    effects[i].group = 1;
                }
                if (0xc3 < effects[i].tick) {
                    RemoveLocalEffect((short)i);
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

            case 0x1a8:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vx = 10.0;
                    effects[i].vy = 0.0;
                    effects[i].remainingHitCount = 1;
                }
                if (((effects[i].x > (double)(contextOwner->cameraBounds.right + 0x3c)) && ((char)effects[i].direction == '\x01')) || ((effects[i].x < (double)(contextOwner->cameraBounds.left - 0x3c) && ((char)effects[i].direction == -1)))) {
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                }
                if (0xb4 < effects[i].tick) {
                    effects[i].group = 1;
                }
                if (0xc3 < effects[i].tick) {
                    RemoveLocalEffect((short)i);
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

            case 0x1a9:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vx = 9.8;
                    effects[i].vy = -2.46;
                    effects[i].remainingHitCount = 1;
                }
                if (((effects[i].x > (double)(contextOwner->cameraBounds.right + 0x3c)) && ((char)effects[i].direction == '\x01')) || ((effects[i].x < (double)(contextOwner->cameraBounds.left - 0x3c) && ((char)effects[i].direction == -1)))) {
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                }
                if (0xb4 < effects[i].tick) {
                    effects[i].group = 1;
                }
                if (0xc3 < effects[i].tick) {
                    RemoveLocalEffect((short)i);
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

            case 0x1aa:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vx = 10.0;
                    effects[i].vy = -4.0;
                    effects[i].remainingHitCount = 1;
                }
                if (((effects[i].x > (double)(contextOwner->cameraBounds.right + 0x3c)) && ((char)effects[i].direction == '\x01')) || ((effects[i].x < (double)(contextOwner->cameraBounds.left - 0x3c) && ((char)effects[i].direction == -1)))) {
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                }
                if (0xb4 < effects[i].tick) {
                    effects[i].group = 1;
                }
                if (0xc3 < effects[i].tick) {
                    RemoveLocalEffect((short)i);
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

            case 0x1ab:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vx = 0.0;
                    effects[i].vy = -10.0;
                    effects[i].remainingHitCount = 1;
                }
                if (effects[i].y < (*opponentSlot)->positionY - 180.0) {
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                }
                if (0xb4 < effects[i].tick) {
                    effects[i].group = 1;
                }
                if (0xc3 < effects[i].tick) {
                    RemoveLocalEffect((short)i);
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

            case 0x1ac:
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if ((effects[i].frame == 0x38) && (0 < (*opponentSlot)->koDelayFrames)) {
                        contextOwner->StartFade(20, 120, 20);
                    }
                    if (effects[i].frame >= frameCount) {
                        if ((char)roundsWon + 1 != (int)(char)contextOwner->roundsToWin) {
                            RemoveLocalEffect((short)i);
                            poseStateC = 10;
                        }
                        if ((char)roundsWon + 1 == (int)(char)contextOwner->roundsToWin) {
                            effects[i].frame = effects[i].frame - 1;
                            (*opponentSlot)->koDelayFrames = 0;
                        }
                    }
                }
                break;

            case 0x1ef:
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

            case 0x1f0:
                if ((actionState != 0x53 && actionState != 0x54 && actionState != 0x55 && actionState != 0x56) || (actionState == 0x53 && animationFrame > 1) || (actionState == 0x54 && animationFrame > 1)) {
                    effect.type = 0x1f1;
                    effect.x = (double)((int)positionX + (char)facing * 0x17);
                    effect.y = (double)((int)positionY - 4);
                    effect.group = '\0';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f1;
                    effect.x = (double)((int)positionX - (char)facing * 4);
                    effect.y = (double)((int)positionY - 6);
                    effect.group = '\0';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f1;
                    effect.x = (double)((int)positionX - (char)facing * 0xe);
                    effect.y = (double)((int)positionY - 0x1a);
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
                    effect.y = (double)((int)positionY - 0x28);
                    effect.group = '\0';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f1;
                    effect.x = (double)((int)positionX - (char)facing * 0x19);
                    effect.y = (double)((int)positionY - 0x50);
                    effect.group = '\0';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f2;
                    effect.x = (double)((int)positionX - (char)facing * 0x23);
                    effect.y = (double)((int)positionY - 0x2a);
                    effect.group = '\0';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f2;
                    effect.x = (double)((int)positionX - (char)facing * 0x12);
                    effect.y = (double)((int)positionY - 0x14);
                    effect.group = '\0';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f2;
                    effect.x = (double)((int)positionX + (char)facing * 2);
                    effect.y = (double)((int)positionY - 0x41);
                    effect.group = '\0';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f2;
                    effect.x = (double)((int)positionX + (char)facing * 0x10);
                    effect.y = (double)((int)positionY - 0x50);
                    effect.group = '\0';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    pendingContextSoundSlot = 0x22;
                    RemoveLocalEffect((short)i);
                    freezeEffectActive = 0;
                    break;
                }
                else {
                    ++effects[i].tick;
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

            case 0x1f1:
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (localEffectA[i] == 0)) {
                    localEffectB[i] = (int)(16000 < (rand())) * 0x28 + 0x50 + (int)(16000 < (rand())) * 0x14;
                    localEffectA[i] = localEffectA[i] + 1;
                    effects[i].vx = ((double)(16000 < rand()) * 1.2 + (double)(16000 < rand()) * 0.7) + (double)(16000 < rand()) * 1.7 + -1.8;
                    effects[i].vy = -1.2 - (((double)(16000 < rand()) * 0.6 + (double)(16000 < rand()) * 0.9) + (double)(16000 < rand()) * 1.4);
                }
                effects[i].vy = effects[i].vy + 0.05;
                if ((effects[i].y > 0.0) && (effects[i].vy > 0.0)) {
                    effects[i].vy = -effects[i].vy;
                }
                if (localEffectB[i] < 10) {
                    effects[i].group = 1;
                }
                if (localEffectB[i] < 0) {
                    RemoveLocalEffect((short)i);
                    break;
                }
                else {
                    ++effects[i].tick;
                    localEffectB[i] = localEffectB[i] - 1;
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

            case 0x1f2:
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (localEffectA[i] == 0)) {
                    localEffectB[i] = (int)(16000 < (rand())) * 0x3c + 0x78 + (int)(16000 < (rand())) * 0x28;
                    localEffectA[i] = localEffectA[i] + 1;
                    effects[i].vx = ((double)(16000 < rand()) + (double)(16000 < rand()) * 0.5) + (double)(16000 < rand()) * 1.5 + -1.5;
                    effects[i].vy = -1.0 - (((double)(16000 < rand()) * 0.5 + (double)(16000 < rand()) * 0.8) + (double)(16000 < rand()) * 1.2);
                }
                effects[i].vy = effects[i].vy + 0.03;
                if ((effects[i].y > 0.0) && (effects[i].vy > 0.0)) {
                    effects[i].vy = -effects[i].vy;
                }
                if (localEffectB[i] < 10) {
                    effects[i].group = 1;
                }
                if (localEffectB[i] < 0) {
                    RemoveLocalEffect((short)i);
                    break;
                }
                else {
                    ++effects[i].tick;
                    localEffectB[i] = localEffectB[i] - 1;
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

            case 499:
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
        ++i;
        if (i >= 64) i = 0;
    }
}
