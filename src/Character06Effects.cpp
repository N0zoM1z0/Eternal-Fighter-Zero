// Nagamori complete local-effect update at 0x004B6680.
#include "../workbench/nagamori-helper/CharacterViews.h"
#include <cstdlib>

void Character06::Slot07()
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
                if (localEffectC[i] == 0) {
                    localEffectC[i] = effectDurationBonus + 10;
                }
                if (effects[i].ay == 0.0) {
                    effects[i].ay = -0.015;
                }
                if (effects[i].vy > 0.7) {
                    effects[i].ay = -0.015;
                }
                if (effects[i].vy < -0.7) {
                    effects[i].ay = 0.015;
                }
                effects[i].vy = effects[i].vy + effects[i].ay;
                if (((char)localEffectHitFlag[i] == '\x01') && (localEffectB[i] <= 0)) {
                    effect.owner = 0;
                    effect.type = 0x195;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.direction = (char)effects[i].direction;
                    effect.group = '\x02';
                    effect.layer = 1;
                    EmitLocalEffect(&effect);
                    localEffectHitFlag[i] = 0;
                    localEffectB[i] = 0x78;
                    if (persistTrapActive == 0) {
                        RemoveLocalEffect((short)i);
                    }
                    break;
                }
                else {
                    localEffectHitFlag[i] = 0;
                    ++effects[i].tick;
                    localEffectB[i] = localEffectB[i] - 1;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            if (localEffectA[i] < 0x10) {
                                effects[i].frame = 0;
                                localEffectA[i] = localEffectA[i] + 1;
                            }
                            else {
                                RemoveLocalEffect((short)i);
                            }
                        }
                    }
                }
                break;

            case 0x191:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vx = 0.75;
                    effects[i].vy = -2.5;
                    effectCycleIndex = 0;
                    bouncingEffectActive = 1;
                }
                effects[i].vy = effects[i].vy + 0.045;
                if (0.0 <= effects[i].vy + effects[i].y) {
                    effects[i].vy = -effects[i].vy;
                    effects[i].y = 0.0;
                }
                if ((effects[i].tick == 0) && (localEffectC[i] >= 20)) {
                    effect.owner = 0;
                    effect.type = 0x19a;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.direction = (char)effects[i].direction;
                    effect.group = '\x02';
                    effect.layer = 1;
                    localEffectC[i] = 0;
                    EmitLocalEffect(&effect);
                }
                if ((effects[i].x > 680.0) || (effects[i].x < -40.0)) {
                    RemoveLocalEffect((short)i);
                    bouncingEffectActive = 0;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    localEffectC[i] = localEffectC[i] + 1;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame = 9;
                    }
                }
                break;

            case 0x192:
                localEffectB[i] = localEffectB[i] - 1;
                if (effects[i].ay == 0.0) {
                    effects[i].ay = -0.015;
                }
                if (effects[i].vy > 0.7) {
                    effects[i].ay = -0.015;
                }
                if (effects[i].vy < -0.7) {
                    effects[i].ay = 0.015;
                }
                effects[i].vy = effects[i].vy + effects[i].ay;
                if (((char)localEffectHitFlag[i] == '\x01') && (localEffectB[i] <= 0)) {
                    effect.owner = 0;
                    effect.type = 0x195;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.direction = (char)effects[i].direction;
                    effect.group = '\x02';
                    effect.layer = 1;
                    EmitLocalEffect(&effect);
                    localEffectHitFlag[i] = 0;
                    localEffectB[i] = 0x78;
                    break;
                }
                else {
                    localEffectHitFlag[i] = 0;
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            if (localEffectA[i] < 0xc) {
                                effects[i].frame = 0;
                                localEffectA[i] = localEffectA[i] + 1;
                            }
                            else {
                                RemoveLocalEffect((short)i);
                            }
                        }
                    }
                }
                break;

            case 0x193:
                if (localEffectC[i] == 0) {
                    localEffectC[i] = effectDurationBonus + 10;
                }
                if (effects[i].ay == 0.0) {
                    effects[i].ay = -0.015;
                }
                if (effects[i].vy > 0.7) {
                    effects[i].ay = -0.015;
                }
                if (effects[i].vy < -0.7) {
                    effects[i].ay = 0.015;
                }
                effects[i].vy = effects[i].vy + effects[i].ay;
                if (((char)localEffectHitFlag[i] == '\x01') && (localEffectB[i] <= 0)) {
                    effect.owner = 0;
                    effect.type = 0x1c6;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.direction = (char)effects[i].direction;
                    effect.group = '\x02';
                    effect.layer = 1;
                    EmitLocalEffect(&effect);
                    localEffectHitFlag[i] = 0;
                    localEffectB[i] = 0x78;
                    if (persistTrapActive == 0) {
                        RemoveLocalEffect((short)i);
                    }
                    break;
                }
                else {
                    localEffectHitFlag[i] = 0;
                    ++effects[i].tick;
                    localEffectB[i] = localEffectB[i] - 1;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            if (localEffectA[i] < 0x10) {
                                effects[i].frame = 0;
                                localEffectA[i] = localEffectA[i] + 1;
                            }
                            else {
                                RemoveLocalEffect((short)i);
                            }
                        }
                    }
                }
                break;

            case 0x194:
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

            case 0x195:
                effects[i].vx = 0.0;
                effects[i].vy = 0.0;
                if ((effects[i].frame == 5) && (effects[i].tick == 0)) {
                    pendingCharacterSoundSlot = 1;
                }
                if ((effects[i].frame == 0xe) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    MarkEffectCollision((int)effects[i].x, (int)effects[i].y,0x5a, 0x5a);
                    localEffectHitFlag[i] = 0;
                }
                if (effects[i].collisionState == 3) {
                    localEffectA[i] = (int)(VectorAngle(effects[i].x - (*opponentSlot)->positionX, (effects[i].y - (*opponentSlot)->positionY) - 50.0));
                    reinterpret_cast<SecondaryEffectSlot *>(&(*opponentSlot)->actionState)->SetVelocityPolar((double)localEffectA[i], 2.2);
                    if ((*opponentSlot)->facing == '\x01') {
                        (*opponentSlot)->velocityX = (*opponentSlot)->velocityX * -1.0;
                    }
                    effects[i].collisionState = 1;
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

            case 0x196:
                if (localEffectC[i] == 2) {
                    if (effects[i].ay == 0.0) {
                        effects[i].ay = -0.015;
                    }
                    if (effects[i].vy > 0.7) {
                        effects[i].ay = -0.015;
                    }
                    if (effects[i].vy < -0.7) {
                        effects[i].ay = 0.015;
                    }
                    effects[i].vy = effects[i].vy + effects[i].ay;
                }
                if (localEffectC[i] == 0) {
                    effects[i].vx = 1.8;
                    localEffectC[i] = 1;
                }
                if ((localEffectC[i] == 1) && (effects[i].vx = effects[i].vx - 0.015, effects[i].vx < 0.0)) {
                    effects[i].vx = 0.0;
                    localEffectC[i] = 2;
                }
                if ((((char)localEffectHitFlag[i] == '\x01') && (localEffectB[i] <= 0)) && (localEffectC[i] == 2)) {
                    effect.owner = 0;
                    effect.type = 0x195;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.direction = (char)effects[i].direction;
                    effect.group = '\x02';
                    effect.layer = 1;
                    EmitLocalEffect(&effect);
                    localEffectHitFlag[i] = 0;
                    localEffectB[i] = 0x78;
                    if (persistTrapActive == 0) {
                        RemoveLocalEffect((short)i);
                    }
                    break;
                }
                else {
                    localEffectHitFlag[i] = 0;
                    ++effects[i].tick;
                    localEffectB[i] = localEffectB[i] - 1;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            if (localEffectA[i] < 0x10) {
                                effects[i].frame = 0;
                                localEffectA[i] = localEffectA[i] + 1;
                            }
                            else {
                                RemoveLocalEffect((short)i);
                            }
                        }
                    }
                }
                break;

            case 0x197:
                if (localEffectC[i] == 2) {
                    if (effects[i].ay == 0.0) {
                        effects[i].ay = -0.015;
                    }
                    if (effects[i].vy > 0.7) {
                        effects[i].ay = -0.015;
                    }
                    if (effects[i].vy < -0.7) {
                        effects[i].ay = 0.015;
                    }
                    effects[i].vy = effects[i].vy + effects[i].ay;
                }
                if (localEffectC[i] == 0) {
                    effects[i].vx = 1.8;
                    effects[i].vy = -1.8;
                    localEffectC[i] = 1;
                }
                if (localEffectC[i] == 1) {
                    effects[i].vx = effects[i].vx - 0.015;
                    effects[i].vy = effects[i].vy + 0.015;
                    if (effects[i].vx < 0.0) {
                        effects[i].vx = 0.0;
                        effects[i].vy = 0.0;
                        localEffectC[i] = 2;
                    }
                }
                if ((((char)localEffectHitFlag[i] == '\x01') && (localEffectB[i] <= 0)) && (localEffectC[i] == 2)) {
                    effect.owner = 0;
                    effect.type = 0x195;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.direction = (char)effects[i].direction;
                    effect.group = '\x02';
                    effect.layer = 1;
                    EmitLocalEffect(&effect);
                    localEffectHitFlag[i] = 0;
                    localEffectB[i] = 0x78;
                    if (persistTrapActive == 0) {
                        RemoveLocalEffect((short)i);
                    }
                    break;
                }
                else {
                    localEffectHitFlag[i] = 0;
                    ++effects[i].tick;
                    localEffectB[i] = localEffectB[i] - 1;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            if (localEffectA[i] < 0x10) {
                                effects[i].frame = 0;
                                localEffectA[i] = localEffectA[i] + 1;
                            }
                            else {
                                RemoveLocalEffect((short)i);
                            }
                        }
                    }
                }
                break;

            case 0x198:
                if (localEffectC[i] == 2) {
                    if (effects[i].ay == 0.0) {
                        effects[i].ay = -0.015;
                    }
                    if (effects[i].vy > 0.7) {
                        effects[i].ay = -0.015;
                    }
                    if (effects[i].vy < -0.7) {
                        effects[i].ay = 0.015;
                    }
                    effects[i].vy = effects[i].vy + effects[i].ay;
                }
                if (localEffectC[i] == 0) {
                    effects[i].vx = 1.8;
                    effects[i].vy = 1.8;
                    localEffectC[i] = 1;
                }
                if (localEffectC[i] == 1) {
                    effects[i].vx = effects[i].vx - 0.015;
                    effects[i].vy = effects[i].vy - 0.015;
                    if (effects[i].y > -10.0) {
                        effects[i].vy = 0.0;
                        effects[i].vx = 0.0;
                        localEffectC[i] = 2;
                    }
                    if (effects[i].vx < 0.0) {
                        effects[i].vx = 0.0;
                        effects[i].vy = 0.0;
                        localEffectC[i] = 2;
                    }
                }
                if ((((char)localEffectHitFlag[i] == '\x01') && (localEffectB[i] <= 0)) && (localEffectC[i] == 2)) {
                    effect.owner = 0;
                    effect.type = 0x195;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.direction = (char)effects[i].direction;
                    effect.group = '\x02';
                    effect.layer = 1;
                    EmitLocalEffect(&effect);
                    localEffectHitFlag[i] = 0;
                    localEffectB[i] = 0x78;
                    if (persistTrapActive == 0) {
                        RemoveLocalEffect((short)i);
                    }
                    break;
                }
                else {
                    localEffectHitFlag[i] = 0;
                    ++effects[i].tick;
                    localEffectB[i] = localEffectB[i] - 1;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            if (localEffectA[i] < 0x10) {
                                effects[i].frame = 0;
                                localEffectA[i] = localEffectA[i] + 1;
                            }
                            else {
                                RemoveLocalEffect((short)i);
                            }
                        }
                    }
                }
                break;

            case 0x199:
                if (localEffectC[i] == 2) {
                    if (effects[i].ay == 0.0) {
                        effects[i].ay = -0.015;
                    }
                    if (effects[i].vy > 0.7) {
                        effects[i].ay = -0.015;
                    }
                    if (effects[i].vy < -0.7) {
                        effects[i].ay = 0.015;
                    }
                    effects[i].vy = effects[i].vy + effects[i].ay;
                }
                if (localEffectC[i] == 0) {
                    effects[i].vy = -1.2;
                    localEffectC[i] = 1;
                }
                if (localEffectC[i] == 1) {
                    effects[i].vy = effects[i].vy + 0.015;
                    if (effects[i].y > -10.0) {
                        effects[i].vy = 0.0;
                        localEffectC[i] = 2;
                    }
                    if (effects[i].vy > 0.0) {
                        effects[i].vx = 0.0;
                        effects[i].vy = 0.0;
                        localEffectC[i] = 2;
                    }
                }
                if ((((char)localEffectHitFlag[i] == '\x01') && (localEffectB[i] <= 0)) && (localEffectC[i] == 2)) {
                    effect.owner = 0;
                    effect.type = 0x195;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.direction = (char)effects[i].direction;
                    effect.group = '\x02';
                    effect.layer = 1;
                    EmitLocalEffect(&effect);
                    localEffectHitFlag[i] = 0;
                    localEffectB[i] = 0x78;
                    if (persistTrapActive == 0) {
                        RemoveLocalEffect((short)i);
                    }
                    break;
                }
                else {
                    localEffectHitFlag[i] = 0;
                    ++effects[i].tick;
                    localEffectB[i] = localEffectB[i] - 1;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            if (localEffectA[i] < 10) {
                                effects[i].frame = 0;
                                localEffectA[i] = localEffectA[i] + 1;
                            }
                            else {
                                RemoveLocalEffect((short)i);
                            }
                        }
                    }
                }
                break;

            case 0x19a:
                effects[i].vx = 0.0;
                effects[i].vy = 0.0;
                if ((effects[i].frame == 5) && (effects[i].tick == 0)) {
                    pendingCharacterSoundSlot = 1;
                }
                if ((effects[i].frame == 6) && (effects[i].tick == 0)) {
                    effectCycleIndex = effectCycleIndex + 1;
                    if (2 < effectCycleIndex) {
                        effectCycleIndex = 0;
                    }
                    effect.owner = 0;
                    effect.type = 0x1c1;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.direction = (char)effects[i].direction;
                    effect.group = '\x02';
                    effect.layer = 1;
                    EmitLocalEffect(&effect);
                    effect.type = 0x19f;
                    EmitLocalEffect(&effect);
                    effect.type = 0x199;
                    EmitLocalEffect(&effect);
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

            case 0x19b:
                MarkEffectCollision((int)effects[i].x, (int)effects[i].y,0x1e, 0x1e);
                if (effectCommand == 1) {
                    effects[i].vy = effects[i].vy - 2.5;
                    if (localEffectA[i] > 1) {
                        effects[i].vx = effects[i].vx * 0.5;
                    }
                    effectCommand = 0;
                }
                if (effectCommand == -1) {
                    effects[i].vy = effects[i].vy + 2.5;
                    if (localEffectA[i] > 1) {
                        effects[i].vx = effects[i].vx * 0.5;
                    }
                    effectCommand = 0;
                }
                if (effectCommand == 2) {
                    specialEffectActive = 1;
                    localEffectA[i] = 1;
                    effects[i].vx = 3.0;
                    if ((char)facing != (char)effects[i].direction) {
                        effects[i].direction = (char)facing;
                    }
                    effectCommand = 0;
                }
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (localEffectA[i] == 0)) {
                    effects[i].vx = 4.2;
                    effects[i].vy = 0.0;
                    effects[i].remainingHitCount = 1;
                    localEffectA[i] = 1;
                }
                if ((localEffectA[i] == 1) && (effects[i].vx = effects[i].vx - 0.045, effects[i].vx < 0.0)) {
                    effects[i].vx = 0.0;
                }
                if ((effects[i].vx == 0.0) && (localEffectA[i] == 1)) {
                    localEffectA[i] = 2;
                    specialEffectActive = 2;
                    effects[i].remainingHitCount = 0;
                }
                if (localEffectA[i] >= 2) {
                    if (effects[i].y < positionY - 50.0) {
                        effects[i].vy = effects[i].vy + 0.06;
                    }
                    if (effects[i].y > positionY - 70.0) {
                        effects[i].vy = effects[i].vy - 0.06;
                    }
                    if (effects[i].x < positionX) {
                        effects[i].vx = effects[i].vx + (double)(int)(char)effects[i].direction * 0.04;
                    }
                    if (effects[i].x > positionX) {
                        effects[i].vx = effects[i].vx - (double)(int)(char)effects[i].direction * 0.04;
                    }
                    if (effects[i].vy < -2.0) {
                        effects[i].vy = -2.0;
                    }
                    else {
                        if (effects[i].vy > 2.0) {
                            effects[i].vy = 2.0;
                        }
                    }
                    if (effects[i].vx < -2.0) {
                        effects[i].vx = -2.0;
                    }
                    else {
                        if (effects[i].vx > 2.0) {
                            effects[i].vx = 2.0;
                        }
                    }
                    if ((((effects[i].y > positionY - 70.0) && (effects[i].y < positionY - 20.0)) && (effects[i].x > positionX - 10.0)) && ((effects[i].x < positionX + 10.0 && (specialEffectActive >= 2)))) {
                        RemoveLocalEffect((short)i);
                        specialEffectActive = 0;
                        pendingContextSoundSlot = 0x1a;
                        break;
                    }
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame -= 2;
                    }
                }
                break;

            case 0x19c:
                MarkEffectCollision((int)effects[i].x, (int)effects[i].y,0x1e, 0x1e);
                if (effectCommand == 1) {
                    effects[i].vy = effects[i].vy - 2.5;
                    if (localEffectA[i] > 1) {
                        effects[i].vx = effects[i].vx * 0.5;
                    }
                    effectCommand = 0;
                }
                if (effectCommand == -1) {
                    effects[i].vy = effects[i].vy + 2.5;
                    if (localEffectA[i] > 1) {
                        effects[i].vx = effects[i].vx * 0.5;
                    }
                    effectCommand = 0;
                }
                if (effectCommand == 2) {
                    specialEffectActive = 1;
                    localEffectA[i] = 1;
                    effects[i].vx = 3.0;
                    if ((char)facing != (char)effects[i].direction) {
                        effects[i].direction = (char)facing;
                    }
                    effectCommand = 0;
                }
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (localEffectA[i] == 0)) {
                    effects[i].vx = 2.0;
                    effects[i].vy = -2.3;
                    effects[i].remainingHitCount = 1;
                    localEffectA[i] = 1;
                }
                if ((localEffectA[i] == 1) && (effects[i].vx = effects[i].vx - 0.03, effects[i].vx < 0.0)) {
                    effects[i].vx = 0.0;
                }
                if ((effects[i].vx == 0.0) && (localEffectA[i] == 1)) {
                    localEffectA[i] = 2;
                    specialEffectActive = 2;
                    effects[i].remainingHitCount = 0;
                }
                if (localEffectA[i] >= 2) {
                    if (effects[i].y < positionY - 50.0) {
                        effects[i].vy = effects[i].vy + 0.06;
                    }
                    if (effects[i].y > positionY - 70.0) {
                        effects[i].vy = effects[i].vy - 0.06;
                    }
                    if (effects[i].x < positionX) {
                        effects[i].vx = effects[i].vx + (double)(int)(char)effects[i].direction * 0.06;
                    }
                    if (effects[i].x > positionX) {
                        effects[i].vx = effects[i].vx - (double)(int)(char)effects[i].direction * 0.06;
                    }
                    if (effects[i].vy < -2.0) {
                        effects[i].vy = -2.0;
                    }
                    else {
                        if (effects[i].vy > 2.0) {
                            effects[i].vy = 2.0;
                        }
                    }
                    if (effects[i].vx < -2.0) {
                        effects[i].vx = -2.0;
                    }
                    else {
                        if (effects[i].vx > 2.0) {
                            effects[i].vx = 2.0;
                        }
                    }
                    if ((((effects[i].y > positionY - 70.0) && (effects[i].y < positionY - 20.0)) && (effects[i].x > positionX - 10.0)) && ((effects[i].x < positionX + 10.0 && (specialEffectActive >= 2)))) {
                        RemoveLocalEffect((short)i);
                        specialEffectActive = 0;
                        pendingContextSoundSlot = 0x1a;
                        break;
                    }
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame -= 2;
                    }
                }
                break;

            case 0x19d:
                if (effectCommand == 1) {
                    effects[i].vy = effects[i].vy - 2.5;
                    if (localEffectA[i] > 1) {
                        effects[i].vx = effects[i].vx * 0.5;
                    }
                    effectCommand = 0;
                }
                if (effectCommand == -1) {
                    effects[i].vy = effects[i].vy + 2.5;
                    if (localEffectA[i] > 1) {
                        effects[i].vx = effects[i].vx * 0.5;
                    }
                    effectCommand = 0;
                }
                if (effectCommand == 2) {
                    specialEffectActive = 1;
                    localEffectA[i] = 1;
                    effects[i].vx = 3.0;
                    if ((char)facing != (char)effects[i].direction) {
                        effects[i].direction = (char)facing;
                    }
                    effectCommand = 0;
                }
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (localEffectA[i] == 0)) {
                    effects[i].vx = 2.7;
                    effects[i].vy = 0.0;
                    effects[i].remainingHitCount = 1;
                    localEffectA[i] = 1;
                }
                if ((localEffectA[i] == 1) && (effects[i].vx = effects[i].vx - 0.02, effects[i].vx < 0.0)) {
                    effects[i].vx = 0.0;
                }
                if ((effects[i].vx == 0.0) && (localEffectA[i] == 1)) {
                    localEffectA[i] = 2;
                    specialEffectActive = 2;
                    effects[i].remainingHitCount = 0;
                }
                if (localEffectA[i] >= 2) {
                    if (effects[i].y < positionY - 50.0) {
                        effects[i].vy = effects[i].vy + 0.06;
                    }
                    if (effects[i].y > positionY - 70.0) {
                        effects[i].vy = effects[i].vy - 0.06;
                    }
                    if (effects[i].x < positionX) {
                        effects[i].vx = effects[i].vx + (double)(int)(char)effects[i].direction * 0.04;
                    }
                    if (effects[i].x > positionX) {
                        effects[i].vx = effects[i].vx - (double)(int)(char)effects[i].direction * 0.04;
                    }
                    if (effects[i].vy < -2.0) {
                        effects[i].vy = -2.0;
                    }
                    else {
                        if (effects[i].vy > 2.0) {
                            effects[i].vy = 2.0;
                        }
                    }
                    if (effects[i].vx < -2.0) {
                        effects[i].vx = -2.0;
                    }
                    else {
                        if (effects[i].vx > 2.0) {
                            effects[i].vx = 2.0;
                        }
                    }
                    if (((localEffectA[i] > 1) && (0x59 < localEffectB[i])) && (localEffectC[i] < 5)) {
                        effect.owner = 0;
                        effect.type = 400;
                        effect.x = (double)(int)effects[i].x;
                        effect.y = (double)(int)effects[i].y;
                        effect.direction = (char)effects[i].direction;
                        effect.group = '\x02';
                        effect.layer = 1;
                        EmitLocalEffect(&effect);
                        effect.type = 0x19e;
                        EmitLocalEffect(&effect);
                        localEffectB[i] = 0;
                        localEffectC[i] = localEffectC[i] + 1;
                    }
                    if (((effects[i].y > positionY - 70.0) && (effects[i].y < positionY - 20.0)) && ((effects[i].x > positionX - 10.0 && ((effects[i].x < positionX + 10.0 && (specialEffectActive >= 2)))))) {
                        RemoveLocalEffect((short)i);
                        specialEffectActive = 0;
                        pendingContextSoundSlot = 0x1a;
                        break;
                    }
                }
                ++effects[i].tick;
                localEffectB[i] = localEffectB[i] + 1;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame -= 2;
                    }
                }
                break;

            case 0x19e:
                effects[i].vx = 0.0;
                effects[i].vy = 0.0;
                if ((effects[i].frame == 5) && (effects[i].tick == 0)) {
                    pendingCharacterSoundSlot = 1;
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

            case 0x19f:
                if (localEffectC[i] == 2) {
                    if (effects[i].ay == 0.0) {
                        effects[i].ay = -0.015;
                    }
                    if (effects[i].vy > 0.7) {
                        effects[i].ay = -0.015;
                    }
                    if (effects[i].vy < -0.7) {
                        effects[i].ay = 0.015;
                    }
                    effects[i].vy = effects[i].vy + effects[i].ay;
                }
                if (localEffectC[i] == 0) {
                    effects[i].vx = -1.2;
                    effects[i].vy = 1.2;
                    localEffectC[i] = 1;
                }
                if (localEffectC[i] == 1) {
                    effects[i].vx = effects[i].vx + 0.015;
                    effects[i].vy = effects[i].vy - 0.015;
                    if (effects[i].y > -10.0) {
                        effects[i].vy = 0.0;
                        effects[i].vx = 0.0;
                        localEffectC[i] = 2;
                    }
                    if (effects[i].vx > 0.0) {
                        effects[i].vx = 0.0;
                        effects[i].vy = 0.0;
                        localEffectC[i] = 2;
                    }
                }
                if ((((char)localEffectHitFlag[i] == '\x01') && (localEffectB[i] <= 0)) && (localEffectC[i] == 2)) {
                    effect.owner = 0;
                    effect.type = 0x195;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.direction = (char)effects[i].direction;
                    effect.group = '\x02';
                    effect.layer = 1;
                    EmitLocalEffect(&effect);
                    localEffectHitFlag[i] = 0;
                    localEffectB[i] = 0x78;
                    if (persistTrapActive == 0) {
                        RemoveLocalEffect((short)i);
                    }
                    break;
                }
                else {
                    localEffectHitFlag[i] = 0;
                    ++effects[i].tick;
                    localEffectB[i] = localEffectB[i] - 1;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            if (localEffectA[i] < 10) {
                                effects[i].frame = 0;
                                localEffectA[i] = localEffectA[i] + 1;
                            }
                            else {
                                RemoveLocalEffect((short)i);
                            }
                        }
                    }
                }
                break;

            case 0x1a0:
                effects[i].vx = 0.0;
                effects[i].vy = 0.0;
                if ((effects[i].frame == 5) && (effects[i].tick == 0)) {
                    pendingCharacterSoundSlot = 1;
                    persistTrapActive = 0;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                        persistTrapActive = 0;
                    }
                }
                break;

            case 0x1a1:
                modeGauge = modeGauge - 1;
                hitstunFrames = 0x4b0;
                (*opponentSlot)->guardDisabledFrames = 1;
                hitInvulnerabilityFrames = 1;
                meter = 0;
                (*opponentSlot)->koDelayFrames = 2;
                if (modeGauge == 0) {
                    hitstunFrames = 0;
                    (*opponentSlot)->guardDisabledFrames = 0;
                    RemoveLocalEffect((short)i);
                    pendingContextSoundSlot = 0x16;
                    (*opponentSlot)->actionState = 0x3b;
                    (*opponentSlot)->koDelayFrames = 0;
                    hitInvulnerabilityFrames = 0;
                    (*opponentSlot)->airActionDisabled = 1;
                    if ((*opponentSlot)->health == 1) {
                        (*opponentSlot)->health = 0;
                    }
                    (*opponentSlot)->knockbackVelocityX = -4.0;
                    (*opponentSlot)->knockbackVelocityY = -1.0;
                    break;
                }
                else {
                    if (modeGauge == 0x47e) {
                        effect.owner = 0;
                        effect.payload = 1;
                        effect.type = 0x1a2;
                        effect.x = 0.0;
                        effect.y = 80.0;
                        effect.direction = '\x01';
                        effect.group = '\x01';
                        effect.layer = 0;
                        effect.ignoreOwnerHitstun = 1;
                        EmitLocalEffect(&effect);
                    }
                    if (modeGauge == 0x474) {
                        effect.owner = 0;
                        effect.payload = 1;
                        effect.type = 0x1a3;
                        effect.x = 190.0;
                        effect.y = 320.0;
                        effect.direction = '\x01';
                        effect.group = '\x01';
                        effect.layer = 0;
                        effect.ignoreOwnerHitstun = 1;
                        EmitLocalEffect(&effect);
                    }
                    if (modeGauge == 0x46a) {
                        effect.owner = 0;
                        effect.payload = 1;
                        effect.type = 0x1a4;
                        effect.x = 320.0;
                        effect.y = 170.0;
                        effect.direction = '\x01';
                        effect.group = '\x01';
                        effect.layer = 0;
                        effect.ignoreOwnerHitstun = 1;
                        EmitLocalEffect(&effect);
                    }
                    if (modeGauge == 0x460) {
                        effect.owner = 0;
                        effect.payload = 1;
                        effect.type = 0x1a5;
                        effect.x = 0.0;
                        effect.y = 120.0;
                        effect.direction = '\x01';
                        effect.group = '\x01';
                        effect.layer = 0;
                        effect.ignoreOwnerHitstun = 1;
                        EmitLocalEffect(&effect);
                    }
                    if (modeGauge == 0x456) {
                        effect.owner = 0;
                        effect.payload = 1;
                        effect.type = 0x1a6;
                        effect.x = 60.0;
                        effect.y = -80.0;
                        effect.direction = '\x01';
                        effect.group = '\x01';
                        effect.layer = 0;
                        effect.ignoreOwnerHitstun = 1;
                        EmitLocalEffect(&effect);
                    }
                    if (modeGauge == 0x44c) {
                        effect.owner = 0;
                        effect.payload = 1;
                        effect.type = 0x1a7;
                        effect.x = 320.0;
                        effect.y = 40.0;
                        effect.direction = '\x01';
                        effect.group = '\x01';
                        effect.layer = 0;
                        effect.ignoreOwnerHitstun = 1;
                        EmitLocalEffect(&effect);
                    }
                    if (modeGauge == 0x438) {
                        effect.owner = 0;
                        effect.payload = 1;
                        effect.type = 0x1a8;
                        effect.x = 240.0;
                        effect.y = 320.0;
                        effect.direction = '\x01';
                        effect.group = '\x01';
                        effect.layer = 0;
                        effect.ignoreOwnerHitstun = 1;
                        EmitLocalEffect(&effect);
                    }
                    if (modeGauge == 0x424) {
                        effect.owner = 0;
                        effect.payload = 1;
                        effect.type = 0x1a9;
                        effect.x = 180.0;
                        effect.y = -80.0;
                        effect.direction = '\x01';
                        effect.group = '\x01';
                        effect.layer = 0;
                        effect.ignoreOwnerHitstun = 1;
                        EmitLocalEffect(&effect);
                    }
                    if (modeGauge == 0x410) {
                        effect.owner = 0;
                        effect.payload = 1;
                        effect.type = 0x1aa;
                        effect.x = 0.0;
                        effect.y = 80.0;
                        effect.direction = '\x01';
                        effect.group = '\x01';
                        effect.layer = 0;
                        effect.ignoreOwnerHitstun = 1;
                        EmitLocalEffect(&effect);
                    }
                    if (modeGauge == 0x3fc) {
                        effect.owner = 0;
                        effect.payload = 1;
                        effect.type = 0x1ab;
                        effect.x = 180.0;
                        effect.y = -80.0;
                        effect.direction = '\x01';
                        effect.group = '\x01';
                        effect.layer = 0;
                        effect.ignoreOwnerHitstun = 1;
                        EmitLocalEffect(&effect);
                    }
                    if (modeGauge == 1000) {
                        effect.owner = 0;
                        effect.payload = 1;
                        effect.type = 0x1ac;
                        effect.x = 320.0;
                        effect.y = 210.0;
                        effect.direction = '\x01';
                        effect.group = '\x01';
                        effect.layer = 0;
                        effect.ignoreOwnerHitstun = 1;
                        EmitLocalEffect(&effect);
                    }
                    if (modeGauge == 0x3d4) {
                        effect.owner = 0;
                        effect.payload = 1;
                        effect.type = 0x1ad;
                        effect.x = 80.0;
                        effect.y = 320.0;
                        effect.direction = '\x01';
                        effect.group = '\x01';
                        effect.layer = 0;
                        effect.ignoreOwnerHitstun = 1;
                        EmitLocalEffect(&effect);
                    }
                    if (modeGauge == 0x3ca) {
                        effect.owner = 0;
                        effect.payload = 1;
                        effect.type = 0x1ae;
                        effect.x = 240.0;
                        effect.y = 320.0;
                        effect.direction = '\x01';
                        effect.group = '\x01';
                        effect.layer = 0;
                        effect.ignoreOwnerHitstun = 1;
                        EmitLocalEffect(&effect);
                    }
                    if (modeGauge == 0x3b6) {
                        effect.owner = 0;
                        effect.payload = 1;
                        effect.type = 0x1af;
                        effect.x = 0.0;
                        effect.y = 60.0;
                        effect.direction = '\x01';
                        effect.group = '\x01';
                        effect.layer = 0;
                        effect.ignoreOwnerHitstun = 1;
                        EmitLocalEffect(&effect);
                    }
                    if (modeGauge == 0x3a2) {
                        effect.owner = 0;
                        effect.payload = 1;
                        effect.type = 0x1b0;
                        effect.x = 160.0;
                        effect.y = -80.0;
                        effect.direction = '\x01';
                        effect.group = '\x01';
                        effect.layer = 0;
                        effect.ignoreOwnerHitstun = 1;
                        EmitLocalEffect(&effect);
                    }
                    if (modeGauge == 0x38e) {
                        effect.owner = 0;
                        effect.payload = 1;
                        effect.type = 0x1b1;
                        effect.x = 320.0;
                        effect.y = 80.0;
                        effect.direction = '\x01';
                        effect.group = '\x01';
                        effect.layer = 0;
                        effect.ignoreOwnerHitstun = 1;
                        EmitLocalEffect(&effect);
                    }
                    if (modeGauge == 0x37a) {
                        effect.owner = 0;
                        effect.payload = 1;
                        effect.type = 0x1b2;
                        effect.x = 180.0;
                        effect.y = 320.0;
                        effect.direction = '\x01';
                        effect.group = '\x01';
                        effect.layer = 0;
                        effect.ignoreOwnerHitstun = 1;
                        EmitLocalEffect(&effect);
                    }
                    if (modeGauge == 0x366) {
                        effect.owner = 0;
                        effect.payload = 1;
                        effect.type = 0x1b3;
                        effect.x = 0.0;
                        effect.y = 160.0;
                        effect.direction = '\x01';
                        effect.group = '\x01';
                        effect.layer = 0;
                        effect.ignoreOwnerHitstun = 1;
                        EmitLocalEffect(&effect);
                    }
                    if (modeGauge == 0x352) {
                        effect.owner = 0;
                        effect.payload = 1;
                        effect.type = 0x1b4;
                        effect.x = 60.0;
                        effect.y = -80.0;
                        effect.direction = '\x01';
                        effect.group = '\x01';
                        effect.layer = 0;
                        effect.ignoreOwnerHitstun = 1;
                        EmitLocalEffect(&effect);
                    }
                    if (modeGauge == 0x33e) {
                        effect.owner = 0;
                        effect.payload = 1;
                        effect.type = 0x1b5;
                        effect.x = 320.0;
                        effect.y = 50.0;
                        effect.direction = '\x01';
                        effect.group = '\x01';
                        effect.layer = 0;
                        effect.ignoreOwnerHitstun = 1;
                        EmitLocalEffect(&effect);
                    }
                    if (modeGauge == 0x32a) {
                        effect.owner = 0;
                        effect.payload = 1;
                        effect.type = 0x1b6;
                        effect.x = 0.0;
                        effect.y = 170.0;
                        effect.direction = '\x01';
                        effect.group = '\x01';
                        effect.layer = 0;
                        effect.ignoreOwnerHitstun = 1;
                        EmitLocalEffect(&effect);
                    }
                    if (modeGauge == 0x316) {
                        effect.owner = 0;
                        effect.payload = 1;
                        effect.type = 0x1b7;
                        effect.x = 320.0;
                        effect.y = 160.0;
                        effect.direction = '\x01';
                        effect.group = '\x01';
                        effect.layer = 0;
                        effect.ignoreOwnerHitstun = 1;
                        EmitLocalEffect(&effect);
                    }
                    if (modeGauge == 0x302) {
                        effect.owner = 0;
                        effect.payload = 1;
                        effect.type = 0x1b8;
                        effect.x = 160.0;
                        effect.y = 320.0;
                        effect.direction = '\x01';
                        effect.group = '\x01';
                        effect.layer = 0;
                        effect.ignoreOwnerHitstun = 1;
                        EmitLocalEffect(&effect);
                    }
                    if (modeGauge == 0x2ee) {
                        effect.owner = 0;
                        effect.payload = 1;
                        effect.type = 0x1b9;
                        effect.x = 60.0;
                        effect.y = -80.0;
                        effect.direction = '\x01';
                        effect.group = '\x01';
                        effect.layer = 0;
                        effect.ignoreOwnerHitstun = 1;
                        EmitLocalEffect(&effect);
                    }
                    if (modeGauge == 0x2da) {
                        effect.owner = 0;
                        effect.payload = 1;
                        effect.type = 0x1ba;
                        effect.x = 0.0;
                        effect.y = 120.0;
                        effect.direction = '\x01';
                        effect.group = '\x01';
                        effect.layer = 0;
                        effect.ignoreOwnerHitstun = 1;
                        EmitLocalEffect(&effect);
                    }
                    if (modeGauge == 0x2c6) {
                        effect.owner = 0;
                        effect.payload = 1;
                        effect.type = 0x1bb;
                        effect.x = 190.0;
                        effect.y = 320.0;
                        effect.direction = '\x01';
                        effect.group = '\x01';
                        effect.layer = 0;
                        effect.ignoreOwnerHitstun = 1;
                        EmitLocalEffect(&effect);
                    }
                    if (modeGauge == 0x2b2) {
                        effect.owner = 0;
                        effect.payload = 1;
                        effect.type = 0x1bc;
                        effect.x = 120.0;
                        effect.y = -80.0;
                        effect.direction = '\x01';
                        effect.group = '\x01';
                        effect.layer = 0;
                        effect.ignoreOwnerHitstun = 1;
                        EmitLocalEffect(&effect);
                    }
                    if (modeGauge == 0x21c) {
                        effect.owner = 1;
                        effect.payload = 1;
                        effect.type = 0x1bd;
                        effect.x = 0.0;
                        effect.y = 120.0;
                        effect.direction = '\x01';
                        effect.group = '\0';
                        effect.layer = 0;
                        effect.ignoreOwnerHitstun = 1;
                        EmitLocalEffect(&effect);
                    }
                    if (modeGauge == 300) {
                        effect.owner = 1;
                        effect.payload = 1;
                        effect.type = 0x1be;
                        effect.x = 320.0;
                        effect.y = 160.0;
                        effect.direction = '\x01';
                        effect.group = '\0';
                        effect.layer = 0;
                        effect.ignoreOwnerHitstun = 1;
                        EmitLocalEffect(&effect);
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
                }
                break;

            case 0x1a2:
                effects[i].vx = 10.0;
                if (0x1c < effects[i].tick) {
                    effects[i].vx = 0.3;
                }
                if (0x5a < effects[i].tick) {
                    effects[i].vx = 10.0;
                }
                if (0x82 < effects[i].tick) {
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

            case 0x1a3:
                effects[i].vy = -10.0;
                if (0x1c < effects[i].tick) {
                    effects[i].vy = -0.3;
                }
                if (0x5a < effects[i].tick) {
                    effects[i].vy = -10.0;
                }
                if (0x82 < effects[i].tick) {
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

            case 0x1a4:
                effects[i].vx = -10.0;
                if (0x1c < effects[i].tick) {
                    effects[i].vx = -0.3;
                }
                if (0x5a < effects[i].tick) {
                    effects[i].vx = -10.0;
                }
                if (0x82 < effects[i].tick) {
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

            case 0x1a5:
                effects[i].vx = 10.0;
                if (0x1c < effects[i].tick) {
                    effects[i].vx = 0.3;
                }
                if (0x5a < effects[i].tick) {
                    effects[i].vx = 10.0;
                }
                if (0x82 < effects[i].tick) {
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
                effects[i].vy = 10.0;
                if (0x1c < effects[i].tick) {
                    effects[i].vy = 0.3;
                }
                if (0x5a < effects[i].tick) {
                    effects[i].vy = 10.0;
                }
                if (0x82 < effects[i].tick) {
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
                effects[i].vx = -10.0;
                if (0x1c < effects[i].tick) {
                    effects[i].vx = -0.3;
                }
                if (0x5a < effects[i].tick) {
                    effects[i].vx = -10.0;
                }
                if (0x82 < effects[i].tick) {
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
                effects[i].vy = -10.0;
                if (0x1c < effects[i].tick) {
                    effects[i].vy = 0.3;
                }
                if (0x5a < effects[i].tick) {
                    effects[i].vy = 10.0;
                }
                if (0x82 < effects[i].tick) {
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
                effects[i].vy = 10.0;
                if (0x1c < effects[i].tick) {
                    effects[i].vy = 0.3;
                }
                if (0x5a < effects[i].tick) {
                    effects[i].vy = 10.0;
                }
                if (0x82 < effects[i].tick) {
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
                effects[i].vx = 10.0;
                if (0x1c < effects[i].tick) {
                    effects[i].vx = 0.3;
                }
                if (0x5a < effects[i].tick) {
                    effects[i].vx = 10.0;
                }
                if (0x82 < effects[i].tick) {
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
                effects[i].vy = 10.0;
                if (0x1c < effects[i].tick) {
                    effects[i].vy = 0.3;
                }
                if (0x5a < effects[i].tick) {
                    effects[i].vy = 10.0;
                }
                if (0x82 < effects[i].tick) {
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
                effects[i].vx = -10.0;
                if (0x1c < effects[i].tick) {
                    effects[i].vx = -0.3;
                }
                if (0x5a < effects[i].tick) {
                    effects[i].vx = -10.0;
                }
                if (0x82 < effects[i].tick) {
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

            case 0x1ad:
                effects[i].vy = -10.0;
                if (0x1c < effects[i].tick) {
                    effects[i].vy = -0.3;
                }
                if (0x5a < effects[i].tick) {
                    effects[i].vy = -10.0;
                }
                if (0x82 < effects[i].tick) {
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

            case 0x1ae:
                effects[i].vy = -10.0;
                if (0x1c < effects[i].tick) {
                    effects[i].vy = -0.3;
                }
                if (0x5a < effects[i].tick) {
                    effects[i].vy = -10.0;
                }
                if (0x82 < effects[i].tick) {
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

            case 0x1af:
                effects[i].vx = 10.0;
                if (0x1c < effects[i].tick) {
                    effects[i].vx = 0.3;
                }
                if (0x5a < effects[i].tick) {
                    effects[i].vx = 10.0;
                }
                if (0x82 < effects[i].tick) {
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

            case 0x1b0:
                effects[i].vy = 10.0;
                if (0x1c < effects[i].tick) {
                    effects[i].vy = 0.3;
                }
                if (0x5a < effects[i].tick) {
                    effects[i].vy = 10.0;
                }
                if (0x82 < effects[i].tick) {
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

            case 0x1b1:
                effects[i].vx = -10.0;
                if (0x1c < effects[i].tick) {
                    effects[i].vx = -0.3;
                }
                if (0x5a < effects[i].tick) {
                    effects[i].vx = -10.0;
                }
                if (0x82 < effects[i].tick) {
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

            case 0x1b2:
                effects[i].vy = -10.0;
                if (0x1c < effects[i].tick) {
                    effects[i].vy = -0.3;
                }
                if (0x5a < effects[i].tick) {
                    effects[i].vy = -10.0;
                }
                if (0x82 < effects[i].tick) {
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

            case 0x1b3:
                effects[i].vx = 10.0;
                if (0x1c < effects[i].tick) {
                    effects[i].vx = 0.3;
                }
                if (0x5a < effects[i].tick) {
                    effects[i].vx = 10.0;
                }
                if (0x82 < effects[i].tick) {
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

            case 0x1b4:
                effects[i].vy = 10.0;
                if (0x1c < effects[i].tick) {
                    effects[i].vy = 0.3;
                }
                if (0x5a < effects[i].tick) {
                    effects[i].vy = 10.0;
                }
                if (0x82 < effects[i].tick) {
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

            case 0x1b5:
                effects[i].vx = -10.0;
                if (0x1c < effects[i].tick) {
                    effects[i].vx = -0.3;
                }
                if (0x5a < effects[i].tick) {
                    effects[i].vx = -10.0;
                }
                if (0x82 < effects[i].tick) {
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

            case 0x1b6:
                effects[i].vx = 10.0;
                if (0x1c < effects[i].tick) {
                    effects[i].vx = 0.3;
                }
                if (0x5a < effects[i].tick) {
                    effects[i].vx = 10.0;
                }
                if (0x82 < effects[i].tick) {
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

            case 0x1b7:
                effects[i].vx = -10.0;
                if (0x1c < effects[i].tick) {
                    effects[i].vx = -0.3;
                }
                if (0x5a < effects[i].tick) {
                    effects[i].vx = -10.0;
                }
                if (0x82 < effects[i].tick) {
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

            case 0x1b8:
                effects[i].vy = -10.0;
                if (0x1c < effects[i].tick) {
                    effects[i].vy = -0.3;
                }
                if (0x5a < effects[i].tick) {
                    effects[i].vy = -10.0;
                }
                if (0x82 < effects[i].tick) {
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

            case 0x1b9:
                effects[i].vy = 10.0;
                if (0x1c < effects[i].tick) {
                    effects[i].vy = 0.3;
                }
                if (0x5a < effects[i].tick) {
                    effects[i].vy = 10.0;
                }
                if (0x82 < effects[i].tick) {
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

            case 0x1ba:
                effects[i].vx = 10.0;
                if (0x1c < effects[i].tick) {
                    effects[i].vx = 0.3;
                }
                if (0x5a < effects[i].tick) {
                    effects[i].vx = 10.0;
                }
                if (0x82 < effects[i].tick) {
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

            case 0x1bb:
                effects[i].vy = -10.0;
                if (0x1c < effects[i].tick) {
                    effects[i].vy = -0.3;
                }
                if (0x96 < effects[i].tick) {
                    effects[i].vy = -10.0;
                }
                if (0xb4 < effects[i].tick) {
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

            case 0x1bc:
                effects[i].vy = 10.0;
                if (0x1c < effects[i].tick) {
                    effects[i].vy = 0.3;
                }
                if (0x96 < effects[i].tick) {
                    effects[i].vy = 10.0;
                }
                if (0xb4 < effects[i].tick) {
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

            case 0x1bd:
                effects[i].vx = 10.0;
                if (0x17 < effects[i].tick) {
                    effects[i].vx = 0.3;
                }
                if (0x1fe < effects[i].tick) {
                    effects[i].vx = 10.0;
                }
                if (0x21c < effects[i].tick) {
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

            case 0x1be:
                effects[i].vx = -10.0;
                if (0x1a < effects[i].tick) {
                    effects[i].vx = -0.3;
                }
                if (0x10e < effects[i].tick) {
                    effects[i].vx = -10.0;
                }
                if (300 < effects[i].tick) {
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

            case 0x1bf:
                if (actionState != 0x138) {
                    RemoveLocalEffect((short)i);
                }
                if (effects[i].frame == 0x19) {
                    if (poseStateA == 0) {
                        pendingCharacterSoundSlot = 3;
                        MarkEffectCollision((int)positionX, (int)positionY,0x140, 0x140);
                        contextOwner->StartFade(3, 6, 9);
                    }
                    poseStateA = 1;
                }
                if (effects[i].frame == 0x28) {
                    if (poseStateA == 1) {
                        pendingCharacterSoundSlot = 4;
                    }
                    poseStateA = 2;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame = 0;
                        effects[i].type = 0x1c0;
                    }
                }
                break;

            case 0x1c0:
                if (actionState != 0x138) {
                    RemoveLocalEffect((short)i);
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

            case 0x1c1:
                if (localEffectC[i] == 2) {
                    if (effects[i].ay == 0.0) {
                        effects[i].ay = -0.015;
                    }
                    if (effects[i].vy > 0.7) {
                        effects[i].ay = -0.015;
                    }
                    if (effects[i].vy < -0.7) {
                        effects[i].ay = 0.015;
                    }
                    effects[i].vy = effects[i].vy + effects[i].ay;
                }
                if (localEffectC[i] == 0) {
                    effects[i].vx = 1.2;
                    effects[i].vy = 1.2;
                    localEffectC[i] = 1;
                }
                if (localEffectC[i] == 1) {
                    effects[i].vx = effects[i].vx - 0.015;
                    effects[i].vy = effects[i].vy - 0.015;
                    if (effects[i].y > -10.0) {
                        effects[i].vy = 0.0;
                        effects[i].vx = 0.0;
                        localEffectC[i] = 2;
                    }
                    if (effects[i].vx < 0.0) {
                        effects[i].vx = 0.0;
                        effects[i].vy = 0.0;
                        localEffectC[i] = 2;
                    }
                }
                if ((((char)localEffectHitFlag[i] == '\x01') && (localEffectB[i] <= 0)) && (localEffectC[i] == 2)) {
                    effect.owner = 0;
                    effect.type = 0x195;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.direction = (char)effects[i].direction;
                    effect.group = '\x02';
                    effect.layer = 1;
                    EmitLocalEffect(&effect);
                    localEffectHitFlag[i] = 0;
                    localEffectB[i] = 0x78;
                    if (persistTrapActive == 0) {
                        RemoveLocalEffect((short)i);
                    }
                    break;
                }
                else {
                    localEffectHitFlag[i] = 0;
                    ++effects[i].tick;
                    localEffectB[i] = localEffectB[i] - 1;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            if (localEffectA[i] < 10) {
                                effects[i].frame = 0;
                                localEffectA[i] = localEffectA[i] + 1;
                            }
                            else {
                                RemoveLocalEffect((short)i);
                            }
                        }
                    }
                }
                break;

            case 0x1c2:
                effects[i].x = positionX;
                effects[i].y = positionY - 55.0;
                if ((effects[i].frame == 1) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    effect.owner = 1;
                    effect.type = 0x1c5;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.direction = (char)effects[i].direction;
                    effect.group = '\x02';
                    effect.layer = 1;
                    EmitLocalEffect(&effect);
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

            case 0x1c3:
                effects[i].x = positionX;
                effects[i].y = positionY - 55.0;
                if ((effects[i].frame == 1) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    effect.owner = 1;
                    effect.type = 0x1c5;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.direction = (char)effects[i].direction;
                    effect.group = '\x02';
                    effect.layer = 1;
                    EmitLocalEffect(&effect);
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

            case 0x1c4:
                effects[i].x = positionX;
                effects[i].y = positionY - 55.0;
                if ((effects[i].frame == 1) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    effect.owner = 1;
                    effect.type = 0x1c5;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.direction = (char)effects[i].direction;
                    effect.group = '\x02';
                    effect.layer = 1;
                    EmitLocalEffect(&effect);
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

            case 0x1c5:
                effects[i].x = positionX;
                effects[i].y = positionY - 55.0;
                if ((effects[i].frame == 1) && (effects[i].tick == 0)) {
                    persistTrapActive = 0;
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

            case 0x1c6:
                effects[i].vx = 0.0;
                effects[i].vy = 0.0;
                if ((effects[i].frame == 5) && (effects[i].tick == 0)) {
                    pendingCharacterSoundSlot = 1;
                }
                if ((effects[i].frame == 0xd) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    MarkEffectCollision((int)effects[i].x, (int)effects[i].y,0x78, 0x78);
                    localEffectHitFlag[i] = 0;
                }
                if (effects[i].collisionState == 3) {
                    localEffectA[i] = (int)(VectorAngle(effects[i].x - (*opponentSlot)->positionX, (effects[i].y - (*opponentSlot)->positionY) - 50.0));
                    reinterpret_cast<SecondaryEffectSlot *>(&(*opponentSlot)->actionState)->SetVelocityPolar((double)localEffectA[i], 2.2);
                    if ((*opponentSlot)->facing == '\x01') {
                        (*opponentSlot)->velocityX = (*opponentSlot)->velocityX * -1.0;
                    }
                    effects[i].collisionState = 1;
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
                    effect.x = (double)((int)positionX - (char)facing * 4 );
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
                    effect.x = (double)((int)positionX + (char)facing * 2) ;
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
