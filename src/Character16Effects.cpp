// Akiko complete local-effect update at 0x00729CC0.
#include "CharacterViews.h"
#include <cstdlib>

void Character16::Slot07()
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
                effects[i].vx = 0.0;
                effects[i].vy = 0.0;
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

            case 0x191:
                effects[i].vx = 0.0;
                effects[i].vy = 0.0;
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

            case 0x192:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    localEffectA[i] = 0;
                    effects[i].vx = (double)((unsigned short)RandomRange(0,10)) * 0.05 + 1.25;
                    effects[i].vy = 0.2 - (double)((unsigned short)RandomRange(0,8)) * 0.05;
                    effects[i].remainingHitCount = 1;
                    effects[i].collisionState = 0;
                }
                if ((effects[i].frame == 0) && (effects[i].collisionState != 0)) {
                    pendingCharacterSoundSlot = 1;
                    effects[i].type = 0x191;
                    effects[i].castShadow = 0;
                    effects[i].group = 2;
                    effects[i].frame = 0;
                    effects[i].tick = 0;
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                    break;
                }
                else {
                    if ((effects[i].frame == 0) && (localEffectA[i] = localEffectA[i] - 1, localEffectA[i] <= 0)) {
                        effect.type = 0x19b;
                        effect.x = (double)(int) (effects[i].x - (double)((char)effects[i].direction * 10));
                        effect.y = (double)(int)effects[i].y;
                        effect.group = '\0';
                        effect.layer = 1;
                        effect.direction = (char)effects[i].direction;
                        EmitLocalEffect(&effect);
                        localEffectA[i] = 5;
                    }
                    effects[i].vx = effects[i].vx + 0.005;
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame == 1) {
                            pendingCharacterSoundSlot = 1;
                            effects[i].type = 0x191;
                            effects[i].castShadow = 0;
                            effects[i].group = 2;
                            effects[i].frame = 0;
                            effects[i].tick = 0;
                            effects[i].vx = 0.0;
                            effects[i].vy = 0.0;
                            break;
                        }
                        if (effects[i].frame >= frameCount) {
                            RemoveLocalEffect((short)i);
                        }
                    }
                    if (((effects[i].x < -100.0) || (effects[i].x > 800.0)) || (effects[i].y < -480.0)) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x193:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    localEffectA[i] = 0;
                    effects[i].vx = (double)((unsigned short)RandomRange(0,5)) * 0.05 + 1.4;
                    effects[i].vy = 1.0 - (double)((unsigned short)RandomRange(0,0x14)) * 0.1;
                    effects[i].remainingHitCount = 1;
                    effects[i].collisionState = 0;
                }
                if (((effects[i].frame == 0) && (effects[i].collisionState != 0)) || (effects[i].y >= 0.0)) {
                    pendingCharacterSoundSlot = 1;
                    effects[i].type = 0x191;
                    effects[i].castShadow = 0;
                    effects[i].frame = 0;
                    effects[i].group = 2;
                    effects[i].tick = 0;
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                    break;
                }
                else {
                    if ((effects[i].frame == 0) && (localEffectA[i] = localEffectA[i] - 1, localEffectA[i] <= 0)) {
                        effect.type = 0x19b;
                        effect.x = (double)(int) (effects[i].x - (double)((char)effects[i].direction * 10));
                        effect.y = (double)(int)effects[i].y;
                        effect.group = '\0';
                        effect.layer = 1;
                        effect.direction = (char)effects[i].direction;
                        EmitLocalEffect(&effect);
                        localEffectA[i] = 5;
                    }
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame == 1) {
                            pendingCharacterSoundSlot = 1;
                            effects[i].type = 0x191;
                            effects[i].castShadow = 0;
                            effects[i].group = 2;
                            effects[i].frame = 0;
                            effects[i].tick = 0;
                            effects[i].vx = 0.0;
                            effects[i].vy = 0.0;
                            break;
                        }
                        if (effects[i].frame >= frameCount) {
                            RemoveLocalEffect((short)i);
                        }
                    }
                    if (((effects[i].x < -100.0) || (effects[i].x > 800.0)) || (effects[i].y < -480.0)) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x194:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    localEffectA[i] = 0;
                    effects[i].vx = (double)((unsigned short)RandomRange(0,10)) * 0.05 + 0.0;
                    effects[i].vy = 0.5 - (double)((unsigned short)RandomRange(0,10)) * 0.1;
                    effects[i].remainingHitCount = 1;
                    effects[i].collisionState = 0;
                }
                if ((effects[i].frame == 0) && (effects[i].collisionState != 0)) {
                    pendingCharacterSoundSlot = 1;
                    effects[i].type = 0x191;
                    effects[i].castShadow = 0;
                    effects[i].frame = 0;
                    effects[i].group = 2;
                    effects[i].tick = 0;
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                    break;
                }
                else {
                    if ((effects[i].frame == 0) && (localEffectA[i] = localEffectA[i] - 1, localEffectA[i] <= 0)) {
                        effect.type = 0x19b;
                        effect.x = (double)(int) (effects[i].x - (double)((char)effects[i].direction * 10));
                        effect.y = (double)(int)effects[i].y;
                        effect.group = '\0';
                        effect.layer = 1;
                        effect.direction = (char)effects[i].direction;
                        EmitLocalEffect(&effect);
                        localEffectA[i] = 5;
                    }
                    effects[i].vx = effects[i].vx + 0.015;
                    if (effects[i].vy < -0.1) {
                        effects[i].vy = effects[i].vy + 0.01;
                    }
                    if (effects[i].vy > 0.1) {
                        effects[i].vy = effects[i].vy - 0.01;
                    }
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame == 1) {
                            pendingCharacterSoundSlot = 1;
                            effects[i].type = 0x191;
                            effects[i].castShadow = 0;
                            effects[i].group = 2;
                            effects[i].frame = 0;
                            effects[i].tick = 0;
                            effects[i].vx = 0.0;
                            effects[i].vy = 0.0;
                            break;
                        }
                        if (effects[i].frame >= frameCount) {
                            RemoveLocalEffect((short)i);
                        }
                    }
                    if (((effects[i].x < -100.0) || (effects[i].x > 800.0)) || (effects[i].y < -480.0)) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x195:
                effects[i].vx = 0.0;
                effects[i].vy = 0.0;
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
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    localEffectA[i] = 0;
                    effects[i].vx = (double)((unsigned short)RandomRange(0,10)) * 0.05 + 1.5;
                    effects[i].remainingHitCount = 1;
                    effects[i].collisionState = 0;
                }
                if ((effects[i].frame == 1) && (effects[i].collisionState != 0)) {
                    pendingCharacterSoundSlot = 2;
                    effects[i].type = 0x195;
                    effects[i].castShadow = 0;
                    effects[i].frame = 0;
                    effects[i].group = 2;
                    effects[i].tick = 0;
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                    SetVerticalShake(3,3);
                    effect.type = 0x1ae;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.direction = (char)effects[i].direction;
                    effect.group = '\x02';
                    effect.type = 0x1af;
                    EmitLocalEffect(&effect);
                    EmitLocalEffect(&effect);
                    effect.type = 0x1b2;
                    EmitLocalEffect(&effect);
                    EmitLocalEffect(&effect);
                    EmitLocalEffect(&effect);
                    EmitLocalEffect(&effect);
                    effect.owner = 1;
                    effect.layer = 1;
                    EmitLocalEffect(&effect);
                    EmitLocalEffect(&effect);
                    EmitLocalEffect(&effect);
                    EmitLocalEffect(&effect);
                    break;
                }
                else {
                    if ((effects[i].frame == 1) && (localEffectA[i] = localEffectA[i] - 1, localEffectA[i] <= 0)) {
                        effect.type = 0x19b;
                        effect.x = (double)(int) (effects[i].x - (double)((char)effects[i].direction * 0x4b));
                        effect.y = (double)(int)effects[i].y;
                        effect.group = '\0';
                        effect.layer = 1;
                        effect.direction = (char)effects[i].direction;
                        EmitLocalEffect(&effect);
                        localEffectA[i] = 5;
                    }
                    effects[i].vx = effects[i].vx + 0.005;
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame == 2) {
                            pendingCharacterSoundSlot = 2;
                            effects[i].type = 0x195;
                            effects[i].castShadow = 0;
                            effects[i].group = 2;
                            effects[i].frame = 0;
                            effects[i].tick = 0;
                            effects[i].vx = 0.0;
                            effects[i].vy = 0.0;
                            effect.type = 0x1ae;
                            effect.x = (double)(int)effects[i].x;
                            effect.y = (double)(int)effects[i].y;
                            effect.owner = 1;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = (char)effects[i].direction;
                            EmitLocalEffect(&effect);
                            EmitLocalEffect(&effect);
                            EmitLocalEffect(&effect);
                            EmitLocalEffect(&effect);
                            break;
                        }
                        if (effects[i].frame >= frameCount) {
                            RemoveLocalEffect((short)i);
                        }
                    }
                    if (((effects[i].x < -100.0) || (effects[i].x > 800.0)) || (effects[i].y < -480.0)) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x197:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    localEffectA[i] = 0;
                    effects[i].vx = (double)((unsigned short)RandomRange(0,10)) * 0.05 + 0.0;
                    effects[i].vy = 0.75 - (double)((unsigned short)RandomRange(0,0xf)) * 0.1;
                    effects[i].remainingHitCount = 1;
                    effects[i].collisionState = 0;
                }
                if ((effects[i].frame == 0) && (effects[i].collisionState != 0)) {
                    pendingCharacterSoundSlot = 2;
                    effects[i].type = 0x195;
                    effects[i].castShadow = 0;
                    effects[i].frame = 0;
                    effects[i].group = 2;
                    effects[i].tick = 0;
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                    break;
                }
                else {
                    if ((effects[i].frame == 0) && (localEffectA[i] = localEffectA[i] - 1, localEffectA[i] <= 0)) {
                        effect.type = 0x19b;
                        effect.x = (double)(int) (effects[i].x - (double)((char)effects[i].direction * 0x14));
                        effect.y = (double)(int)effects[i].y;
                        effect.group = '\0';
                        effect.layer = 1;
                        effect.direction = (char)effects[i].direction;
                        EmitLocalEffect(&effect);
                        localEffectA[i] = 5;
                    }
                    effects[i].vx = effects[i].vx + 0.01;
                    if (effects[i].vy < -0.1) {
                        effects[i].vy = effects[i].vy + 0.01;
                    }
                    if (effects[i].vy > 0.1) {
                        effects[i].vy = effects[i].vy - 0.01;
                    }
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame == 1) {
                            pendingCharacterSoundSlot = 2;
                            effects[i].type = 0x195;
                            effects[i].castShadow = 0;
                            effects[i].group = 2;
                            effects[i].frame = 0;
                            effects[i].tick = 0;
                            effects[i].vx = 0.0;
                            effects[i].vy = 0.0;
                            break;
                        }
                        if (effects[i].frame >= frameCount) {
                            RemoveLocalEffect((short)i);
                        }
                    }
                    if (((effects[i].x < -100.0) || (effects[i].x > 800.0)) || (effects[i].y < -480.0)) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x198:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vx = 1.5;
                    effects[i].vy = 0.0;
                    effects[i].remainingHitCount = 1;
                    effects[i].collisionState = 0;
                }
                effects[i].vy = effects[i].vy + 0.015;
                if (effects[i].frame == 0 && (effects[i].collisionState != 0 || effects[i].y + effects[i].vy >= 0.0)) {
                    pendingCharacterSoundSlot = 2;
                    effects[i].type = 0x199;
                    effects[i].castShadow = 0;
                    effects[i].group = 2;
                    effects[i].frame = 0;
                    effects[i].tick = 0;
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                    effect.type = 0x1ae;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.owner = 1;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.direction = (char)effects[i].direction;
                    EmitLocalEffect(&effect);
                    EmitLocalEffect(&effect);
                    EmitLocalEffect(&effect);
                    EmitLocalEffect(&effect);
                    effect.type = 0x1af;
                    EmitLocalEffect(&effect);
                    EmitLocalEffect(&effect);
                    EmitLocalEffect(&effect);
                    EmitLocalEffect(&effect);
                    SetVerticalShake(5,5);
                    break;
                }
                else {
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame == 1) {
                            pendingCharacterSoundSlot = 2;
                            effects[i].group = 2;
                            effects[i].castShadow = 0;
                            effects[i].type = 0x199;
                            effects[i].frame = 0;
                            effects[i].tick = 0;
                            effects[i].vx = 0.0;
                            effects[i].vy = 0.0;
                            effect.type = 0x1ae;
                            effect.x = (double)(int)effects[i].x;
                            effect.y = (double)(int)effects[i].y;
                            effect.owner = 1;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = (char)effects[i].direction;
                            EmitLocalEffect(&effect);
                            EmitLocalEffect(&effect);
                            EmitLocalEffect(&effect);
                            EmitLocalEffect(&effect);
                            SetVerticalShake(3,3);
                            break;
                        }
                        if (effects[i].frame >= frameCount) {
                            RemoveLocalEffect((short)i);
                        }
                    }
                    if (((effects[i].x < -100.0) || (effects[i].x > 800.0)) || (effects[i].y < -480.0)) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x199:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    effects[i].collisionState = 0;
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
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

            case 0x19a:
                effects[i].remainingHitCount = 1;
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    pendingCharacterSoundSlot = 3;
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
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x19d:
                ++effects[i].tick;
                if (effects[i].collisionState == 1) {
                    RemoveLocalEffect((short)i);
                }
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x19e:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vx = 1.5;
                    effects[i].vy = -2.5;
                }
                effects[i].vy = effects[i].vy + 0.035;
                ++effects[i].tick;
                if (effects[i].collisionState == 1) {
                    RemoveLocalEffect((short)i);
                }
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
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame == 5) {
                        effect.type = 0x1a0;
                        effect.owner = 1;
                        effect.x = effects[i].x + (double)((char)effects[i].direction * 0x32);
                        effect.y = effects[i].y + 15.0;
                        effect.direction = (char)effects[i].direction;
                        effect.group = '\x02';
                        effect.layer = 1;
                        EmitLocalEffect(&effect);
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x1a0:
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (localEffectA[i] == 0)) {
                    effects[i].remainingHitCount = 0;
                    ++localEffectA[i];
                }
                if ((actionState == 0x104) && (animationFrame == 0)) {
                    RemoveLocalEffect((short)i);
                    break;
                }
                else {
                    if (effects[i].tick == 0) {
                        effect.type = 0x1a1;
                        effect.x = (double)(int)((effects[i].x + 45.0) - (double)((unsigned short)RandomRange(0,0x5a)));
                        effect.y = (double)(int)((effects[i].y + 30.0) - (double)((unsigned short)RandomRange(0,0x5a)));
                        effect.group = '\x02';
                        effect.layer = 1;
                        effect.direction = (char)effects[i].direction;
                        EmitLocalEffect(&effect);
                    }
                    if (((effects[i].x - (*opponentSlot)->positionX < 50.0) && (effects[i].x - (*opponentSlot)->positionX > -50.0)) && ((*opponentSlot)->positionY > -50.0)) {
                        if (localEffectC[i] <= 0) {
                            (*opponentSlot)->icGauge = (*opponentSlot)->icGauge - 1.0;
                            localEffectC[i] = 1;
                        }
                        else {
                            --localEffectC[i];
                        }
                    }
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            effects[i].remainingHitCount = 0;
                            if (localEffectB[i] < 0xf) {
                                effects[i].frame = 0;
                                ++localEffectB[i];
                            }
                            else {
                                RemoveLocalEffect((short)i);
                            }
                        }
                    }
                }
                break;

            case 0x1a1:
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

            case 0x1a2:
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame == 5) {
                        effect.type = 0x1a3;
                        effect.owner = 1;
                        effect.x = effects[i].x + (double)((char)effects[i].direction * 0x32);
                        effect.y = effects[i].y + 15.0;
                        effect.direction = (char)effects[i].direction;
                        effect.group = '\x02';
                        effect.layer = 1;
                        EmitLocalEffect(&effect);
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x1a3:
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (localEffectA[i] == 0)) {
                    effects[i].remainingHitCount = 0;
                    ++localEffectA[i];
                    effects[i].vx = 0.3;
                }
                if ((actionState == 0x105) && (animationFrame == 0)) {
                    RemoveLocalEffect((short)i);
                    break;
                }
                else {
                    if (effects[i].tick == 0) {
                        effect.type = 0x1a1;
                        effect.x = (double)(int)((effects[i].x + 45.0) - (double)((unsigned short)RandomRange(0,0x5a)));
                        effect.y = (double)(int)((effects[i].y + 30.0) - (double)((unsigned short)RandomRange(0,0x5a)));
                        effect.group = '\x02';
                        effect.layer = 1;
                        effect.direction = (char)effects[i].direction;
                        EmitLocalEffect(&effect);
                    }
                    if (((effects[i].x - (*opponentSlot)->positionX < 50.0) && (effects[i].x - (*opponentSlot)->positionX > -50.0)) && ((*opponentSlot)->positionY > -50.0)) {
                        if (localEffectC[i] <= 0) {
                            (*opponentSlot)->icGauge = (*opponentSlot)->icGauge - 1.0;
                            localEffectC[i] = 1;
                        }
                        else {
                            --localEffectC[i];
                        }
                    }
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            effects[i].remainingHitCount = 0;
                            if (localEffectB[i] < 0x1e) {
                                effects[i].frame = 0;
                                ++localEffectB[i];
                            }
                            else {
                                RemoveLocalEffect((short)i);
                            }
                        }
                    }
                }
                break;

            case 0x1a4:
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame == 5) {
                        effect.type = 0x1a5;
                        effect.owner = 1;
                        effect.x = effects[i].x + (double)((char)effects[i].direction * 0x32);
                        effect.y = effects[i].y + 15.0;
                        effect.direction = (char)effects[i].direction;
                        effect.group = '\x02';
                        effect.layer = 1;
                        EmitLocalEffect(&effect);
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x1a5:
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (localEffectA[i] == 0)) {
                    effects[i].remainingHitCount = 0xc;
                    ++localEffectA[i];
                    effects[i].vx = 1.8;
                }
                if (effects[i].tick == 0) {
                    effect.type = 0x1a1;
                    effect.x = (double)(int)((effects[i].x + 45.0) - (double)((unsigned short)RandomRange(0,0x5a)));
                    effect.y = (double)(int)-(int)((unsigned short)RandomRange(0,0x46));
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.direction = (char)effects[i].direction;
                    EmitLocalEffect(&effect);
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        if (localEffectB[i] < 0x1e) {
                            effects[i].frame = 0;
                            ++localEffectB[i];
                            effects[i].collisionState = 0;
                        }
                        else {
                            RemoveLocalEffect((short)i);
                        }
                    }
                }
                if (((effects[i].x < -100.0) || (effects[i].x > 800.0)) || (effects[i].y < -480.0)) {
                    RemoveLocalEffect((short)i);
                }
                break;

            case 0x1a6:
                effects[i].vx = 5.0;
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    localEffectA[i] = 0;
                }
                if (actionState != 300) {
                    localEffectA[i] = 1;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if (((effects[i].frame == 1) && (effects[i].tick == 0)) && (localEffectA[i] == 0)) {
                        RemoveLocalEffect((short)i);
                        break;
                    }
                    else {
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            RemoveLocalEffect((short)i);
                        }
                    }
                }
                break;

            case 0x1a7:
                effects[i].vx = -3.0;
                (*opponentSlot)->facing = -(char)effects[i].direction;
                (*opponentSlot)->velocityX = 3.0;
                if ((*opponentSlot)->CollisionSide() != 0) {
                    (*opponentSlot)->ResetPose();
                    (*opponentSlot)->actionState = 0x3b;
                    (*opponentSlot)->facing = (char)effects[i].direction;
                    (*opponentSlot)->knockbackVelocityX = 0.0;
                    (*opponentSlot)->knockbackVelocityY = -2.0;
                    (*opponentSlot)->gravity = 0.035;
                    (*opponentSlot)->positionY = -59.0;
                    (*opponentSlot)->airActionDisabled = 1;
                    ApplyDamage(0x4b0,500.0);
                    SetVerticalShake(3,3);
                    pendingContextSoundSlot = 2;
                    effect.type = 0x1a1;
                    effect.x = (double)(int)((effects[i].x + 60.0) - (double)(unsigned short)RandomRange(0,0x78));
                    effect.y = (double)(int)((effects[i].y + 0.0) - (double)(unsigned short)RandomRange(0,0x78));
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.direction = (char)effects[i].direction;
                    EmitLocalEffect(&effect);
                    effect.x = (double)(int)((effects[i].x + 60.0) - (double)(unsigned short)RandomRange(0,0x78));
                    effect.y = (double)(int)((effects[i].y + 0.0) - (double)(unsigned short)RandomRange(0,0x78));
                    EmitLocalEffect(&effect);
                    effect.x = (double)(int)((effects[i].x + 60.0) - (double)(unsigned short)RandomRange(0,0x78));
                    effect.y = (double)(int)((effects[i].y + 0.0) - (double)(unsigned short)RandomRange(0,0x78));
                    EmitLocalEffect(&effect);
                    effect.x = (double)(int)((effects[i].x + 60.0) - (double)(unsigned short)RandomRange(0,0x78));
                    effect.y = (double)(int)((effects[i].y + 0.0) - (double)(unsigned short)RandomRange(0,0x78));
                    EmitLocalEffect(&effect);
                    effect.x = (double)(int)((effects[i].x + 60.0) - (double)(unsigned short)RandomRange(0,0x78));
                    effect.y = (double)(int)((effects[i].y + 0.0) - (double)(unsigned short)RandomRange(0,0x78));
                    EmitLocalEffect(&effect);
                    effect.x = (double)(int)((effects[i].x + 60.0) - (double)(unsigned short)RandomRange(0,0x78));
                    effect.y = (double)(int)((effects[i].y + 0.0) - (double)(unsigned short)RandomRange(0,0x78));
                    EmitLocalEffect(&effect);
                    effect.x = (double)(int)((effects[i].x + 60.0) - (double)(unsigned short)RandomRange(0,0x78));
                    effect.y = (double)(int)((effects[i].y + 0.0) - (double)(unsigned short)RandomRange(0,0x78));
                    EmitLocalEffect(&effect);
                    RemoveLocalEffect((short)i);
                    break;
                }
                else {
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if (effects[i].frame >= frameCount) {
                            RemoveLocalEffect((short)i);
                        }
                    }
                }
                break;

            case 0x1a8:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vx = 0.0;
                    effects[i].vy = 3.0;
                    (*opponentSlot)->facing = -(char)effects[i].direction;
                }
                if (effects[i].frame == 0) {
                    (*opponentSlot)->actionState = 0x68;
                    (*opponentSlot)->facing = -(char)effects[i].direction;
                    (*opponentSlot)->positionX = effects[i].x + 0.0;
                    (*opponentSlot)->positionY = effects[i].y;
                    (*opponentSlot)->airActionDisabled = 1;
                    if (0.0 <= effects[i].y + effects[i].vy) {
                        effects[i].vy = 0.0;
                        effects[i].y = 0.0;
                        effects[i].tick = 0;
                        effects[i].frame = 1;
                        (*opponentSlot)->positionX = effects[i].x;
                        (*opponentSlot)->positionY = effects[i].y;
                        (*opponentSlot)->ResetPose();
                        (*opponentSlot)->actionState = 0x62;
                        (*opponentSlot)->facing = (char)effects[i].direction;
                        (*opponentSlot)->airActionDisabled = 1;
                        ApplyDamage(0x4b0,750.0);
                        SetVerticalShake(3,3);
                        pendingContextSoundSlot = 2;
                        effect.type = 0;
                        effect.x = (double)(int)effects[i].x;
                        effect.y = (double)(int)effects[i].y;
                        effect.group = '\x02';
                        effect.layer = 1;
                        contextOwner->EmitEffect(&effect);
                    }
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if (effects[i].frame == 2) {
                        effects[i].group = 1;
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x1a9:
                effects[i].visibleDuringFreeze = 3;
                ++effects[i].tick;
                if ((actionState == 0x13f) && (1 < animationFrame)) {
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

            case 0x1aa:
                effects[i].visibleDuringFreeze = 3;
                ++effects[i].tick;
                if ((actionState == 0x13f) && (2 < animationFrame)) {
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

            case 0x1ab:
                effects[i].vx = 5.0;
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    localEffectA[i] = 0;
                }
                if (actionState != 0x12d) {
                    localEffectA[i] = 1;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if (((effects[i].frame == 1) && (effects[i].tick == 0)) && (localEffectA[i] == 0)) {
                        RemoveLocalEffect((short)i);
                        break;
                    }
                    else {
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            RemoveLocalEffect((short)i);
                        }
                    }
                }
                break;

            case 0x1ac:
                effects[i].vx = 5.0;
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    localEffectA[i] = 0;
                }
                if (actionState != 0x12e) {
                    localEffectA[i] = 1;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if (((effects[i].frame == 1) && (effects[i].tick == 0)) && (localEffectA[i] == 0)) {
                        RemoveLocalEffect((short)i);
                        break;
                    }
                    else {
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            RemoveLocalEffect((short)i);
                        }
                    }
                }
                break;

            case 0x1ad:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    localEffectA[i] = -(int)((unsigned short)RandomRange(0,0xb4));
                    localEffectB[i] = ((unsigned short)RandomRange(0,0x14)) + 0x1e;
                    localEffectC[i] = 0;
                }
                effects[i].SetVelocityPolar((double)localEffectA[i], (double)localEffectB[i] * 0.1);
                --localEffectB[i];
                if (localEffectB[i] <= 5) {
                    localEffectB[i] = 5;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x1ae:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    localEffectA[i] = (int)((unsigned short)RandomRange(0,0x168));
                    localEffectB[i] = ((unsigned short)RandomRange(0,0x28)) + 0x32;
                    localEffectC[i] = 0;
                }
                effects[i].SetVelocityPolar((double)localEffectA[i], (double)localEffectB[i] * 0.1);
                --localEffectB[i];
                if (localEffectB[i] <= 0) {
                    localEffectB[i] = 0;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if (effects[i].frame >= frameCount) {
                        if (localEffectC[i] < 6) {
                            ++localEffectC[i];
                            --effects[i].frame;
                            effect.type = 0x191;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y;
                            effect.group = '\x02';
                            effect.layer = 1;
                            effect.direction = (char)effects[i].direction;
                            EmitLocalEffect(&effect);
                            break;
                        }
                        else {
                            RemoveLocalEffect((short)i);
                        }
                    }
                }
                break;

            case 0x1af:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    localEffectA[i] = (int)((unsigned short)RandomRange(0,0x168));
                    localEffectB[i] = ((unsigned short)RandomRange(0,0xf)) + 0x1e;
                    localEffectC[i] = 0;
                }
                effects[i].SetVelocityPolar((double)localEffectA[i], (double)localEffectB[i] * 0.1);
                --localEffectB[i];
                if (localEffectB[i] <= 5) {
                    localEffectB[i] = 5;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x1b0:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    localEffectA[i] = -(int)((unsigned short)RandomRange(0,0xb4));
                    localEffectB[i] = ((unsigned short)RandomRange(0,0x14)) + 0x46;
                    localEffectC[i] = 0;
                }
                effects[i].SetVelocityPolar((double)localEffectA[i], (double)localEffectB[i] * 0.1);
                --localEffectB[i];
                if (localEffectB[i] <= 0) {
                    localEffectB[i] = 0;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if (effects[i].frame >= frameCount) {
                        if (localEffectC[i] < 10) {
                            ++localEffectC[i];
                            --effects[i].frame;
                            effect.type = 0x191;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y;
                            effect.group = '\x02';
                            effect.layer = 1;
                            effect.direction = (char)effects[i].direction;
                            EmitLocalEffect(&effect);
                            break;
                        }
                        else {
                            RemoveLocalEffect((short)i);
                        }
                    }
                }
                break;

            case 0x1b1:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    localEffectA[i] = -(int)((unsigned short)RandomRange(0,0xb4));
                    localEffectB[i] = ((unsigned short)RandomRange(0,0x14)) + 0x46;
                    localEffectC[i] = 0;
                }
                effects[i].SetVelocityPolar((double)localEffectA[i], (double)localEffectB[i] * 0.1);
                --localEffectB[i];
                if (localEffectB[i] <= 0) {
                    localEffectB[i] = 0;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if (effects[i].frame >= frameCount) {
                        if (localEffectC[i] < 7) {
                            ++localEffectC[i];
                            --effects[i].frame;
                            effect.type = 0x195;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y;
                            effect.group = '\x02';
                            effect.layer = 1;
                            effect.direction = (char)effects[i].direction;
                            EmitLocalEffect(&effect);
                            break;
                        }
                        else {
                            RemoveLocalEffect((short)i);
                        }
                    }
                }
                break;

            case 0x1b2:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    localEffectA[i] = (int)((unsigned short)RandomRange(0,0x168));
                    localEffectB[i] = ((unsigned short)RandomRange(0,0xf)) + 0x1e;
                    localEffectC[i] = 0;
                }
                effects[i].SetVelocityPolar((double)localEffectA[i], (double)localEffectB[i] * 0.1);
                --localEffectB[i];
                if (localEffectB[i] <= 5) {
                    localEffectB[i] = 5;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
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
                    ++localEffectA[i];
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
                    --localEffectB[i];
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
                    ++localEffectA[i];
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
                    --localEffectB[i];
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
