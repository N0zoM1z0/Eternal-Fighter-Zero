// NayukiB complete local-effect update at 0x007472C0.
#include "CharacterViews.h"
#include <cstdlib>

void Character17::Slot07()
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
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (field3158[i] == 0)) {
                    effects[i].vx = 1.2;
                    effects[i].vy = -2.1;
                    effects[i].remainingHitCount = 3;
                    ++field3158[i];
                }
                if (effects[i].y < -600.0) {
                    RemoveLocalEffect((short)i);
                    break;
                }
                else {
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if (effects[i].frame >= frameCount) {
                            effects[i].frame = 0;
                        }
                        if ((effects[i].frame == 0) || (effects[i].frame == 10)) {
                            effects[i].collisionState = 0;
                        }
                    }
                }
                break;

            case 0x191:
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (field3158[i] == 0)) {
                    effects[i].vx = 1.2;
                    effects[i].vy = -2.1;
                    effects[i].remainingHitCount = 6;
                    ++field3158[i];
                    field3258[i] = 0;
                }
                ++field3258[i];
                if (10 < field3258[i]) {
                    field3258[i] = 0;
                    effect.type = 0x193;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.direction = (char)effects[i].direction;
                    EmitLocalEffect(&effect);
                }
                if (effects[i].y < -600.0) {
                    RemoveLocalEffect((short)i);
                    break;
                }
                else {
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if (effects[i].frame >= frameCount) {
                            effects[i].frame = 0;
                        }
                        if ((((effects[i].frame == 0) || (effects[i].frame == 5)) || (effects[i].frame == 10)) || (effects[i].frame == 0xf)) {
                            effects[i].collisionState = 0;
                        }
                    }
                }
                break;

            case 0x192:
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (field3158[i] == 0)) {
                    effects[i].vx = 1.2;
                    effects[i].vy = -2.1;
                    effects[i].remainingHitCount = 0xf;
                    ++field3158[i];
                    field3258[i] = 0;
                }
                ++field3258[i];
                if (3 < field3258[i]) {
                    field3258[i] = 0;
                    effect.type = 0x193;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.direction = (char)effects[i].direction;
                    EmitLocalEffect(&effect);
                }
                if (effects[i].y < -600.0) {
                    RemoveLocalEffect((short)i);
                    break;
                }
                else {
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if (effects[i].frame >= frameCount) {
                            effects[i].frame = 0;
                        }
                        if ((((effects[i].frame == 0) || (effects[i].frame == 4)) || (effects[i].frame == 8)) || ((effects[i].frame == 0xc || (effects[i].frame == 0x10)))) {
                            effects[i].collisionState = 0;
                        }
                    }
                }
                break;

            case 0x193:
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (field3158[i] == 0)) {
                    effects[i].vx = 1.0;
                    effects[i].vy = -2.2;
                    effects[i].remainingHitCount = 0;
                    ++field3158[i];
                    effects[i].SetVelocityPolar((double)((unsigned short)RandomRange(0,0x168)),((double)(((unsigned short)RandomRange(0,3)) + 2)));
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if ((effects[i].frame == 1) && (effects[i].tick == 0)) {
                        effects[i].vx = 0.0;
                        effects[i].vy = 0.0;
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x194:
                if (field3150 <= 0) {
                    RemoveLocalEffect((short)i);
                    break;
                }
                else {
                    effects[i].direction = (char)facing;
                    effects[i].SetVelocityPolar((double)field3148,50.0);
                    effects[i].x = effects[i].vx * (double)field3154 + positionX;
                    effects[i].y = (positionY - 50.0) + effects[i].vy * 0.25;
                    if (effects[i].vy < 0.0) {
                        effects[i].layer = 0;
                    }
                    else {
                        effects[i].layer = 1;
                    }
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                    if ((effects[i].frame == 0) && (field3158[i] == 0)) {
                        effects[i].remainingHitCount = 1;
                        effects[i].collisionState = 0;
                    }
                    if ((effects[i].frame == 1) && ((short)effects[i].remainingHitCount == 0)) {
                        effects[i].tick = 0;
                        effects[i].frame = 0;
                        effects[i].type = 0x196;
                        effects[i].group = 2;
                        field3150 = field3150 - (1000 - field314c * 0x15e);
                        break;
                    }
                    else {
                        ++effects[i].tick;
                        if (effects[i].tick >= frameDuration) {
                            effects[i].tick = 0;
                            ++effects[i].frame;
                            effects[i].collisionState = 0;
                            if (effects[i].frame >= frameCount) {
                                --effects[i].frame;
                            }
                        }
                    }
                }
                break;

            case 0x195:
                if (field3150 <= 0) {
                    RemoveLocalEffect((short)i);
                    break;
                }
                else {
                    effects[i].direction = (char)facing;
                    effects[i].SetVelocityPolar((double)(field3148 + 0xb4), 50.0);
                    effects[i].x = effects[i].vx * (double)field3154 + positionX;
                    effects[i].y = (positionY - 50.0) + effects[i].vy * 0.25;
                    if (effects[i].vy < 0.0) {
                        effects[i].layer = 0;
                    }
                    else {
                        effects[i].layer = 1;
                    }
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                    if ((effects[i].frame == 0) && (field3158[i] == 0)) {
                        effects[i].remainingHitCount = 1;
                        effects[i].collisionState = 0;
                    }
                    if ((effects[i].frame == 1) && ((short)effects[i].remainingHitCount == 0)) {
                        effects[i].tick = 0;
                        effects[i].frame = 0;
                        effects[i].type = 0x197;
                        effects[i].group = 2;
                        field3150 = field3150 - (1000 - field314c * 0x15e);
                        break;
                    }
                    else {
                        ++effects[i].tick;
                        if (effects[i].tick >= frameDuration) {
                            effects[i].tick = 0;
                            ++effects[i].frame;
                            effects[i].collisionState = 0;
                            if (effects[i].frame >= frameCount) {
                                --effects[i].frame;
                            }
                        }
                    }
                }
                break;

            case 0x196:
                if (field3150 <= 0) {
                    RemoveLocalEffect((short)i);
                    break;
                }
                else {
                    effects[i].direction = (char)facing;
                    effects[i].SetVelocityPolar((double)field3148,50.0);
                    effects[i].x = effects[i].vx * (double)field3154 + positionX;
                    effects[i].y = (positionY - 50.0) + effects[i].vy * 0.25;
                    if (effects[i].vy < 0.0) {
                        effects[i].layer = 0;
                    }
                    else {
                        effects[i].layer = 1;
                    }
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            effects[i].frame = 0;
                            effects[i].type = 0x198;
                            effects[i].group = 2;
                        }
                    }
                }
                break;

            case 0x197:
                if (field3150 <= 0) {
                    RemoveLocalEffect((short)i);
                    break;
                }
                else {
                    effects[i].direction = (char)facing;
                    effects[i].SetVelocityPolar((double)(field3148 + 0xb4), 50.0);
                    effects[i].x = effects[i].vx * (double)field3154 + positionX;
                    effects[i].y = (positionY - 50.0) + effects[i].vy * 0.25;
                    if (effects[i].vy < 0.0) {
                        effects[i].layer = 0;
                    }
                    else {
                        effects[i].layer = 1;
                    }
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            effects[i].frame = 0;
                            effects[i].type = 0x199;
                            effects[i].group = 2;
                        }
                    }
                }
                break;

            case 0x198:
                if (field3150 <= 0) {
                    RemoveLocalEffect((short)i);
                    break;
                }
                else {
                    effects[i].SetVelocityPolar((double)field3148,50.0);
                    effects[i].x = effects[i].vx * (double)field3154 + positionX;
                    effects[i].y = (positionY - 50.0) + effects[i].vy * 0.25;
                    if (effects[i].vy < 0.0) {
                        effects[i].layer = 0;
                    }
                    else {
                        effects[i].layer = 1;
                    }
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            effects[i].frame = 0;
                            effects[i].type = 0x194;
                            effects[i].group = 0;
                            effects[i].direction = (char)facing;
                            effect.type = 0x19b;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y;
                            effect.group = '\x02';
                            effect.layer = 1;
                            effect.direction = (char)effects[i].direction;
                            EmitLocalEffect(&effect);
                            pendingCharacterSoundSlot = 8;
                        }
                    }
                }
                break;

            case 0x199:
                if (field3150 <= 0) {
                    RemoveLocalEffect((short)i);
                    break;
                }
                else {
                    effects[i].SetVelocityPolar((double)(field3148 + 0xb4), 50.0);
                    effects[i].x = effects[i].vx * (double)field3154 + positionX;
                    effects[i].y = (positionY - 50.0) + effects[i].vy * 0.25;
                    if (effects[i].vy < 0.0) {
                        effects[i].layer = 0;
                    }
                    else {
                        effects[i].layer = 1;
                    }
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            effects[i].frame = 0;
                            effects[i].type = 0x195;
                            effects[i].group = 0;
                            effects[i].direction = (char)facing;
                            effect.type = 0x19b;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y;
                            effect.group = '\x02';
                            effect.layer = 1;
                            effect.direction = (char)effects[i].direction;
                            EmitLocalEffect(&effect);
                            pendingCharacterSoundSlot = 8;
                        }
                    }
                }
                break;

            case 0x19b:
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

            case 0x19c:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vx = (double)((unsigned short)RandomRange(0,0x14)) * 0.1 + 0.25;
                    effects[i].vy = -0.5 - (double)((unsigned short)RandomRange(0,10)) * 0.05;
                    field3158[i] = 0;
                }
                if (effects[i].frame < 5) {
                    effects[i].vy = effects[i].vy + 0.025;
                    if ((effects[i].x > 600.0) && (0.0 < (double)(int)(char)effects[i].direction * effects[i].vx)) {
                        effects[i].direction = -(char)effects[i].direction;
                    }
                    if ((effects[i].x < 40.0) && ((double)(int)(char)effects[i].direction * effects[i].vx < 0.0)) {
                        effects[i].direction = -(char)effects[i].direction;
                    }
                    if (0.0 <= effects[i].y + effects[i].vy) {
                        effects[i].vx = 0.0;
                        effects[i].vy = 0.0;
                        effects[i].y = 0.0;
                        effects[i].tick = 0;
                        effects[i].frame = ((unsigned short)RandomRange(0,3)) + 5;
                    }
                }
                if (effects[i].collisionState == 5) {
                    effects[i].frame = ((unsigned short)RandomRange(0,3)) + 1;
                    effects[i].tick = 0;
                    effects[i].vx = (double)(int)(char)effects[i].direction * 1.0 * (double)(int)(*opponentSlot)->facing;
                    effects[i].vy = -1.0;
                    effects[i].collisionState = 0;
                    break;
                }
                else {
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if (effects[i].frame == 5) {
                            effects[i].frame = 1;
                        }
                        if (effects[i].frame == 6) {
                            effect.type = 0x1b1;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 7) {
                            effect.type = 0x1b2;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 8) {
                            effect.type = 0x1b3;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 9) {
                            effect.type = 0x1b4;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 10) {
                            effect.type = 0x1b5;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 0xb) {
                            pendingCharacterSoundSlot = 9;
                        }
                        if ((effects[i].frame == 0xd) && (field3158[i] < 0x14)) {
                            effects[i].frame = 0xb;
                            ++field3158[i];
                        }
                        if (effects[i].frame == 0xb) {
                            effects[i].remainingHitCount = 1;
                            effects[i].collisionState = 0;
                        }
                        if ((int)effects[i].frame == frameCount - 1) {
                            effects[i].group = 1;
                        }
                        if (effects[i].frame >= frameCount) {
                            RemoveLocalEffect((short)i);
                        }
                    }
                }
                break;

            case 0x19d:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vx = (double)((unsigned short)RandomRange(0,0x14)) * 0.1 + 0.25;
                    effects[i].vy = -0.5 - (double)((unsigned short)RandomRange(0,10)) * 0.05;
                    field3158[i] = 0;
                }
                if (effects[i].frame < 5) {
                    effects[i].vy = effects[i].vy + 0.025;
                    if ((effects[i].x > 600.0) && (0.0 < (double)(int)(char)effects[i].direction * effects[i].vx)) {
                        effects[i].direction = -(char)effects[i].direction;
                    }
                    if ((effects[i].x < 40.0) && ((double)(int)(char)effects[i].direction * effects[i].vx < 0.0)) {
                        effects[i].direction = -(char)effects[i].direction;
                    }
                    if (0.0 <= effects[i].y + effects[i].vy) {
                        effects[i].vx = 0.0;
                        effects[i].vy = 0.0;
                        effects[i].y = 0.0;
                        effects[i].tick = 0;
                        effects[i].frame = ((unsigned short)RandomRange(0,3)) + 5;
                    }
                }
                if (effects[i].collisionState == 5) {
                    effects[i].frame = ((unsigned short)RandomRange(0,3)) + 1;
                    effects[i].tick = 0;
                    effects[i].vx = (double)(int)(char)effects[i].direction * 1.0 * (double)(int)(*opponentSlot)->facing;
                    effects[i].vy = -1.0;
                    effects[i].collisionState = 0;
                    break;
                }
                else {
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if (effects[i].frame == 5) {
                            effects[i].frame = 1;
                        }
                        if (effects[i].frame == 6) {
                            effect.type = 0x1b1;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 7) {
                            effect.type = 0x1b2;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 8) {
                            effect.type = 0x1b3;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 9) {
                            effect.type = 0x1b4;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 10) {
                            effect.type = 0x1b5;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 0xb) {
                            pendingCharacterSoundSlot = 10;
                        }
                        if ((effects[i].frame == 0xd) && (field3158[i] < 0x14)) {
                            effects[i].frame = 0xb;
                            ++field3158[i];
                        }
                        if (effects[i].frame == 0xb) {
                            effects[i].remainingHitCount = 1;
                            effects[i].collisionState = 0;
                        }
                        if ((int)effects[i].frame == frameCount - 1) {
                            effects[i].group = 1;
                        }
                        if (effects[i].frame >= frameCount) {
                            RemoveLocalEffect((short)i);
                        }
                    }
                }
                break;

            case 0x19e:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vx = (double)((unsigned short)RandomRange(0,0x14)) * 0.1 + 0.25;
                    effects[i].vy = -0.5 - (double)((unsigned short)RandomRange(0,10)) * 0.05;
                    field3158[i] = 0;
                }
                if (effects[i].frame < 5) {
                    effects[i].vy = effects[i].vy + 0.025;
                    if ((effects[i].x > 600.0) && (0.0 < (double)(int)(char)effects[i].direction * effects[i].vx)) {
                        effects[i].direction = -(char)effects[i].direction;
                    }
                    if ((effects[i].x < 40.0) && ((double)(int)(char)effects[i].direction * effects[i].vx < 0.0)) {
                        effects[i].direction = -(char)effects[i].direction;
                    }
                    if (0.0 <= effects[i].y + effects[i].vy) {
                        effects[i].vx = 0.0;
                        effects[i].vy = 0.0;
                        effects[i].y = 0.0;
                        effects[i].tick = 0;
                        effects[i].frame = ((unsigned short)RandomRange(0,3)) + 5;
                    }
                }
                if (effects[i].collisionState == 5) {
                    effects[i].frame = ((unsigned short)RandomRange(0,3)) + 1;
                    effects[i].tick = 0;
                    effects[i].vx = (double)(int)(char)effects[i].direction * 1.0 * (double)(int)(*opponentSlot)->facing;
                    effects[i].vy = -1.0;
                    effects[i].collisionState = 0;
                    break;
                }
                else {
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if (effects[i].frame == 5) {
                            effects[i].frame = 1;
                        }
                        if (effects[i].frame == 6) {
                            effect.type = 0x1b1;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 7) {
                            effect.type = 0x1b2;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 8) {
                            effect.type = 0x1b3;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 9) {
                            effect.type = 0x1b4;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 10) {
                            effect.type = 0x1b5;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 0xb) {
                            pendingCharacterSoundSlot = 0xb;
                        }
                        if ((effects[i].frame == 0xd) && (field3158[i] < 0x14)) {
                            effects[i].frame = 0xb;
                            ++field3158[i];
                        }
                        if (effects[i].frame == 0xb) {
                            effects[i].remainingHitCount = 1;
                            effects[i].collisionState = 0;
                        }
                        if ((int)effects[i].frame == frameCount - 1) {
                            effects[i].group = 1;
                        }
                        if (effects[i].frame >= frameCount) {
                            RemoveLocalEffect((short)i);
                        }
                    }
                }
                break;

            case 0x19f:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vx = (double)((unsigned short)RandomRange(0,0x14)) * 0.1 + 0.25;
                    effects[i].vy = -0.5 - (double)((unsigned short)RandomRange(0,10)) * 0.05;
                    field3158[i] = 0;
                    field3258[i] = 0;
                    field3358[i] = 0;
                }
                if (effects[i].frame < 5) {
                    effects[i].vy = effects[i].vy + 0.025;
                    if ((effects[i].x > 600.0) && (0.0 < (double)(int)(char)effects[i].direction * effects[i].vx)) {
                        effects[i].direction = -(char)effects[i].direction;
                    }
                    if ((effects[i].x < 40.0) && ((double)(int)(char)effects[i].direction * effects[i].vx < 0.0)) {
                        effects[i].direction = -(char)effects[i].direction;
                    }
                    if (0.0 <= effects[i].y + effects[i].vy) {
                        effects[i].vx = 0.0;
                        effects[i].vy = 0.0;
                        effects[i].y = 0.0;
                        effects[i].tick = 0;
                        effects[i].frame = 5;
                    }
                }
                if (effects[i].collisionState == 5) {
                    effects[i].frame = 1;
                    effects[i].tick = 0;
                    effects[i].vx = (double)(int)(char)effects[i].direction * 1.0 * (double)(int)(*opponentSlot)->facing;
                    effects[i].vy = -1.0;
                    effects[i].collisionState = 0;
                    break;
                }
                else {
                    if ((effects[i].frame == 5) && (effects[i].tick == 0)) {
                        if (field3358[i] == 6) {
                            field3258[i] = 0;
                            field3358[i] = 0;
                            effects[i].frame = 7;
                            effects[i].tick = 0;
                            effect.type = 0x1ab;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 25.0;
                            effect.group = '\x02';
                            effect.layer = 1;
                            effect.owner = 1;
                            effect.direction = (char)effects[i].direction;
                            EmitLocalEffect(&effect);
                            EmitLocalEffect(&effect);
                            EmitLocalEffect(&effect);
                            EmitLocalEffect(&effect);
                            EmitLocalEffect(&effect);
                            EmitLocalEffect(&effect);
                            EmitLocalEffect(&effect);
                            EmitLocalEffect(&effect);
                            EmitLocalEffect(&effect);
                            effect.type = 0x1ad;
                            EmitLocalEffect(&effect);
                            EmitLocalEffect(&effect);
                            EmitLocalEffect(&effect);
                            effects[i].remainingHitCount = 1;
                            effects[i].collisionState = 0;
                            pendingContextSoundSlot = 0x16;
                            SetVerticalShake(5,5);
                            break;
                        }
                        if (field3258[i] == 0xf) {
                            if (field3358[i] < 5) {
                                effect.type = field3358[i] + 0x1b1;
                                effect.x = effects[i].x;
                                effect.y = effects[i].y - 50.0;
                                effect.group = '\0';
                                effect.layer = 1;
                                effect.direction = '\x01';
                                EmitLocalEffect(&effect);
                            }
                            ++field3358[i];
                            field3258[i] = 0;
                        }
                    }
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if (effects[i].frame == 5) {
                            effects[i].frame = 1;
                        }
                        if (effects[i].frame == 7) {
                            effects[i].frame = 5;
                            ++field3258[i];
                        }
                        if (effects[i].frame >= frameCount) {
                            RemoveLocalEffect((short)i);
                        }
                    }
                }
                break;

            case 0x1a1:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vx = (double)((unsigned short)RandomRange(0,0x14)) * 0.1 + 0.25;
                    effects[i].vy = -0.5 - (double)((unsigned short)RandomRange(0,10)) * 0.05;
                    field3158[i] = 0;
                }
                if (effects[i].frame < 5) {
                    effects[i].vy = effects[i].vy + 0.025;
                    if ((effects[i].x > 600.0) && (0.0 < (double)(int)(char)effects[i].direction * effects[i].vx)) {
                        effects[i].direction = -(char)effects[i].direction;
                    }
                    if ((effects[i].x < 40.0) && ((double)(int)(char)effects[i].direction * effects[i].vx < 0.0)) {
                        effects[i].direction = -(char)effects[i].direction;
                    }
                    if (0.0 <= effects[i].y + effects[i].vy) {
                        effects[i].vx = 0.0;
                        effects[i].vy = 0.0;
                        effects[i].y = 0.0;
                        effects[i].tick = 0;
                        effects[i].frame = ((unsigned short)RandomRange(0,3)) + 5;
                    }
                }
                if ((effects[i].frame == 0xb) || (effects[i].frame == 0xc)) {
                    if ((effects[i].x > 600.0) && (0.0 < (double)(int)(char)effects[i].direction * effects[i].vx)) {
                        effects[i].direction = -(char)effects[i].direction;
                    }
                    if ((effects[i].x < 40.0) && ((double)(int)(char)effects[i].direction * effects[i].vx < 0.0)) {
                        effects[i].direction = -(char)effects[i].direction;
                    }
                }
                if (effects[i].collisionState == 5) {
                    effects[i].frame = ((unsigned short)RandomRange(0,3)) + 1;
                    effects[i].tick = 0;
                    effects[i].vx = (double)(int)(char)effects[i].direction * 1.0 * (double)(int)(*opponentSlot)->facing;
                    effects[i].vy = -1.0;
                    effects[i].collisionState = 0;
                    break;
                }
                else {
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if (effects[i].frame == 5) {
                            effects[i].frame = 1;
                        }
                        if (effects[i].frame == 6) {
                            effect.type = 0x1b1;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 7) {
                            effect.type = 0x1b2;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 8) {
                            effect.type = 0x1b3;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 9) {
                            effect.type = 0x1b4;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 10) {
                            effect.type = 0x1b5;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 0xb) {
                            pendingCharacterSoundSlot = 0xc;
                            effects[i].vx = 2.0;
                        }
                        if ((effects[i].frame == 0xd) && (field3158[i] < 0x14)) {
                            effects[i].frame = 0xb;
                            ++field3158[i];
                        }
                        if (effects[i].frame == 0xb) {
                            effects[i].remainingHitCount = 1;
                            effects[i].collisionState = 0;
                        }
                        if (effects[i].frame == 0xd) {
                            effects[i].vx = 0.0;
                        }
                        if ((int)effects[i].frame == frameCount - 1) {
                            effects[i].group = 1;
                        }
                        if (effects[i].frame >= frameCount) {
                            RemoveLocalEffect((short)i);
                        }
                    }
                }
                break;

            case 0x1a2:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vx = (double)((unsigned short)RandomRange(0,0x14)) * 0.1 + 0.25;
                    effects[i].vy = -0.5 - (double)((unsigned short)RandomRange(0,10)) * 0.05;
                    field3158[i] = 0;
                    effects[i].remainingHitCount = 0;
                }
                if (effects[i].frame < 5) {
                    effects[i].vy = effects[i].vy + 0.025;
                    if ((effects[i].x > 600.0) && (0.0 < (double)(int)(char)effects[i].direction * effects[i].vx)) {
                        effects[i].direction = -(char)effects[i].direction;
                    }
                    if ((effects[i].x < 40.0) && ((double)(int)(char)effects[i].direction * effects[i].vx < 0.0)) {
                        effects[i].direction = -(char)effects[i].direction;
                    }
                    if (0.0 <= effects[i].y + effects[i].vy) {
                        effects[i].vx = 0.0;
                        effects[i].vy = 0.0;
                        effects[i].y = 0.0;
                        effects[i].tick = 0;
                        effects[i].frame = ((unsigned short)RandomRange(0,3)) + 5;
                    }
                }
                if (effects[i].collisionState == 5) {
                    effects[i].frame = ((unsigned short)RandomRange(0,3)) + 1;
                    effects[i].tick = 0;
                    effects[i].vx = (double)(int)(char)effects[i].direction * 1.0 * (double)(int)(*opponentSlot)->facing;
                    effects[i].vy = -1.0;
                    effects[i].collisionState = 0;
                    break;
                }
                else {
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if (effects[i].frame == 5) {
                            effects[i].frame = 1;
                        }
                        if (effects[i].frame == 6) {
                            effect.type = 0x1b1;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 7) {
                            effect.type = 0x1b2;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 8) {
                            effect.type = 0x1b3;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 9) {
                            effect.type = 0x1b4;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 10) {
                            effect.type = 0x1b5;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 0xf) {
                            pendingCharacterSoundSlot = 0x10;
                            effect.type = 0x1ae;
                            effect.x = effects[i].x;
                            effect.y = 0.0;
                            effect.group = '\x02';
                            effect.layer = 1;
                            effect.direction = (char)effects[i].direction;
                            EmitLocalEffect(&effect);
                        }
                        if ((effects[i].frame == 0x10) && (field3158[i] < 10)) {
                            effects[i].frame = 0xf;
                            effects[i].remainingHitCount = 1;
                            effects[i].collisionState = 0;
                            ++field3158[i];
                            effect.type = 0x1ae;
                            effect.x = effects[i].x;
                            effect.y = 0.0;
                            effect.group = '\x02';
                            effect.layer = 1;
                            effect.direction = (char)effects[i].direction;
                            EmitLocalEffect(&effect);
                        }
                        if ((int)effects[i].frame == frameCount - 1) {
                            effects[i].group = 1;
                        }
                        if (effects[i].frame >= frameCount) {
                            RemoveLocalEffect((short)i);
                        }
                    }
                }
                break;

            case 0x1a3:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vx = (double)((unsigned short)RandomRange(0,0x14)) * 0.1 + 0.25;
                    effects[i].vy = -0.5 - (double)((unsigned short)RandomRange(0,10)) * 0.05;
                    field3158[i] = 0;
                }
                if ((effects[i].frame == 0xb) && (effects[i].tick == 0)) {
                    effect.type = 0x1af;
                    effect.x = effects[i].x + (double)((int)(char)effects[i].direction << 2);
                    effect.y = effects[i].y - 38.0;
                    effect.owner = 1;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.direction = (char)effects[i].direction;
                    EmitLocalEffect(&effect);
                }
                if (effects[i].frame < 5) {
                    effects[i].vy = effects[i].vy + 0.025;
                    if ((effects[i].x > 600.0) && (0.0 < (double)(int)(char)effects[i].direction * effects[i].vx)) {
                        effects[i].vx = -effects[i].vx;
                    }
                    if ((effects[i].x < 40.0) && ((double)(int)(char)effects[i].direction * effects[i].vx < 0.0)) {
                        effects[i].vx = -effects[i].vx;
                    }
                    if (0.0 <= effects[i].y + effects[i].vy) {
                        effects[i].vx = 0.0;
                        effects[i].vy = 0.0;
                        effects[i].y = 0.0;
                        effects[i].tick = 0;
                        effects[i].frame = ((unsigned short)RandomRange(0,3)) + 5;
                    }
                }
                if (effects[i].collisionState == 5) {
                    effects[i].frame = ((unsigned short)RandomRange(0,3)) + 1;
                    effects[i].tick = 0;
                    effects[i].vx = (double)(int)(char)effects[i].direction * 1.0 * (double)(int)(*opponentSlot)->facing;
                    effects[i].vy = -1.0;
                    effects[i].collisionState = 0;
                    break;
                }
                else {
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if (effects[i].frame == 5) {
                            effects[i].frame = 1;
                        }
                        if (effects[i].frame == 6) {
                            effect.type = 0x1b1;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 7) {
                            effect.type = 0x1b2;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 8) {
                            effect.type = 0x1b3;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 9) {
                            effect.type = 0x1b4;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 10) {
                            effect.type = 0x1b5;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 0xb) {
                            pendingCharacterSoundSlot = 0xf;
                        }
                        if ((effects[i].frame == 0xd) && (field3158[i] < 0x14)) {
                            effects[i].frame = 0xb;
                            ++field3158[i];
                        }
                        if (effects[i].frame == 0xb) {
                            effects[i].remainingHitCount = 0;
                            effects[i].collisionState = 0;
                        }
                        if ((int)effects[i].frame == frameCount - 1) {
                            effects[i].group = 1;
                        }
                        if (effects[i].frame >= frameCount) {
                            RemoveLocalEffect((short)i);
                        }
                    }
                }
                break;

            case 0x1a4:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vx = -((double)((unsigned short)RandomRange(0,0x14)) * 0.1 + 0.25);
                    effects[i].vy = -0.5 - (double)((unsigned short)RandomRange(0,10)) * 0.05;
                    field3158[i] = 0;
                }
                if ((effects[i].frame == 0xb) && (effects[i].tick == 0)) {
                    effect.type = 0x1af;
                    effect.x = effects[i].x - (double)((int)(char)effects[i].direction << 2);
                    effect.y = effects[i].y - 38.0;
                    effect.owner = 1;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.direction = -(char)effects[i].direction;
                    EmitLocalEffect(&effect);
                }
                if (effects[i].frame < 5) {
                    effects[i].vy = effects[i].vy + 0.025;
                    if ((effects[i].x > 600.0) && (0.0 < (double)(int)(char)effects[i].direction * effects[i].vx)) {
                        effects[i].vx = -effects[i].vx;
                    }
                    if ((effects[i].x < 40.0) && ((double)(int)(char)effects[i].direction * effects[i].vx < 0.0)) {
                        effects[i].vx = -effects[i].vx;
                    }
                    if (0.0 <= effects[i].y + effects[i].vy) {
                        effects[i].vx = 0.0;
                        effects[i].vy = 0.0;
                        effects[i].y = 0.0;
                        effects[i].tick = 0;
                        effects[i].frame = ((unsigned short)RandomRange(0,3)) + 5;
                    }
                }
                if (effects[i].collisionState == 5) {
                    effects[i].frame = ((unsigned short)RandomRange(0,3)) + 1;
                    effects[i].tick = 0;
                    effects[i].vx = (double)(int)(char)effects[i].direction * -1.0 * (double)(int)(*opponentSlot)->facing;
                    effects[i].vy = -1.0;
                    effects[i].collisionState = 0;
                    break;
                }
                else {
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if (effects[i].frame == 5) {
                            effects[i].frame = 1;
                        }
                        if (effects[i].frame == 6) {
                            effect.type = 0x1b1;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 7) {
                            effect.type = 0x1b2;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 8) {
                            effect.type = 0x1b3;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 9) {
                            effect.type = 0x1b4;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 10) {
                            effect.type = 0x1b5;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 0xb) {
                            pendingCharacterSoundSlot = 0xf;
                        }
                        if ((effects[i].frame == 0xd) && (field3158[i] < 0x14)) {
                            effects[i].frame = 0xb;
                            ++field3158[i];
                        }
                        if (effects[i].frame == 0xb) {
                            effects[i].remainingHitCount = 0;
                            effects[i].collisionState = 0;
                        }
                        if ((int)effects[i].frame == frameCount - 1) {
                            effects[i].group = 1;
                        }
                        if (effects[i].frame >= frameCount) {
                            RemoveLocalEffect((short)i);
                        }
                    }
                }
                break;

            case 0x1a5:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vx = (double)((unsigned short)RandomRange(0,0x14)) * 0.1 * (double)(int)(char)facing + 0.25;
                    effects[i].vy = -0.5 - (double)((unsigned short)RandomRange(0,10)) * 0.05;
                    field3158[i] = 0;
                    effects[i].remainingHitCount = 0;
                }
                if (effects[i].frame < 5) {
                    effects[i].vy = effects[i].vy + 0.025;
                    if ((effects[i].x > 600.0) && (0.0 < (double)(int)(char)effects[i].direction * effects[i].vx)) {
                        effects[i].vx = -effects[i].vx;
                    }
                    if ((effects[i].x < 40.0) && ((double)(int)(char)effects[i].direction * effects[i].vx < 0.0)) {
                        effects[i].vx = -effects[i].vx;
                    }
                    if (0.0 <= effects[i].y + effects[i].vy) {
                        effects[i].vx = 0.0;
                        effects[i].vy = 0.0;
                        effects[i].y = 0.0;
                        effects[i].tick = 0;
                        effects[i].frame = ((unsigned short)RandomRange(0,3)) + 5;
                    }
                }
                if (effects[i].collisionState == 5) {
                    effects[i].frame = ((unsigned short)RandomRange(0,3)) + 1;
                    effects[i].tick = 0;
                    effects[i].vx = (double)(int)(char)effects[i].direction * 1.0 * (double)(int)(*opponentSlot)->facing;
                    effects[i].vy = -1.0;
                    effects[i].collisionState = 0;
                    break;
                }
                else {
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if (effects[i].frame == 5) {
                            effects[i].frame = 1;
                        }
                        if (effects[i].frame == 6) {
                            effect.type = 0x1b1;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 7) {
                            effect.type = 0x1b2;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 8) {
                            effect.type = 0x1b3;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 9) {
                            effect.type = 0x1b4;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 10) {
                            effect.type = 0x1b5;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 0xb) {
                            pendingCharacterSoundSlot = 0xe;
                            effect.type = 0x1a6;
                            effect.x = effects[i].x;
                            effect.y = 0.0;
                            effect.owner = 1;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = (char)effects[i].direction;
                            EmitLocalEffect(&effect);
                        }
                        if ((int)effects[i].frame == frameCount - 1) {
                            effects[i].group = 1;
                        }
                        if (effects[i].frame >= frameCount) {
                            RemoveLocalEffect((short)i);
                        }
                    }
                }
                break;

            case 0x1a6:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vy = -0.5;
                    field3158[i] = 0;
                    field3258[i] = 0;
                    effects[i].collisionState = 0;
                    effects[i].remainingHitCount = 1;
                }
                ++field3158[i];
                if (field3158[i] == 2) {
                    effect.type = 0x1ac;
                    effect.x = effects[i].x;
                    effect.y = effects[i].y - 10.0;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.direction = (char)effects[i].direction;
                    EmitLocalEffect(&effect);
                    field3158[i] = 0;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    effects[i].remainingHitCount = 1;
                    if (effects[i].frame >= frameCount) {
                        if (field3258[i] < 10) {
                            ++field3258[i];
                            effects[i].frame -= 4;
                            break;
                        }
                        else {
                            effect.type = 0x1ab;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 25.0;
                            effect.group = '\x02';
                            effect.layer = 1;
                            effect.owner = 1;
                            effect.direction = (char)effects[i].direction;
                            EmitLocalEffect(&effect);
                            EmitLocalEffect(&effect);
                            EmitLocalEffect(&effect);
                            EmitLocalEffect(&effect);
                            EmitLocalEffect(&effect);
                            EmitLocalEffect(&effect);
                            EmitLocalEffect(&effect);
                            EmitLocalEffect(&effect);
                            EmitLocalEffect(&effect);
                            effect.type = 0x1ad;
                            EmitLocalEffect(&effect);
                            EmitLocalEffect(&effect);
                            EmitLocalEffect(&effect);
                            pendingContextSoundSlot = 0x16;
                            SetVerticalShake(5,5);
                            RemoveLocalEffect((short)i);
                        }
                    }
                }
                break;

            case 0x1a7:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vx = (double)((unsigned short)RandomRange(0,0x14)) * 0.1 + 0.25;
                    effects[i].vy = -0.5 - (double)((unsigned short)RandomRange(0,10)) * 0.05;
                    field3158[i] = 0;
                }
                if (effects[i].frame < 5) {
                    effects[i].vy = effects[i].vy + 0.025;
                    if ((effects[i].x > 600.0) && (0.0 < (double)(int)(char)effects[i].direction * effects[i].vx)) {
                        effects[i].direction = -(char)effects[i].direction;
                    }
                    if ((effects[i].x < 40.0) && ((double)(int)(char)effects[i].direction * effects[i].vx < 0.0)) {
                        effects[i].direction = -(char)effects[i].direction;
                    }
                    if (0.0 <= effects[i].y + effects[i].vy) {
                        effects[i].vx = 0.0;
                        effects[i].vy = 0.0;
                        effects[i].y = 0.0;
                        effects[i].tick = 0;
                        effects[i].frame = ((unsigned short)RandomRange(0,3)) + 5;
                    }
                }
                if (effects[i].collisionState == 5) {
                    effects[i].frame = ((unsigned short)RandomRange(0,3)) + 1;
                    effects[i].tick = 0;
                    effects[i].vx = (double)(int)(char)effects[i].direction * 1.0 * (double)(int)(*opponentSlot)->facing;
                    effects[i].vy = -1.0;
                    effects[i].collisionState = 0;
                    break;
                }
                else {
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if (effects[i].frame == 5) {
                            effects[i].frame = 1;
                        }
                        if (effects[i].frame == 6) {
                            effect.type = 0x1b1;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 7) {
                            effect.type = 0x1b2;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 8) {
                            effect.type = 0x1b3;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 9) {
                            effect.type = 0x1b4;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 0x10) {
                            effect.type = 0x1a8;
                            effect.owner = 1;
                            effect.x = effects[i].x + (double)((char)effects[i].direction * 5);
                            effect.y = effects[i].y - 10.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = (char)effects[i].direction;
                            EmitLocalEffect(&effect);
                            pendingCharacterSoundSlot = 0x12;
                        }
                        if ((effects[i].frame == 0x10) && (field3158[i] < 8)) {
                            effects[i].frame = 0xf;
                            ++field3158[i];
                        }
                        if ((int)effects[i].frame == frameCount - 1) {
                            effects[i].group = 1;
                        }
                        if (effects[i].frame >= frameCount) {
                            RemoveLocalEffect((short)i);
                        }
                    }
                }
                break;

            case 0x1a8:
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (field3158[i] == 0)) {
                    effects[i].remainingHitCount = 1;
                    effects[i].collisionState = 0;
                    effects[i].vx = 0.5;
                    effects[i].vy = -1.0;
                    ++field3158[i];
                }
                if (effects[i].y < 0.0) {
                    effects[i].vy = effects[i].vy + 0.025;
                }
                if (effects[i].y >= 0.0) {
                    if (effects[i].frame < 2) {
                        effects[i].frame += 2;
                    }
                    effects[i].y = 0.0;
                    effects[i].vx = 1.0;
                    effects[i].vy = 0.0;
                }
                if ((effects[i].x > 650.0) || (effects[i].x < -10.0)) {
                    RemoveLocalEffect((short)i);
                    break;
                }
                else {
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame == 2) {
                            effects[i].frame -= 2;
                        }
                        if (effects[i].frame >= frameCount) {
                            effects[i].frame -= 2;
                        }
                    }
                }
                break;

            case 0x1a9:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vx = (double)((unsigned short)RandomRange(0,0x14)) * 0.1 + 0.25;
                    effects[i].vy = -0.5 - (double)((unsigned short)RandomRange(0,10)) * 0.05;
                    field3158[i] = 0;
                }
                if (effects[i].frame < 5) {
                    effects[i].vy = effects[i].vy + 0.025;
                    if ((effects[i].x > 600.0) && (0.0 < (double)(int)(char)effects[i].direction * effects[i].vx)) {
                        effects[i].direction = -(char)effects[i].direction;
                    }
                    if ((effects[i].x < 40.0) && ((double)(int)(char)effects[i].direction * effects[i].vx < 0.0)) {
                        effects[i].direction = -(char)effects[i].direction;
                    }
                    if (0.0 <= effects[i].y + effects[i].vy) {
                        effects[i].vx = 0.0;
                        effects[i].vy = 0.0;
                        effects[i].y = 0.0;
                        effects[i].tick = 0;
                        effects[i].frame = ((unsigned short)RandomRange(0,3)) + 5;
                    }
                }
                if (effects[i].collisionState == 5) {
                    effects[i].frame = ((unsigned short)RandomRange(0,3)) + 1;
                    effects[i].tick = 0;
                    effects[i].vx = (double)(int)(char)effects[i].direction * 1.0 * (double)(int)(*opponentSlot)->facing;
                    effects[i].vy = -1.0;
                    effects[i].collisionState = 0;
                    break;
                }
                else {
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if (effects[i].frame == 5) {
                            effects[i].frame = 1;
                        }
                        if (effects[i].frame == 6) {
                            effect.type = 0x1b1;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 7) {
                            effect.type = 0x1b2;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 8) {
                            effect.type = 0x1b3;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 9) {
                            effect.type = 0x1b4;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame == 10) {
                            effect.type = 0x1b5;
                            effect.x = effects[i].x;
                            effect.y = effects[i].y - 50.0;
                            effect.group = '\0';
                            effect.layer = 1;
                            effect.direction = '\x01';
                            EmitLocalEffect(&effect);
                        }
                        if ((effects[i].frame == 0x10) && (field3158[i] < 0xf)) {
                            effects[i].frame = 0xc;
                            ++field3158[i];
                        }
                        if (effects[i].frame == 0xc) {
                            effects[i].remainingHitCount = 1;
                            effects[i].collisionState = 0;
                            pendingCharacterSoundSlot = 0x11;
                        }
                        if ((int)effects[i].frame == frameCount - 1) {
                            effects[i].group = 1;
                        }
                        if (effects[i].frame >= frameCount) {
                            RemoveLocalEffect((short)i);
                        }
                    }
                }
                break;

            case 0x1ab:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    field3158[i] = (int)((unsigned short)RandomRange(0,0x168));
                    field3258[i] = (int)((unsigned short)RandomRange(0,100));
                }
                field3258[i] -= 3;
                if (field3258[i] < 10) {
                    field3258[i] = 10;
                }
                effects[i].SetVelocityPolar((double)field3158[i], (double)field3258[i] * 0.1);
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x1ac:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    field3158[i] = (int)((unsigned short)RandomRange(0,0x168));
                    field3258[i] = (int)((unsigned short)RandomRange(0,0x1e));
                }
                field3258[i] -= 4;
                if (field3258[i] < 5) {
                    field3258[i] = 5;
                }
                effects[i].SetVelocityPolar((double)field3158[i], (double)field3258[i] * 0.1);
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x1ad:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vx = (double)((unsigned short)RandomRange(0,0xa0)) * 0.1 + -8.0;
                    effects[i].vy = -8.0;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if (effects[i].frame >= frameCount) {
                        if (field3158[i] < 0x10) {
                            ++field3158[i];
                            --effects[i].frame;
                            effect.type = 0x1ac;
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

            case 0x1ae:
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

            case 0x1af:
                effects[i].vx = 2.0;
                effects[i].vy = 0.0;
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    effects[i].collisionState = 0;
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

            case 0x1b1:
                effects[i].vx = 0.0;
                effects[i].vy = -0.15;
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame == 1) {
                        effects[i].group = 1;
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x1b2:
                effects[i].vx = 0.0;
                effects[i].vy = -0.15;
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame == 1) {
                        effects[i].group = 1;
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x1b3:
                effects[i].vx = 0.0;
                effects[i].vy = -0.15;
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame == 1) {
                        effects[i].group = 1;
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x1b4:
                effects[i].vx = 0.0;
                effects[i].vy = -0.15;
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame == 1) {
                        effects[i].group = 1;
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x1b5:
                effects[i].vx = 0.0;
                effects[i].vy = -0.15;
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame == 1) {
                        effects[i].group = 1;
                    }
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
                    field3144 = 0;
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
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (field3158[i] == 0)) {
                    field3258[i] = (int)(16000 < (rand())) * 0x28 + 0x50 + (int)(16000 < (rand())) * 0x14;
                    ++field3158[i];
                    effects[i].vx = ((double)(16000 < rand()) * 1.2 + (double)(16000 < rand()) * 0.7) + (double)(16000 < rand()) * 1.7 + -1.8;
                    effects[i].vy = -1.2 - (((double)(16000 < rand()) * 0.6 + (double)(16000 < rand()) * 0.9) + (double)(16000 < rand()) * 1.4);
                }
                effects[i].vy = effects[i].vy + 0.05;
                if ((effects[i].y > 0.0) && (effects[i].vy > 0.0)) {
                    effects[i].vy = -effects[i].vy;
                }
                if (field3258[i] < 10) {
                    effects[i].group = 1;
                }
                if (field3258[i] < 0) {
                    RemoveLocalEffect((short)i);
                    break;
                }
                else {
                    ++effects[i].tick;
                    --field3258[i];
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
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (field3158[i] == 0)) {
                    field3258[i] = (int)(16000 < (rand())) * 0x3c + 0x78 + (int)(16000 < (rand())) * 0x28;
                    ++field3158[i];
                    effects[i].vx = ((double)(16000 < rand()) + (double)(16000 < rand()) * 0.5) + (double)(16000 < rand()) * 1.5 + -1.5;
                    effects[i].vy = -1.0 - (((double)(16000 < rand()) * 0.5 + (double)(16000 < rand()) * 0.8) + (double)(16000 < rand()) * 1.2);
                }
                effects[i].vy = effects[i].vy + 0.03;
                if ((effects[i].y > 0.0) && (effects[i].vy > 0.0)) {
                    effects[i].vy = -effects[i].vy;
                }
                if (field3258[i] < 10) {
                    effects[i].group = 1;
                }
                if (field3258[i] < 0) {
                    RemoveLocalEffect((short)i);
                    break;
                }
                else {
                    ++effects[i].tick;
                    --field3258[i];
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
