// Kano complete local-effect update at 0x0065CD30.
#include "CharacterViews.h"
#include <cstdlib>

void Character20::Slot07()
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
                if (effects[i].frame == 0) {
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

            case 0x191:
                if (localEffectA[i] == 0) {
                    effects[i].remainingHitCount = 1;
                    ++localEffectA[i];
                    effects[i].vx = 3.0;
                }
                if (effects[i].collisionState > 0) {
                    effect.type = 0x193;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    activeEffectCountB = activeEffectCountB - 1;
                    RemoveLocalEffect((short)i);
                    break;
                }
                if ((effects[i].x > 680.0) || (effects[i].x < -40.0)) {
                    RemoveLocalEffect((short)i);
                    activeEffectCountB = activeEffectCountB - 1;
                }
                effects[i].vx = effects[i].vx - 0.03;
                if (effects[i].vx < 1.5) {
                    effects[i].vx = 1.5;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame = 6;
                    }
                }
                break;

            case 0x192:
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame == 1) {
                        effect.type = 0x191;
                        effect.x = (double)((int)effects[i].x + (char)effects[i].direction * 0x28);
                        effect.y = (double)(int)effects[i].y;
                        effect.group = '\x02';
                        effect.layer = 1;
                        effect.direction = (char)facing;
                        EmitLocalEffect(&effect);
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x193:
                ++effects[i].tick;
                if (effects[i].frame == 0) {
                    effects[i].remainingHitCount = 1;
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

            case 0x194:
                if (localEffectA[i] == 0) {
                    effects[i].remainingHitCount = 1;
                    ++localEffectA[i];
                    effects[i].vy = -3.0;
                    effects[i].vx = 0.0;
                }
                if ((effects[i].vx == 0.0) && (effects[i].vy = effects[i].vy + 0.045, effects[i].vy > 0.0)) {
                    effects[i].vy = 0.0;
                }
                if ((0 < effects[i].collisionState) || (effects[i].y > 0.0)) {
                    effect.type = 0x195;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    RemoveLocalEffect((short)i);
                    break;
                }
                else {
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if (effects[i].frame == 0x10) {
                            if (localEffectA[i] < 4) {
                                effects[i].frame = 0;
                                ++localEffectA[i];
                                break;
                            }
                            effects[i].vx = 3.0;
                            effects[i].vy = 0.8;
                            effects[i].remainingHitCount = 1;
                        }
                        if (effects[i].frame >= frameCount) {
                            --effects[i].frame;
                        }
                    }
                }
                break;

            case 0x195:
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
                if (localEffectA[i] == 0) {
                    effects[i].remainingHitCount = 1;
                    ++localEffectA[i];
                }
                if (actionState == 0xd2) {
                    attackCollisionResult = effects[i].collisionState;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if (effects[i].frame == 1) {
                        effects[i].collisionState = 0;
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x19a:
                if (localEffectA[i] == 0) {
                    effects[i].remainingHitCount = 1;
                    ++localEffectA[i];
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
                if (localEffectA[i] == 0) {
                    ++localEffectA[i];
                    effects[i].vy = -0.2;
                }
                if (effects[i].frame == 1) {
                    effects[i].group = 1;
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

            case 0x19c:
                if (localEffectA[i] == 0) {
                    effects[i].remainingHitCount = 1;
                    ++localEffectA[i];
                    pendingCharacterSoundSlot = 10;
                    effects[i].vx = 3.5;
                    effects[i].vy = 2.0;
                }
                if (((0 < effects[i].collisionState) && (effects[i].collisionState != 6)) || (effects[i].y > 0.0)) {
                    effects[i].frame = 0;
                    effects[i].tick = 0;
                    effects[i].type = 0x19d;
                    effect.type = 0x1a5;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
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

            case 0x19d:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                    if (actionState == 0x130) {
                        effects[i].vy = -1.5;
                    }
                    if (localEffectA[i] == 0) {
                        effect.type = 0x1a5;
                        effect.x = (double)(int)effects[i].x;
                        effect.y = (double)(int)effects[i].y;
                        effect.group = '\x02';
                        effect.layer = 1;
                        effect.direction = (char)facing;
                        EmitLocalEffect(&effect);
                    }
                    if (localEffectA[i] == 1) {
                        effect.type = 0x1a5;
                        effect.x = (double)((int)effects[i].x + (char)facing * 0x32);
                        effect.y = (double)((int)effects[i].y - 0x28);
                        effect.group = '\x02';
                        effect.layer = 1;
                        effect.direction = (char)facing;
                        EmitLocalEffect(&effect);
                    }
                    if (localEffectA[i] == 2) {
                        effect.type = 0x1a5;
                        effect.x = (double)((int)effects[i].x - (char)facing * 0x1e);
                        effect.y = (double)((int)effects[i].y - 0x46);
                        effect.group = '\x02';
                        effect.layer = 1;
                        effect.direction = (char)facing;
                        EmitLocalEffect(&effect);
                    }
                    if (localEffectA[i] == 3) {
                        effect.type = 0x1a5;
                        effect.x = (double)((int)effects[i].x + (char)facing * 0x14);
                        effect.y = (double)((int)effects[i].y + 10);
                        effect.group = '\x02';
                        effect.layer = 1;
                        effect.direction = (char)facing;
                        EmitLocalEffect(&effect);
                    }
                    if (localEffectA[i] == 4) {
                        effect.type = 0x1a5;
                        effect.x = (double)((int)effects[i].x - (char)facing * 10);
                        effect.y = (double)((int)effects[i].y - 0x14);
                        effect.group = '\x02';
                        effect.layer = 1;
                        effect.direction = (char)facing;
                        EmitLocalEffect(&effect);
                    }
                    if (localEffectA[i] == 5) {
                        effect.type = 0x1a5;
                        effect.x = (double)((int)effects[i].x + (char)facing * 0x1e);
                        effect.y = (double)(int)effects[i].y;
                        effect.group = '\x02';
                        effect.layer = 1;
                        effect.direction = (char)facing;
                        EmitLocalEffect(&effect);
                    }
                    localEffectB[i] = (int)((unsigned short)RandomRange(0,3));
                    if (localEffectB[i] == 0) {
                        pendingCharacterSoundSlot = 0xb;
                    }
                    if (localEffectB[i] == 1) {
                        pendingCharacterSoundSlot = 0xc;
                    }
                    if (localEffectB[i] == 2) {
                        pendingCharacterSoundSlot = 0xd;
                    }
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        if (localEffectA[i] < 6) {
                            effects[i].frame = 0;
                            ++localEffectA[i];
                        }
                        else {
                            RemoveLocalEffect((short)i);
                        }
                    }
                }
                break;

            case 0x19e:
                if (localEffectA[i] == 0) {
                    effects[i].remainingHitCount = 1;
                    ++localEffectA[i];
                    effects[i].vx = -2.5;
                    effects[i].vy = -1.5;
                }
                if (effects[i].frame < 0xe) {
                    effects[i].vx = effects[i].vx + 0.025;
                    if (effects[i].y < (*opponentSlot)->positionY - 50.0) {
                        effects[i].vy = effects[i].vy + 0.035;
                    }
                    if (effects[i].y > (*opponentSlot)->positionY - 50.0) {
                        effects[i].vy = effects[i].vy - 0.035;
                    }
                    if (effects[i].vy < -1.5) {
                        effects[i].vy = -1.5;
                    }
                    if (effects[i].vy > 1.5) {
                        effects[i].vy = 1.5;
                    }
                    --localEffectB[i];
                    if (localEffectB[i] <= 0) {
                        effect.type = 0x1a6;
                        effect.x = (double)(int)effects[i].x;
                        effect.y = (double)(int)effects[i].y;
                        effect.group = '\x02';
                        effect.layer = 1;
                        effect.direction = (char)facing;
                        EmitLocalEffect(&effect);
                        localEffectB[i] = 6;
                    }
                }
                if (((effects[i].collisionState > 0 && effects[i].collisionState != 6) || effects[i].y > 0.0) && effects[i].frame < 0xe) {
                    effects[i].frame = 0xe;
                    effects[i].tick = 0;
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                    break;
                }
                if ((effects[i].x < -80.0) || (effects[i].x > 720.0)) {
                    RemoveLocalEffect((short)i);
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame == 0xe) {
                        effects[i].frame = 4;
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x19f:
                if (localEffectA[i] == 0) {
                    effects[i].remainingHitCount = 1;
                    ++localEffectA[i];
                    effects[i].vx = -2.5;
                    effects[i].vy = -1.5;
                }
                if (effects[i].frame < 0xe) {
                    effects[i].vx = effects[i].vx + 0.025;
                    if (effects[i].y < (*opponentSlot)->positionY - 50.0) {
                        effects[i].vy = effects[i].vy + 0.035;
                    }
                    if (effects[i].y > (*opponentSlot)->positionY - 50.0) {
                        effects[i].vy = effects[i].vy - 0.035;
                    }
                    if (effects[i].vy < -1.5) {
                        effects[i].vy = -1.5;
                    }
                    if (effects[i].vy > 1.5) {
                        effects[i].vy = 1.5;
                    }
                    --localEffectB[i];
                    if (localEffectB[i] <= 0) {
                        effect.type = 0x1a6;
                        effect.x = (double)(int)effects[i].x;
                        effect.y = (double)(int)effects[i].y;
                        effect.group = '\x02';
                        effect.layer = 1;
                        effect.direction = (char)facing;
                        EmitLocalEffect(&effect);
                        localEffectB[i] = 6;
                    }
                }
                if (((effects[i].collisionState > 0 && effects[i].collisionState != 6) || effects[i].y > 0.0) && effects[i].frame < 0xe) {
                    effects[i].frame = 0xe;
                    effects[i].tick = 0;
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                    break;
                }
                if ((effects[i].x < -80.0) || (effects[i].x > 720.0)) {
                    RemoveLocalEffect((short)i);
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame == 0xe) {
                        effects[i].frame = 4;
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x1a0:
                if (localEffectA[i] == 0) {
                    effects[i].remainingHitCount = 1;
                    ++localEffectA[i];
                    effects[i].vx = -2.5;
                    effects[i].vy = -1.5;
                }
                if (effects[i].frame < 0xe) {
                    effects[i].vx = effects[i].vx + 0.025;
                    if (effects[i].y < (*opponentSlot)->positionY - 50.0) {
                        effects[i].vy = effects[i].vy + 0.035;
                    }
                    if (effects[i].y > (*opponentSlot)->positionY - 50.0) {
                        effects[i].vy = effects[i].vy - 0.035;
                    }
                    if (effects[i].vy < -1.5) {
                        effects[i].vy = -1.5;
                    }
                    if (effects[i].vy > 1.5) {
                        effects[i].vy = 1.5;
                    }
                    --localEffectB[i];
                    if (localEffectB[i] <= 0) {
                        effect.type = 0x1a6;
                        effect.x = (double)(int)effects[i].x;
                        effect.y = (double)(int)effects[i].y;
                        effect.group = '\x02';
                        effect.layer = 1;
                        effect.direction = (char)facing;
                        EmitLocalEffect(&effect);
                        localEffectB[i] = 6;
                    }
                }
                if (((effects[i].collisionState > 0 && effects[i].collisionState != 6) || effects[i].y > 0.0) && effects[i].frame < 0xe) {
                    effects[i].frame = 0xe;
                    effects[i].tick = 0;
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                    break;
                }
                if ((effects[i].x < -80.0) || (effects[i].x > 720.0)) {
                    RemoveLocalEffect((short)i);
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame == 0xe) {
                        effects[i].frame = 4;
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x1a1:
                if (localEffectA[i] == 0) {
                    effects[i].remainingHitCount = 1;
                    ++localEffectA[i];
                    effects[i].vx = -2.5;
                    effects[i].vy = -1.5;
                }
                if (effects[i].frame < 0xe) {
                    effects[i].vx = effects[i].vx + 0.025;
                    if (effects[i].y < (*opponentSlot)->positionY - 50.0) {
                        effects[i].vy = effects[i].vy + 0.035;
                    }
                    if (effects[i].y > (*opponentSlot)->positionY - 50.0) {
                        effects[i].vy = effects[i].vy - 0.035;
                    }
                    if (effects[i].vy < -1.5) {
                        effects[i].vy = -1.5;
                    }
                    if (effects[i].vy > 1.5) {
                        effects[i].vy = 1.5;
                    }
                    --localEffectB[i];
                    if (localEffectB[i] <= 0) {
                        effect.type = 0x1a6;
                        effect.x = (double)(int)effects[i].x;
                        effect.y = (double)(int)effects[i].y;
                        effect.group = '\x02';
                        effect.layer = 1;
                        effect.direction = (char)facing;
                        EmitLocalEffect(&effect);
                        localEffectB[i] = 6;
                    }
                }
                if (((effects[i].collisionState > 0 && effects[i].collisionState != 6) || effects[i].y > 0.0) && effects[i].frame < 0xe) {
                    effects[i].frame = 0xe;
                    effects[i].tick = 0;
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                    break;
                }
                if ((effects[i].x < -80.0) || (effects[i].x > 720.0)) {
                    RemoveLocalEffect((short)i);
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame == 0xe) {
                        effects[i].frame = 4;
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x1a2:
                if (localEffectA[i] == 0) {
                    effects[i].remainingHitCount = 1;
                    ++localEffectA[i];
                    effects[i].vx = -2.5;
                    effects[i].vy = -1.5;
                }
                if (effects[i].frame < 0xe) {
                    effects[i].vx = effects[i].vx + 0.025;
                    if (effects[i].y < (*opponentSlot)->positionY - 50.0) {
                        effects[i].vy = effects[i].vy + 0.035;
                    }
                    if (effects[i].y > (*opponentSlot)->positionY - 50.0) {
                        effects[i].vy = effects[i].vy - 0.035;
                    }
                    if (effects[i].vy < -1.5) {
                        effects[i].vy = -1.5;
                    }
                    if (effects[i].vy > 1.5) {
                        effects[i].vy = 1.5;
                    }
                    --localEffectB[i];
                    if (localEffectB[i] <= 0) {
                        effect.type = 0x1a6;
                        effect.x = (double)(int)effects[i].x;
                        effect.y = (double)(int)effects[i].y;
                        effect.group = '\x02';
                        effect.layer = 1;
                        effect.direction = (char)facing;
                        EmitLocalEffect(&effect);
                        localEffectB[i] = 6;
                    }
                }
                if (((effects[i].collisionState > 0 && effects[i].collisionState != 6) || effects[i].y > 0.0) && effects[i].frame < 0xe) {
                    effects[i].frame = 0xe;
                    effects[i].tick = 0;
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                    break;
                }
                if ((effects[i].x < -80.0) || (effects[i].x > 720.0)) {
                    RemoveLocalEffect((short)i);
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame == 0xe) {
                        effects[i].frame = 4;
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x1a3:
                if (localEffectA[i] == 0) {
                    effects[i].remainingHitCount = 1;
                    ++localEffectA[i];
                    pendingCharacterSoundSlot = 7;
                    effects[i].vx = 0.0;
                }
                effects[i].vx = effects[i].vx + 0.005;
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame = 0;
                        effects[i].type = 0x1a4;
                    }
                }
                break;

            case 0x1a4:
                if (localEffectB[i] == 0) {
                    effects[i].remainingHitCount = 99;
                    ++localEffectB[i];
                    effects[i].vx = 4.0;
                    pendingCharacterSoundSlot = 8;
                }
                if ((0 < effects[i].collisionState) && (localEffectC[i] == 0)) {
                    pendingCharacterSoundSlot = 9;
                    ++localEffectC[i];
                }
                if ((effects[i].x > 740.0) || (effects[i].x < -100.0)) {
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
                if (localEffectA[i] == 0) {
                    effects[i].remainingHitCount = 1;
                    ++localEffectA[i];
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

            case 0x1a6:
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

            case 0x1a7:
                if (localEffectA[i] == 0) {
                    effects[i].remainingHitCount = 1;
                    effects[i].vx = 4.0;
                    ++localEffectA[i];
                }
                --localEffectB[i];
                if (((effects[i].x > 640.0) || (effects[i].x < 0.0)) && (effects[i].collisionState == 0)) {
                    RemoveLocalEffect((short)i);
                }
                if (0 < effects[i].collisionState) {
                    effects[i].vx = 0.5;
                    effects[i].vy = -2.5;
                    --localEffectB[i];
                    if ((localEffectA[i] < 8) && (localEffectB[i] <= 0)) {
                        effect.type = 0x195;
                        effect.x = (double)(int)((int)(effects[i].x) - 0x32 + (int)((unsigned short)RandomRange(0,100)));
                        effect.y = (double)(int)((int)(effects[i].y) + (int)((unsigned short)RandomRange(0,0x14)));
                        effect.group = '\x02';
                        effect.layer = 1;
                        effect.direction = (char)facing;
                        EmitLocalEffect(&effect);
                        ++localEffectA[i];
                        localEffectB[i] = 0xf;
                    }
                    if (7 < localEffectA[i]) {
                        RemoveLocalEffect((short)i);
                    }
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if ((effects[i].frame >= frameCount) && (effects[i].frame = 0, effects[i].collisionState == 0)) {
                        effect.type = ((unsigned short)RandomRange(0,4)) + 0x1a8;
                        effect.x = (double)(int)((int)(effects[i].x) + (int)((unsigned short)RandomRange(0,10)));
                        effect.y = (double)(int)((int)(effects[i].y) - 5 + (int)((unsigned short)RandomRange(0,10)));
                        effect.group = '\x02';
                        effect.layer = 1;
                        effect.direction = (char)facing;
                        EmitLocalEffect(&effect);
                    }
                }
                break;

            case 0x1a8:
                if (localEffectA[i] == 0) {
                    effects[i].remainingHitCount = 1;
                    ++localEffectA[i];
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

            case 0x1a9:
                if (localEffectA[i] == 0) {
                    effects[i].remainingHitCount = 1;
                    ++localEffectA[i];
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

            case 0x1aa:
                if (localEffectA[i] == 0) {
                    effects[i].remainingHitCount = 1;
                    ++localEffectA[i];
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

            case 0x1ab:
                if (localEffectA[i] == 0) {
                    effects[i].remainingHitCount = 1;
                    ++localEffectA[i];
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

            case 0x1ac:
                if (localEffectA[i] == 0) {
                    effects[i].remainingHitCount = 7;
                    ++localEffectA[i];
                    effects[i].vx = 4.5;
                }
                if ((0 < effects[i].collisionState) && (effects[i].frame == 0)) {
                    effects[i].frame = 1;
                    effects[i].tick = 0;
                    effects[i].vx = 0.0;
                    pendingCharacterSoundSlot = 0x10;
                }
                if ((effects[i].x > 680.0) || (effects[i].x < -40.0)) {
                    RemoveLocalEffect((short)i);
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (localEffectC[i] <= 0) {
                        effect.type = 0x195;
                        effect.x = (double)(int)((int)(effects[i].x) - 0x32 + (int)((unsigned short)RandomRange(0,100)));
                        effect.y = (double)(int)((int)(effects[i].y) - 0x32 + (int)((unsigned short)RandomRange(0,100)));
                        effect.group = '\x02';
                        effect.layer = 1;
                        effect.direction = (char)facing;
                        EmitLocalEffect(&effect);
                        localEffectC[i] = 2;
                    }
                    --localEffectC[i];
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x1ad:
                if (localEffectA[i] == 0) {
                    effects[i].remainingHitCount = 5;
                    ++localEffectA[i];
                }
                ++localEffectB[i];
                if (((short)effects[i].remainingHitCount == 0) || (0x4b0 < localEffectB[i])) {
                    RemoveLocalEffect((short)i);
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if ((((effects[i].frame == 8) || (effects[i].frame == 0xe)) || (effects[i].frame == 0x14)) || (effects[i].frame == 0x1a)) {
                        effects[i].collisionState = 0;
                    }
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame = 8;
                    }
                }
                break;

            case 0x1ae:
                if ((effects[i].frame == 0xb) && (effects[i].tick == 0)) {
                    effect.type = 0x1af;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    pendingCharacterSoundSlot = 0x13;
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

            case 0x1af:
                if ((1 < effects[i].collisionState) && ((effects[i].frame == 10 || (effects[i].frame == 0xb)))) {
                    effects[i].tick = 0;
                    effects[i].frame = 0xc;
                    localEffectC[i] = 2;
                    ++localEffectB[i];
                }
                if (effects[i].frame > 9 && effects[i].frame < 0xe) {
                    if (positionY == 0.0 && effects[i].x + 30.0 > positionX && effects[i].x - 30.0 < positionX && localEffectC[i] <= 0) {
                        if (effects[i].frame > 0xb) {
                            effects[i].tick = 0;
                            effects[i].frame = 10;
                            break;
                        }
                    }
                    else if (effects[i].frame != 0xc && effects[i].frame != 0xd) {
                        effects[i].tick = 0;
                        effects[i].frame = 0xc;
                        break;
                    }
                }
                ++localEffectA[i];
                if ((localEffectA[i] > 0x960 || localEffectB[i] > 9) && effects[i].frame < 0xe) {
                    effects[i].tick = 0;
                    effects[i].frame = 0xe;
                    break;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame == 0xc) {
                        effects[i].frame -= 2;
                    }
                    if (effects[i].frame == 0xe) {
                        effects[i].frame -= 2;
                        --localEffectC[i];
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x1b0:
                ++effects[i].tick;
                effects[i].remainingHitCount = 1;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if ((effects[i].frame == 0xe) && ((unsigned short)RandomRange(0,3) < 2)) {
                        effect.type = 0x1b1;
                        effect.x = (double)(int)effects[i].x;
                        effect.y = (double)(int)((int)(effects[i].y) - (int)((unsigned short)RandomRange(0,0x96)));
                        effect.group = '\x02';
                        effect.layer = 1;
                        effect.direction = (char)facing;
                        EmitLocalEffect(&effect);
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x1b1:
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

            case 0x1b2:
                if (localEffectA[i] == 0) {
                    pendingCharacterSoundSlot = 0x17;
                    effects[i].remainingHitCount = 99;
                    localEffectA[i] = 1;
                    effects[i].vx = 3.0;
                    effects[i].vy = -1.2;
                }
                if ((localEffectA[i] == 1) && (effects[i].vy = effects[i].vy + 0.05, effects[i].vy > 0.0)) {
                    effects[i].vy = 0.0;
                    localEffectA[i] = 2;
                    effects[i].tick = 0;
                    effects[i].frame = 1;
                }
                if (localEffectA[i] == 2) {
                    effects[i].vx = effects[i].vx + 0.0;
                }
                if ((effects[i].x < -40.0) || (effects[i].x > 680.0)) {
                    RemoveLocalEffect((short)i);
                }
                if (effects[i].tick == 0) {
                    effect.type = 0x1b0;
                    effect.x = (double)(int)((int)(effects[i].x) + (int)((unsigned short)RandomRange(0,0x28)));
                    effect.y = (double)(int)((int)(effects[i].y) + (int)((unsigned short)RandomRange(0,0x14)));
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    effects[i].collisionState = 0;
                }
                break;

            case 0x1b3:
                if (localEffectA[i] == 0) {
                    effects[i].remainingHitCount = 1;
                    ++localEffectA[i];
                    effects[i].SetVelocityPolar(70.0,3.0);
                }
                if (((0 < effects[i].collisionState) || (effects[i].y > 0.0)) || ((0x31 < actionState && (actionState < 0x96)))) {
                    effect.type = 0x195;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    RemoveLocalEffect((short)i);
                    activeEffectCountA = activeEffectCountA - 1;
                    break;
                }
                else {
                    if ((effects[i].x > 680.0) || (effects[i].x < -40.0)) {
                        RemoveLocalEffect((short)i);
                        activeEffectCountA = activeEffectCountA - 1;
                    }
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
                break;

            case 0x1b4:
                if (localEffectA[i] == 0) {
                    effects[i].remainingHitCount = 1;
                    ++localEffectA[i];
                    effects[i].SetVelocityPolar(55.0,3.0);
                }
                if (((0 < effects[i].collisionState) || (effects[i].y > 0.0)) || ((0x31 < actionState && (actionState < 0x96)))) {
                    effect.type = 0x195;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    RemoveLocalEffect((short)i);
                    activeEffectCountA = activeEffectCountA - 1;
                    break;
                }
                else {
                    if ((effects[i].x > 680.0) || (effects[i].x < -40.0)) {
                        RemoveLocalEffect((short)i);
                        activeEffectCountA = activeEffectCountA - 1;
                    }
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
                break;

            case 0x1b5:
                if (localEffectA[i] == 0) {
                    effects[i].remainingHitCount = 1;
                    ++localEffectA[i];
                    effects[i].SetVelocityPolar(40.0,3.0);
                }
                if (((0 < effects[i].collisionState) || (effects[i].y > 0.0)) || ((0x31 < actionState && (actionState < 0x96)))) {
                    effect.type = 0x195;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    RemoveLocalEffect((short)i);
                    activeEffectCountA = activeEffectCountA - 1;
                    break;
                }
                else {
                    if ((effects[i].x > 680.0) || (effects[i].x < -40.0)) {
                        RemoveLocalEffect((short)i);
                        activeEffectCountA = activeEffectCountA - 1;
                    }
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
                break;

            case 0x1b6:
                if (localEffectA[i] == 0) {
                    effects[i].remainingHitCount = 1;
                    ++localEffectA[i];
                    effects[i].SetVelocityPolar(25.0,3.0);
                }
                if (((0 < effects[i].collisionState) || (effects[i].y > 0.0)) || ((0x31 < actionState && (actionState < 0x96)))) {
                    effect.type = 0x195;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    RemoveLocalEffect((short)i);
                    activeEffectCountA = activeEffectCountA - 1;
                    break;
                }
                else {
                    if ((effects[i].x > 680.0) || (effects[i].x < -40.0)) {
                        RemoveLocalEffect((short)i);
                        activeEffectCountA = activeEffectCountA - 1;
                    }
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
                break;

            case 0x1b7:
                if (localEffectA[i] == 0) {
                    effects[i].remainingHitCount = 1;
                    ++localEffectA[i];
                    effects[i].SetVelocityPolar(10.0,3.0);
                }
                if (((0 < effects[i].collisionState) || (effects[i].y > 0.0)) || ((0x31 < actionState && (actionState < 0x96)))) {
                    effect.type = 0x195;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    RemoveLocalEffect((short)i);
                    activeEffectCountA = activeEffectCountA - 1;
                    break;
                }
                else {
                    if ((effects[i].x > 680.0) || (effects[i].x < -40.0)) {
                        RemoveLocalEffect((short)i);
                        activeEffectCountA = activeEffectCountA - 1;
                    }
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
                break;

            case 0x1b8:
                if (localEffectA[i] == 0) {
                    effects[i].remainingHitCount = 1;
                    ++localEffectA[i];
                    effects[i].vy = -3.0;
                    effects[i].vx = 0.0;
                }
                if ((effects[i].vx == 0.0) && (effects[i].vy = effects[i].vy + 0.045, effects[i].vy > 0.0)) {
                    effects[i].vy = 0.0;
                }
                if (actionState > 0x31 && actionState < 0x96) {
                    effect.type = 0x195;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    RemoveLocalEffect((short)i);
                    activeEffectCountA = activeEffectCountA - 1;
                    break;
                }
                if (localEffectA[i] > 2 && effects[i].tick == 0) {
                    if ((char)effects[i].direction == '\x01') {
                        effect.type = 0x1b3;
                        if (effects[i].x > (*opponentSlot)->positionX) {
                            if ((VectorAngle(effects[i].x - (*opponentSlot)->positionX, effects[i].y - (*opponentSlot)->positionY)) < 70.0) {
                                effect.type = 0x1b4;
                            }
                            if ((VectorAngle(effects[i].x - (*opponentSlot)->positionX, effects[i].y - (*opponentSlot)->positionY)) < 55.0) {
                                effect.type = 0x1b5;
                            }
                            if ((VectorAngle(effects[i].x - (*opponentSlot)->positionX, effects[i].y - (*opponentSlot)->positionY)) < 40.0) {
                                effect.type = 0x1b6;
                            }
                            if ((VectorAngle(effects[i].x - (*opponentSlot)->positionX, effects[i].y - (*opponentSlot)->positionY)) < 25.0) {
                                effect.type = 0x1b7;
                            }
                        }
                        if (effects[i].x < (*opponentSlot)->positionX) {
                            if ((VectorAngle((*opponentSlot)->positionX - effects[i].x, (*opponentSlot)->positionY - effects[i].y)) < 70.0) {
                                effect.type = 0x1b4;
                            }
                            if ((VectorAngle((*opponentSlot)->positionX - effects[i].x, (*opponentSlot)->positionY - effects[i].y)) < 55.0) {
                                effect.type = 0x1b5;
                            }
                            if ((VectorAngle((*opponentSlot)->positionX - effects[i].x, (*opponentSlot)->positionY - effects[i].y)) < 40.0) {
                                effect.type = 0x1b6;
                            }
                            if ((VectorAngle((*opponentSlot)->positionX - effects[i].x, (*opponentSlot)->positionY - effects[i].y)) < 25.0) {
                                effect.type = 0x1b7;
                            }
                        }
                    }
                    if ((char)effects[i].direction == -1) {
                        effect.type = 0x1b3;
                        if (effects[i].x > (*opponentSlot)->positionX) {
                            if (110.0 < (VectorAngle(effects[i].x - (*opponentSlot)->positionX, effects[i].y - (*opponentSlot)->positionY))) {
                                effect.type = 0x1b4;
                            }
                            if (125.0 < (VectorAngle(effects[i].x - (*opponentSlot)->positionX, effects[i].y - (*opponentSlot)->positionY))) {
                                effect.type = 0x1b5;
                            }
                            if (140.0 < (VectorAngle(effects[i].x - (*opponentSlot)->positionX, effects[i].y - (*opponentSlot)->positionY))) {
                                effect.type = 0x1b6;
                            }
                            if (165.0 < (VectorAngle(effects[i].x - (*opponentSlot)->positionX, effects[i].y - (*opponentSlot)->positionY))) {
                                effect.type = 0x1b7;
                            }
                        }
                        if (effects[i].x > (*opponentSlot)->positionX) {
                            if (110.0 < (VectorAngle((*opponentSlot)->positionX - effects[i].x, (*opponentSlot)->positionY - effects[i].y))) {
                                effect.type = 0x1b4;
                            }
                            if (125.0 < (VectorAngle((*opponentSlot)->positionX - effects[i].x, (*opponentSlot)->positionY - effects[i].y))) {
                                effect.type = 0x1b5;
                            }
                            if (140.0 < (VectorAngle((*opponentSlot)->positionX - effects[i].x, (*opponentSlot)->positionY - effects[i].y))) {
                                effect.type = 0x1b6;
                            }
                            if (165.0 < (VectorAngle((*opponentSlot)->positionX - effects[i].x, (*opponentSlot)->positionY - effects[i].y))) {
                                effect.type = 0x1b7;
                            }
                        }
                    }
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.owner = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    RemoveLocalEffect((short)i);
                    break;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame = 0;
                        ++localEffectA[i];
                    }
                }
                break;

            case 0x1b9:
                if (localEffectA[i] == 0) {
                    effects[i].remainingHitCount = 1;
                    ++localEffectA[i];
                    effects[i].vy = -3.0;
                    effects[i].vx = 0.0;
                }
                if ((effects[i].vx == 0.0) && (effects[i].vy = effects[i].vy + 0.045, effects[i].vy > 0.0)) {
                    effects[i].vy = 0.0;
                }
                if (actionState > 0x31 && actionState < 0x96) {
                    effect.type = 0x195;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    RemoveLocalEffect((short)i);
                    activeEffectCountA = activeEffectCountA - 1;
                    break;
                }
                if (localEffectA[i] > 2 && localEffectC[i] > 0xf) {
                    if ((char)effects[i].direction == '\x01') {
                        effect.type = 0x1b3;
                        if (effects[i].x > (*opponentSlot)->positionX) {
                            if ((VectorAngle(effects[i].x - (*opponentSlot)->positionX, effects[i].y - (*opponentSlot)->positionY)) < 70.0) {
                                effect.type = 0x1b4;
                            }
                            if ((VectorAngle(effects[i].x - (*opponentSlot)->positionX, effects[i].y - (*opponentSlot)->positionY)) < 55.0) {
                                effect.type = 0x1b5;
                            }
                            if ((VectorAngle(effects[i].x - (*opponentSlot)->positionX, effects[i].y - (*opponentSlot)->positionY)) < 40.0) {
                                effect.type = 0x1b6;
                            }
                            if ((VectorAngle(effects[i].x - (*opponentSlot)->positionX, effects[i].y - (*opponentSlot)->positionY)) < 25.0) {
                                effect.type = 0x1b7;
                            }
                        }
                        if (effects[i].x < (*opponentSlot)->positionX) {
                            if ((VectorAngle((*opponentSlot)->positionX - effects[i].x, (*opponentSlot)->positionY - effects[i].y)) < 70.0) {
                                effect.type = 0x1b4;
                            }
                            if ((VectorAngle((*opponentSlot)->positionX - effects[i].x, (*opponentSlot)->positionY - effects[i].y)) < 55.0) {
                                effect.type = 0x1b5;
                            }
                            if ((VectorAngle((*opponentSlot)->positionX - effects[i].x, (*opponentSlot)->positionY - effects[i].y)) < 40.0) {
                                effect.type = 0x1b6;
                            }
                            if ((VectorAngle((*opponentSlot)->positionX - effects[i].x, (*opponentSlot)->positionY - effects[i].y)) < 25.0) {
                                effect.type = 0x1b7;
                            }
                        }
                    }
                    if ((char)effects[i].direction == -1) {
                        effect.type = 0x1b3;
                        if (effects[i].x > (*opponentSlot)->positionX) {
                            if (110.0 < (VectorAngle(effects[i].x - (*opponentSlot)->positionX, effects[i].y - (*opponentSlot)->positionY))) {
                                effect.type = 0x1b4;
                            }
                            if (125.0 < (VectorAngle(effects[i].x - (*opponentSlot)->positionX, effects[i].y - (*opponentSlot)->positionY))) {
                                effect.type = 0x1b5;
                            }
                            if (140.0 < (VectorAngle(effects[i].x - (*opponentSlot)->positionX, effects[i].y - (*opponentSlot)->positionY))) {
                                effect.type = 0x1b6;
                            }
                            if (165.0 < (VectorAngle(effects[i].x - (*opponentSlot)->positionX, effects[i].y - (*opponentSlot)->positionY))) {
                                effect.type = 0x1b7;
                            }
                        }
                        if (effects[i].x > (*opponentSlot)->positionX) {
                            if (110.0 < (VectorAngle((*opponentSlot)->positionX - effects[i].x, (*opponentSlot)->positionY - effects[i].y))) {
                                effect.type = 0x1b4;
                            }
                            if (125.0 < (VectorAngle((*opponentSlot)->positionX - effects[i].x, (*opponentSlot)->positionY - effects[i].y))) {
                                effect.type = 0x1b5;
                            }
                            if (140.0 < (VectorAngle((*opponentSlot)->positionX - effects[i].x, (*opponentSlot)->positionY - effects[i].y))) {
                                effect.type = 0x1b6;
                            }
                            if (165.0 < (VectorAngle((*opponentSlot)->positionX - effects[i].x, (*opponentSlot)->positionY - effects[i].y))) {
                                effect.type = 0x1b7;
                            }
                        }
                    }
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    effect.owner = 1;
                    EmitLocalEffect(&effect);
                    activeEffectCountA = activeEffectCountA + 1;
                    if (localEffectB[i] == 2) {
                        RemoveLocalEffect((short)i);
                        activeEffectCountA = activeEffectCountA - 1;
                    }
                    ++localEffectB[i];
                    localEffectC[i] = 0;
                    break;
                }
                ++localEffectC[i];
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame = 0;
                        ++localEffectA[i];
                    }
                }
                break;

            case 0x1ba:
                if (localEffectA[i] == 0) {
                    effects[i].remainingHitCount = 1;
                    ++localEffectA[i];
                    effects[i].vy = -3.0;
                    effects[i].vx = 0.0;
                }
                if ((effects[i].vx == 0.0) && (effects[i].vy = effects[i].vy + 0.045, effects[i].vy > 0.0)) {
                    effects[i].vy = 0.0;
                }
                if (actionState > 0x31 && actionState < 0x96) {
                    effect.type = 0x195;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    RemoveLocalEffect((short)i);
                    activeEffectCountA = activeEffectCountA - 1;
                    break;
                }
                if (localEffectA[i] > 2 && localEffectC[i] > 0xf) {
                    if ((char)effects[i].direction == '\x01') {
                        effect.type = 0x1b3;
                        if (effects[i].x > (*opponentSlot)->positionX) {
                            if ((VectorAngle(effects[i].x - (*opponentSlot)->positionX, effects[i].y - (*opponentSlot)->positionY)) < 70.0) {
                                effect.type = 0x1b4;
                            }
                            if ((VectorAngle(effects[i].x - (*opponentSlot)->positionX, effects[i].y - (*opponentSlot)->positionY)) < 55.0) {
                                effect.type = 0x1b5;
                            }
                            if ((VectorAngle(effects[i].x - (*opponentSlot)->positionX, effects[i].y - (*opponentSlot)->positionY)) < 40.0) {
                                effect.type = 0x1b6;
                            }
                            if ((VectorAngle(effects[i].x - (*opponentSlot)->positionX, effects[i].y - (*opponentSlot)->positionY)) < 25.0) {
                                effect.type = 0x1b7;
                            }
                        }
                        if (effects[i].x < (*opponentSlot)->positionX) {
                            if ((VectorAngle((*opponentSlot)->positionX - effects[i].x, (*opponentSlot)->positionY - effects[i].y)) < 70.0) {
                                effect.type = 0x1b4;
                            }
                            if ((VectorAngle((*opponentSlot)->positionX - effects[i].x, (*opponentSlot)->positionY - effects[i].y)) < 55.0) {
                                effect.type = 0x1b5;
                            }
                            if ((VectorAngle((*opponentSlot)->positionX - effects[i].x, (*opponentSlot)->positionY - effects[i].y)) < 40.0) {
                                effect.type = 0x1b6;
                            }
                            if ((VectorAngle((*opponentSlot)->positionX - effects[i].x, (*opponentSlot)->positionY - effects[i].y)) < 25.0) {
                                effect.type = 0x1b7;
                            }
                        }
                    }
                    if ((char)effects[i].direction == -1) {
                        effect.type = 0x1b3;
                        if (effects[i].x > (*opponentSlot)->positionX) {
                            if (110.0 < (VectorAngle(effects[i].x - (*opponentSlot)->positionX, effects[i].y - (*opponentSlot)->positionY))) {
                                effect.type = 0x1b4;
                            }
                            if (125.0 < (VectorAngle(effects[i].x - (*opponentSlot)->positionX, effects[i].y - (*opponentSlot)->positionY))) {
                                effect.type = 0x1b5;
                            }
                            if (140.0 < (VectorAngle(effects[i].x - (*opponentSlot)->positionX, effects[i].y - (*opponentSlot)->positionY))) {
                                effect.type = 0x1b6;
                            }
                            if (165.0 < (VectorAngle(effects[i].x - (*opponentSlot)->positionX, effects[i].y - (*opponentSlot)->positionY))) {
                                effect.type = 0x1b7;
                            }
                        }
                        if (effects[i].x > (*opponentSlot)->positionX) {
                            if (110.0 < (VectorAngle((*opponentSlot)->positionX - effects[i].x, (*opponentSlot)->positionY - effects[i].y))) {
                                effect.type = 0x1b4;
                            }
                            if (125.0 < (VectorAngle((*opponentSlot)->positionX - effects[i].x, (*opponentSlot)->positionY - effects[i].y))) {
                                effect.type = 0x1b5;
                            }
                            if (140.0 < (VectorAngle((*opponentSlot)->positionX - effects[i].x, (*opponentSlot)->positionY - effects[i].y))) {
                                effect.type = 0x1b6;
                            }
                            if (165.0 < (VectorAngle((*opponentSlot)->positionX - effects[i].x, (*opponentSlot)->positionY - effects[i].y))) {
                                effect.type = 0x1b7;
                            }
                        }
                    }
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    effect.owner = 1;
                    EmitLocalEffect(&effect);
                    activeEffectCountA = activeEffectCountA + 1;
                    if (localEffectB[i] == 4) {
                        RemoveLocalEffect((short)i);
                        activeEffectCountA = activeEffectCountA - 1;
                    }
                    ++localEffectB[i];
                    localEffectC[i] = 0;
                    break;
                }
                ++localEffectC[i];
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame = 0;
                        ++localEffectA[i];
                    }
                }
                break;

            case 0x1bb:
                if (effects[i].tick == 0) {
                    effect.type = 400;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                }
                if (actionState > 0x31 && actionState < 0x96) {
                    RemoveLocalEffect((short)i);
                    activeEffectCountC = activeEffectCountC - 1;
                    break;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        if (localEffectA[i] < 0) {
                            --effects[i].frame;
                            ++localEffectA[i];
                            break;
                        }
                        else {
                            RemoveLocalEffect((short)i);
                            activeEffectCountC = activeEffectCountC - 1;
                        }
                    }
                }
                break;

            case 0x1bd:
                if (effects[i].tick == 0) {
                    effect.type = 400;
                    effect.x = (double)((int)effects[i].x + (localEffectA[i] * 0x19 - 0x32) * (int)(char)effects[i].direction);
                    effect.y = (double)(int)effects[i].y;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                }
                if (actionState > 0x31 && actionState < 0x96) {
                    RemoveLocalEffect((short)i);
                    activeEffectCountC = activeEffectCountC - 1;
                    break;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        if (localEffectA[i] < 4) {
                            --effects[i].frame;
                            ++localEffectA[i];
                            break;
                        }
                        else {
                            RemoveLocalEffect((short)i);
                            activeEffectCountC = activeEffectCountC - 1;
                        }
                    }
                }
                break;

            case 0x1bc:
                if (effects[i].tick == 0) {
                    effect.type = 400;
                    effect.x = (double)((int)effects[i].x + (localEffectA[i] - 1) * 0x19 * (int)(char)effects[i].direction);
                    effect.y = (double)(int)effects[i].y;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                }
                if (actionState > 0x31 && actionState < 0x96) {
                    RemoveLocalEffect((short)i);
                    activeEffectCountC = activeEffectCountC - 1;
                    break;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        if (localEffectA[i] < 2) {
                            --effects[i].frame;
                            ++localEffectA[i];
                            break;
                        }
                        else {
                            RemoveLocalEffect((short)i);
                            activeEffectCountC = activeEffectCountC - 1;
                        }
                    }
                }
                break;

            case 0x1be:
                if ((effects[i].tick == 0) && (effects[i].frame == 0)) {
                    SetVerticalShake(10,10);
                    pendingCharacterSoundSlot = 0x14;
                    effects[i].remainingHitCount = 1;
                }
                if ((((8 < effects[i].frame) && (effects[i].frame < 0xb)) && (localEffectA[i] < 6)) && (localEffectB[i] <= 0)) {
                    effect.type = 0x1c0;
                    effect.x = (double)(int)((int)(effects[i].x) - 0x50 + (int)((unsigned short)RandomRange(0,0xa0)));
                    effect.y = (double)(int)(((int)(effects[i].y) + 0xf) - (int)((unsigned short)RandomRange(0,0x1e)));
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1bf;
                    EmitLocalEffect(&effect);
                    localEffectB[i] = 0x2d;
                    ++localEffectA[i];
                    SetVerticalShake(5,5);
                    pendingCharacterSoundSlot = 0x15;
                }
                --localEffectB[i];
                effects[i].x = positionX;
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if ((effects[i].frame == 0xb) && (animationFrame == 0xd)) {
                        effects[i].frame -= 2;
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x1bf:
                effects[i].x = positionX;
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

            case 0x1c0:
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame == 2) {
                        effect.type = 0x1c6;
                        effect.x = (double)(int)positionX;
                        effect.y = 0.0;
                        effect.group = '\x02';
                        effect.layer = 0;
                        effect.direction = (char)facing;
                        EmitLocalEffect(&effect);
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x1c1:
                if ((effects[i].tick == 0) && (effects[i].frame == 0)) {
                    pendingCharacterSoundSlot = 0x16;
                }
                if ((effects[i].frame == 0xe) && (effects[i].tick == 0)) {
                    effect.type = 0x1be;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1bf;
                    EmitLocalEffect(&effect);
                    localEffectB[i] = 0x2d;
                    ++localEffectA[i];
                    SetVerticalShake(5,5);
                }
                effects[i].x = positionX;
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

            case 0x1c2:
                if (localEffectA[i] == 0) {
                    pendingCharacterSoundSlot = 0x17;
                    effects[i].remainingHitCount = 1;
                    ++localEffectA[i];
                    effects[i].vx = 6.0;
                    effects[i].vy = -6.0;
                }
                if (effects[i].y < -1600.0) {
                    RemoveLocalEffect((short)i);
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

            case 0x1c3:
                if (localEffectA[i] == 0) {
                    pendingCharacterSoundSlot = 0x18;
                    effects[i].remainingHitCount = 1;
                    ++localEffectA[i];
                    effects[i].SetVelocityPolar(60.0,4.0);
                }
                if (effects[i].y > 0.0) {
                    effect.type = 0x1bf;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = 0.0;
                    effect.group = '\x02';
                    effect.layer = 0;
                    effect.direction = (char)pendingDropDirection;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1c4;
                    effect.layer = 1;
                    effect.direction = (char)pendingDropDirection;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1c5;
                    effect.layer = 1;
                    effect.direction = (char)pendingDropDirection;
                    EmitLocalEffect(&effect);
                    RemoveLocalEffect((short)i);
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

            case 0x1c4:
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
                if ((effects[i].tick == 0) && (effects[i].frame == 0)) {
                    effects[i].remainingHitCount = 1;
                    pendingCharacterSoundSlot = 0x19;
                    SetVerticalShake(10,0);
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
                if ((effects[i].tick == 0) && (effects[i].frame == 0)) {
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

            case 0x1c7:
                if ((buttonHeld[0] == 0) && (effects[i].frame < 0xf)) {
                    effects[i].frame = 0xf;
                    effects[i].tick = 0;
                    pendingCharacterSoundSlot = 0x1c;
                    pendingCharacterSoundSlot = 6;
                }
                if (actionState > 0x31 && actionState < 0x96) {
                    RemoveLocalEffect((short)i);
                    break;
                }
                if (effects[i].frame < 0xf) {
                    effects[i].vx = effects[i].vx + 0.0025;
                }
                else {
                    effects[i].vx = 0.0;
                }
                if ((effects[i].frame == 0xf) && (effects[i].tick == 0)) {
                    effect.type = 0x19a;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = 0.0;
                    if (localEffectA[i] == 1) {
                        effect.x = effects[i].x - (double)((char)facing * 0x2d);
                    }
                    if (localEffectA[i] == 2) {
                        effect.x = effects[i].x + (double)((char)facing * 0x2d);
                    }
                    if (localEffectA[i] == 3) {
                        effect.x = effects[i].x - (double)((char)facing * 0x5a);
                    }
                    if (localEffectA[i] == 4) {
                        effect.x = effects[i].x + (double)((char)facing * 0x5a);
                    }
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame == 0xf) {
                        effects[i].frame = 0;
                    }
                    if (effects[i].frame >= frameCount) {
                        if (localEffectA[i] < 2) {
                            --effects[i].frame;
                            ++localEffectA[i];
                        }
                        else {
                            RemoveLocalEffect((short)i);
                        }
                    }
                }
                break;

            case 0x1c8:
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                        effect.type = 0x34;
                        effect.y = -87.0;
                        effect.x = (double)(int) ((double)((char)facing * 0x1f) + positionX);
                        effect.group = '\x02';
                        effect.layer = 1;
                        contextOwner->EmitEffect(&effect);
                        (*opponentSlot)->actionState = 0x65;
                        (*opponentSlot)->hitstopFrames = 9999;
                        pendingCharacterSoundSlot = 0x1c;
                        ApplyDamage(5000,850.0);
                        poseStateA = 1;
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
