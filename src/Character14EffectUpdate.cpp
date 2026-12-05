// Ikumi complete local-effect update at 0x006B06F0.
#include "CharacterViews.h"
#include <cstdlib>

void Character14::Slot07()
{
    int i;
    if ((char)alternateMode == 1) {
        UpdateAlternateEffects();
        return;
    }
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

            case 400: effects[i].x = positionX;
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

            case 0x191: ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x192: ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x193: if (effects[i].frame == 0) {
                    effects[i].remainingHitCount = 1;
                }
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effect.type = 0x196;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.direction = (char)effects[i].direction;
                    effect.layer = 1;
                    effect.group = '\x02';
                    effect.owner = 1;
                    EmitLocalEffect(&effect);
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

            case 0x196: if (effects[i].frame == 0) {
                    effects[i].remainingHitCount = 1;
                    localEffectA[i] = 0;
                }
                if ((effects[i].collisionState == 3) && (localEffectA[i] == 0)) {
                    localEffectA[i] = 1;
                    effect.type = 0x1de;
                    effect.x = (double)(int)(*opponentSlot)->positionX;
                    effect.y = (*opponentSlot)->positionY - 40.0;
                    effect.group = '\0';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                }
                if (((short)effects[i].remainingHitCount == 0) && (effects[i].frame < 0x2f)) {
                    effects[i].tick = 0;
                    effects[i].frame = 0x2f;
                    break;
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

            case 0x199: ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x19a: if (effects[i].frame == 0) {
                    effects[i].remainingHitCount = 1;
                }
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effect.type = 0x19b;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.direction = (char)effects[i].direction;
                    effect.layer = 1;
                    effect.group = '\x02';
                    effect.owner = 1;
                    EmitLocalEffect(&effect);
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

            case 0x19b: if (effects[i].frame == 0) {
                    effects[i].remainingHitCount = 1;
                    localEffectA[i] = 0;
                }
                if ((effects[i].collisionState == 3) && (localEffectA[i] == 0)) {
                    localEffectA[i] = 1;
                    effect.type = 0x1de;
                    effect.x = (double)(int)(*opponentSlot)->positionX;
                    effect.y = (*opponentSlot)->positionY - 40.0;
                    effect.group = '\0';
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                }
                if (((short)effects[i].remainingHitCount == 0) && (effects[i].frame < 0x2f)) {
                    effects[i].tick = 0;
                    effects[i].frame = 0x2f;
                    break;
                }
                else {
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        effects[i].collisionState = 0;
                        if ((effects[i].frame == 0x2f) && (localEffectA[i] == 0)) {
                            ++localEffectA[i];
                            effects[i].frame = 0x20;
                        }
                        if (effects[i].frame >= frameCount) {
                            RemoveLocalEffect((short)i);
                        }
                    }
                }
                break;

            case 0x19c: if (effects[i].frame == 0) {
                    effects[i].remainingHitCount = 1;
                }
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effect.type = 0x19d;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.direction = (char)effects[i].direction;
                    effect.layer = 1;
                    effect.group = '\x02';
                    effect.owner = 1;
                    EmitLocalEffect(&effect);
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

            case 0x19d: if (effects[i].frame == 0) {
                    effects[i].remainingHitCount = 2;
                    localEffectA[i] = 0;
                    localEffectB[i] = 0;
                }
                if (((short)effects[i].remainingHitCount == 0) && (effects[i].frame < 0x2f)) {
                    effects[i].tick = 0;
                    effects[i].frame = 0x2f;
                    break;
                }
                else {
                    if ((effects[i].collisionState == 3) && (localEffectB[i] == 0)) {
                        localEffectB[i] = 1;
                        effect.type = 0x1de;
                        effect.x = (double)(int)(*opponentSlot)->positionX;
                        effect.y = (*opponentSlot)->positionY - 40.0;
                        effect.group = '\0';
                        effect.layer = 1;
                        effect.direction = (char)facing;
                        EmitLocalEffect(&effect);
                    }
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if ((effects[i].frame == 0x2f) && (localEffectA[i] < 3)) {
                            ++localEffectA[i];
                            effects[i].frame = 0x20;
                            effects[i].collisionState = 0;
                            localEffectB[i] = 0;
                        }
                        if (effects[i].frame >= frameCount) {
                            RemoveLocalEffect((short)i);
                        }
                    }
                }
                break;

            case 0x19e: ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x19f: ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if ((effects[i].frame == 0x28) && (animationFrame < 7)) {
                        effects[i].frame = 0;
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x1a0: ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if ((effects[i].frame == 0x28) && (animationFrame < 7)) {
                        effects[i].frame = 0;
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x1a1: if ((effects[i].tick == 0) && ((((effects[i].frame == 0 || (effects[i].frame == 10)) || (effects[i].frame == 0x14)) || (effects[i].frame == 0x1e)))) {
                    effect.type = 0x1a2;
                    if (((unsigned short)RandomRange(0,100)) < 0x32) {
                        effect.type = 0x1a3;
                    }
                    effect.x = (double)(int)((int)(effects[i].x) - 0x3c + (int)((unsigned short)RandomRange(0,0x78)));
                    effect.y = (double)(int)((int)(effects[i].y) - (int)((unsigned short)RandomRange(0,0xa0)));
                    effect.direction = (char)effects[i].direction;
                    if (((unsigned short)RandomRange(0,100)) < 0x32) {
                        effect.direction = -(char)effects[i].direction;
                    }
                    effect.layer = 1;
                    effect.group = '\x02';
                    EmitLocalEffect(&effect);
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if ((effects[i].frame == 0x28) && (animationFrame < 7)) {
                        effects[i].frame = 0;
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x1a2: ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x1a3: ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x1a4: if (actionState > 0x31 && actionState < 0x96) {
                    effects[i].frame = 0;
                    effects[i].tick = 0;
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                    effects[i].type = 0x1ae;
                    break;
                }
                if ((effects[i].frame == 0x1b) && (effects[i].tick == 0)) {
                    effects[i].vy = 0.0;
                    effects[i].vx = 2.5;
                    effects[i].remainingHitCount = 3;
                }
                if ((effects[i].frame == 0x1b) && (effects[i].tick == 0)) {
                    localEffectB[i] = 1;
                }
                if ((effects[i].frame == 0x25) && (effects[i].tick == 0)) {
                    pendingContextSoundSlot = 0x14;
                    effect.type = 0x191;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = effects[i].y;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.owner = 1;
                    effect.direction = (char)effects[i].direction;
                    EmitLocalEffect(&effect);
                    pendingCharacterSoundSlot = 2;
                }
                if ((0x26 < effects[i].frame) && (effects[i].vx = effects[i].vx - 0.07, effects[i].vx < 0.0)) {
                    effects[i].vx = 0.0;
                }
                if (((effects[i].x - (*opponentSlot)->positionX < 150.0 && (char)effects[i].direction == -1) || ((*opponentSlot)->positionX - effects[i].x < 150.0 && (char)effects[i].direction == 1)) && localEffectB[i] != 0 && effects[i].frame < 0x23) {
                    effects[i].tick = 0;
                    effects[i].frame = 0x23;
                    break;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if ((effects[i].frame == 2) && (localEffectA[i] < 0)) {
                        ++localEffectA[i];
                        effects[i].frame -= 2;
                    }
                    if (effects[i].frame == 0xc) {
                        effects[i].frame = 0x1b;
                    }
                    if ((effects[i].frame == 0x1b) && (localEffectA[i] < 0)) {
                        ++localEffectA[i];
                        effects[i].frame = 5;
                    }
                    if ((effects[i].frame == 0x23) && (localEffectC[i] < 1)) {
                        effects[i].frame -= 8;
                        ++localEffectC[i];
                    }
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame = 0;
                        effects[i].tick = 0;
                        effects[i].vx = 0.0;
                        effects[i].vy = 0.0;
                        effects[i].type = 0x1ae;
                    }
                }
                break;

            case 0x1a5: if (actionState > 0x31 && actionState < 0x96) {
                    effects[i].frame = 0;
                    effects[i].tick = 0;
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                    effects[i].type = 0x1ae;
                    break;
                }
                if (effects[i].frame > 4 && effects[i].frame < 0x1b && ((effects[i].x - (*opponentSlot)->positionX < 50.0 && (char)effects[i].direction == -1) || ((*opponentSlot)->positionX - effects[i].x < 50.0 && (char)effects[i].direction == 1))) {
                    effects[i].tick = 0;
                    effects[i].frame = 0x1b;
                    break;
                }
                if ((((effects[i].frame == 0x1e) || (effects[i].frame == 0x26)) || (effects[i].frame == 0x2f)) && (effects[i].tick == 0)) {
                    pendingContextSoundSlot = 0x15;
                    effects[i].remainingHitCount = 1;
                }
                if (effects[i].y < 0.0 && (effects[i].vy = effects[i].vy + 0.035, effects[i].y + effects[i].vy > 0.0) && effects[i].frame < 0x37) {
                    effects[i].tick = 0;
                    effects[i].frame = 0x37;
                    effects[i].y = 0.0;
                    effects[i].vy = 0.0;
                    effects[i].vx = 0.0;
                    break;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if ((effects[i].frame == 2) && (localEffectA[i] < 8)) {
                        ++localEffectA[i];
                        effects[i].frame -= 2;
                    }
                    if ((effects[i].frame == 0x1b) && (localEffectA[i] < 0xd)) {
                        ++localEffectA[i];
                        effects[i].frame = 5;
                    }
                    if (effects[i].frame == 0x2d) {
                        effects[i].vx = 1.0;
                        effects[i].vy = -1.5;
                    }
                    if (effects[i].frame == 0x37) {
                        effects[i].frame -= 2;
                    }
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame = 0;
                        effects[i].tick = 0;
                        effects[i].vx = 0.0;
                        effects[i].vy = 0.0;
                        effects[i].type = 0x1ae;
                    }
                }
                break;

            case 0x1a6: if (actionState > 0x31 && actionState < 0x96) {
                    effects[i].frame = 0;
                    effects[i].tick = 0;
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                    effects[i].type = 0x1ae;
                    break;
                }
                if (effects[i].frame == 6) {
                    effects[i].vx = 0.6;
                }
                if (((effects[i].x - (*opponentSlot)->positionX < 50.0 && (char)effects[i].direction == -1) || ((*opponentSlot)->positionX - effects[i].x < 50.0 && (char)effects[i].direction == 1)) && effects[i].frame > 5 && effects[i].frame < 0xe) {
                    effects[i].tick = 0;
                    effects[i].frame = 0xe;
                    effects[i].vx = 0.0;
                    break;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if ((effects[i].frame == 2) && (localEffectA[i] < 8)) {
                        ++localEffectA[i];
                        effects[i].frame -= 2;
                    }
                    if ((effects[i].frame == 0xe) && (localEffectB[i] < 5)) {
                        ++localEffectB[i];
                        effects[i].frame = 6;
                        break;
                    }
                    else {
                        if (effects[i].frame == 0xe) {
                            effects[i].vx = 0.0;
                        }
                        if (effects[i].frame == 0x15) {
                            effect.type = 0x1ac;
                            effect.x = (double)((int) effects[i].x + (char)effects[i].direction * 0x32);
                            effect.y = 0.0;
                            effect.group = '\x02';
                            effect.layer = 1;
                            effect.owner = 1;
                            effect.direction = (char)facing;
                            EmitLocalEffect(&effect);
                        }
                        if (effects[i].frame >= frameCount) {
                            effects[i].frame = 0;
                            effects[i].tick = 0;
                            effects[i].vx = 0.0;
                            effects[i].vy = 0.0;
                            effects[i].type = 0x1ae;
                        }
                    }
                }
                break;

            case 0x1a7: ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x1a8: if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    pendingCharacterSoundSlot = 9;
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

            case 0x1a9: if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 0;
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

            case 0x1aa: if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    pendingCharacterSoundSlot = 9;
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

            case 0x1ab: if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    pendingCharacterSoundSlot = 9;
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

            case 0x1ac: if (effects[i].frame == 0) {
                    effects[i].remainingHitCount = 1;
                }
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effect.type = 0x1ad;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.direction = (char)effects[i].direction;
                    effect.layer = 1;
                    effect.group = '\x02';
                    effect.owner = 1;
                    EmitLocalEffect(&effect);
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

            case 0x1ad: if (effects[i].frame == 0) {
                    effects[i].remainingHitCount = 4;
                }
                if (((short)effects[i].remainingHitCount == 0) && (effects[i].frame < 0x2f)) {
                    effects[i].tick = 0;
                    effects[i].frame = 0x2f;
                    break;
                }
                else {
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if ((effects[i].frame == 0x2f) && (localEffectA[i] < 3)) {
                            ++localEffectA[i];
                            effects[i].frame = 0x20;
                            effects[i].collisionState = 0;
                        }
                        if (effects[i].frame >= frameCount) {
                            RemoveLocalEffect((short)i);
                        }
                    }
                }
                break;

            case 0x1ae: ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x1af: if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    effects[i].vx = 7.0;
                    effects[i].vy = -3.5;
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

            case 0x1b0: if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    effects[i].vx = 7.0;
                    effects[i].vy = -3.5;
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

            case 0x1b1: if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    effects[i].vx = 3.5;
                    effects[i].vy = -7.0;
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

            case 0x1b2: if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    effects[i].vx = 3.5;
                    effects[i].vy = -7.0;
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

            case 0x1b3: if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vx = 4.0;
                    effects[i].vy = 4.0;
                }
                if ((effects[i].y > 0.0) && (effects[i].frame == 0)) {
                    effects[i].y = 0.0;
                    effects[i].vy = 0.0;
                    effects[i].vx = 0.0;
                    effects[i].frame = 1;
                    effects[i].tick = 0;
                    poseStateA = 1;
                }
                if ((animationFrame == 0x18) && (effects[i].frame == 1)) {
                    effects[i].frame = 2;
                    effects[i].tick = 0;
                    break;
                }
                else {
                    if (effects[i].frame == 2) {
                        effects[i].vx = 4.0;
                        effects[i].vy = -4.0;
                    }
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

            case 0x1b4: if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vx = 2.0;
                    effects[i].vy = 6.0;
                }
                if ((effects[i].y > 0.0) && (effects[i].frame == 0)) {
                    effects[i].y = 0.0;
                    effects[i].vy = 0.0;
                    effects[i].vx = 0.0;
                    effects[i].frame = 1;
                    effects[i].tick = 0;
                }
                if ((animationFrame == 0x18) && (effects[i].frame == 1)) {
                    effects[i].frame = 2;
                    effects[i].tick = 0;
                    break;
                }
                else {
                    if (effects[i].frame == 2) {
                        effects[i].vx = 2.0;
                        effects[i].vy = -6.0;
                    }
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

            case 0x1b5: if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vx = 4.0;
                    effects[i].vy = 4.0;
                }
                if ((effects[i].y > 0.0) && (effects[i].frame == 0)) {
                    effects[i].y = 0.0;
                    effects[i].vy = 0.0;
                    effects[i].vx = 0.0;
                    effects[i].frame = 1;
                    effects[i].tick = 0;
                    poseStateA = 1;
                }
                if ((animationFrame == 0x18) && (effects[i].frame == 1)) {
                    effects[i].frame = 2;
                    effects[i].tick = 0;
                    break;
                }
                else {
                    if (effects[i].frame == 2) {
                        effects[i].vx = 4.0;
                        effects[i].vy = -4.0;
                    }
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

            case 0x1b6: if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vx = 2.0;
                    effects[i].vy = 6.0;
                }
                if ((effects[i].y > 0.0) && (effects[i].frame == 0)) {
                    effects[i].y = 0.0;
                    effects[i].vy = 0.0;
                    effects[i].vx = 0.0;
                    effects[i].frame = 1;
                    effects[i].tick = 0;
                }
                if ((animationFrame == 0x18) && (effects[i].frame == 1)) {
                    effects[i].frame = 2;
                    effects[i].tick = 0;
                    break;
                }
                else {
                    if (effects[i].frame == 2) {
                        effects[i].vx = 2.0;
                        effects[i].vy = -6.0;
                    }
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

            case 0x1b7: if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                }
                if (0 < effects[i].collisionState) {
                    poseStateB = 1;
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

            case 0x1d6: if ((effects[i].frame == 2) && (effects[i].tick == 0)) {
                    effect.type = 0x1d8;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.direction = (char)effects[i].direction;
                    effect.layer = 1;
                    effect.group = '\0';
                    EmitLocalEffect(&effect);
                    EmitLocalEffect(&effect);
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

            case 0x1d7: if ((effects[i].frame == 2) && (effects[i].tick == 0)) {
                    effect.type = 0x1d8;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.direction = (char)effects[i].direction;
                    effect.layer = 1;
                    effect.group = '\0';
                    EmitLocalEffect(&effect);
                    EmitLocalEffect(&effect);
                    EmitLocalEffect(&effect);
                    EmitLocalEffect(&effect);
                    effect.type = 0x1d9;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.direction = (char)effects[i].direction;
                    effect.layer = 1;
                    effect.group = '\0';
                    EmitLocalEffect(&effect);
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

            case 0x1d8: effects[i].vy = effects[i].vy + 0.035;
                if (localEffectA[i] == 0) {
                    ++localEffectA[i];
                    localEffectB[i] = (int)((unsigned short)RandomRange(0x5a,0x61));
                    effects[i].SetVelocityPolar((double)-localEffectB[i], (double)((unsigned short)RandomRange(0,5)) * 0.1 + 3.2);
                }
                if (effects[i].vy > 0.0 && effects[i].frame == 0) {
                    effects[i].tick = 0;
                    effects[i].frame = 1;
                    break;
                }
                if (effects[i].frame > 0 && effects[i].x - positionX < 15.0 && effects[i].x - positionX > -15.0 && effects[i].y - positionY < 0.0 && effects[i].y - positionY > -50.0) {
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                    effects[i].frame = 0;
                    effects[i].tick = 0;
                    effects[i].type = 0x1db;
                    if (transformStacks < 8) {
                        transformCharge = transformCharge + 10;
                    }
                    if (transformCharge >= 100) {
                        transformCharge = 0;
                        transformStacks = transformStacks + 1;
                        if (8 < transformStacks) {
                            transformStacks = 8;
                        }
                    }
                    break;
                }
                if (effects[i].frame > 0 && effects[i].y >= 0.0) {
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                    effects[i].frame = 0;
                    effects[i].tick = 0;
                    effects[i].type = 0x1dc;
                    effects[i].layer = 0;
                    break;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame == 1) {
                        --effects[i].frame;
                    }
                    if (effects[i].frame >= frameCount) {
                        --effects[i].frame;
                    }
                }
                break;

            case 0x1d9: effects[i].vy = effects[i].vy + 0.035;
                if (localEffectA[i] == 0) {
                    ++localEffectA[i];
                    localEffectB[i] = (int)((unsigned short)RandomRange(0x5a,100));
                    effects[i].SetVelocityPolar((double)-localEffectB[i], (double)((unsigned short)RandomRange(0,5)) * 0.1 + 2.2);
                }
                if (effects[i].vy > 0.0 && effects[i].frame == 0) {
                    effects[i].tick = 0;
                    effects[i].frame = 1;
                    break;
                }
                if (effects[i].vy > 0.0 && effects[i].x - positionX < 15.0 && effects[i].x - positionX > -15.0 && effects[i].y - positionY < 0.0 && effects[i].y - positionY > -50.0) {
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                    effects[i].frame = 0;
                    effects[i].tick = 0;
                    effects[i].type = 0x1db;
                    if (transformStacks < 8) {
                        transformCharge = transformCharge + 0x1e;
                    }
                    if (transformCharge >= 100) {
                        transformCharge = 0;
                        transformStacks = transformStacks + 1;
                        if (8 < transformStacks) {
                            transformStacks = 8;
                        }
                    }
                    break;
                }
                if (effects[i].frame > 0 && effects[i].y >= 0.0) {
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                    effects[i].frame = 0;
                    effects[i].tick = 0;
                    effects[i].type = 0x1dc;
                    effects[i].layer = 0;
                    break;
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
                break;

            case 0x1da: effects[i].vy = effects[i].vy + 0.035;
                if (localEffectA[i] == 0) {
                    ++localEffectA[i];
                    localEffectB[i] = (int)((unsigned short)RandomRange(0x5a,100));
                    effects[i].SetVelocityPolar((double)-localEffectB[i], (double)((unsigned short)RandomRange(0,5)) * 0.1 + 2.8);
                }
                if (effects[i].vy > 0.0 && effects[i].frame == 0) {
                    effects[i].tick = 0;
                    effects[i].frame = 1;
                    break;
                }
                if (effects[i].vy > 0.0 && effects[i].x - positionX < 15.0 && effects[i].x - positionX > -15.0 && effects[i].y - positionY < 0.0 && effects[i].y - positionY > -50.0) {
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                    effects[i].frame = 0;
                    effects[i].tick = 0;
                    effects[i].type = 0x1db;
                    if (transformStacks < 8) {
                        transformCharge = transformCharge + 0x32;
                    }
                    if (transformCharge >= 100) {
                        transformCharge = 0;
                        transformStacks = transformStacks + 1;
                        if (8 < transformStacks) {
                            transformStacks = 8;
                        }
                    }
                    break;
                }
                if (effects[i].frame > 0 && effects[i].y >= 0.0) {
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                    effects[i].frame = 0;
                    effects[i].tick = 0;
                    effects[i].type = 0x1dc;
                    effects[i].layer = 0;
                    break;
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
                break;

            case 0x1db: ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x1dc: if (effects[i].frame == 4 && effects[i].x - positionX > -15.0 && effects[i].x - positionX < 15.0 && positionY == 0.0) {
                    if (transformStacks < 8) {
                        transformCharge = transformCharge + 8;
                    }
                    if (transformCharge >= 100) {
                        transformCharge = 0;
                        transformStacks = transformStacks + 1;
                        if (8 < transformStacks) {
                            transformStacks = 8;
                        }
                    }
                    effects[i].tick = 0;
                    effects[i].frame = 7;
                    break;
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

            case 0x1dd: if ((effects[i].frame == 2) && (effects[i].tick == 0)) {
                    effect.type = 0x1d8;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.direction = (char)effects[i].direction;
                    effect.layer = 1;
                    effect.group = '\0';
                    EmitLocalEffect(&effect);
                    EmitLocalEffect(&effect);
                    EmitLocalEffect(&effect);
                    EmitLocalEffect(&effect);
                    EmitLocalEffect(&effect);
                    EmitLocalEffect(&effect);
                    EmitLocalEffect(&effect);
                    EmitLocalEffect(&effect);
                    effect.type = 0x1d9;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.direction = (char)effects[i].direction;
                    effect.layer = 1;
                    effect.group = '\0';
                    EmitLocalEffect(&effect);
                    EmitLocalEffect(&effect);
                    EmitLocalEffect(&effect);
                    EmitLocalEffect(&effect);
                    effect.type = 0x1da;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.direction = (char)effects[i].direction;
                    effect.layer = 1;
                    effect.group = '\0';
                    EmitLocalEffect(&effect);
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

            case 0x1de: if ((effects[i].frame == 2) && (effects[i].tick == 0)) {
                    effect.type = 0x1d8;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.direction = (char)effects[i].direction;
                    effect.layer = 1;
                    effect.group = '\0';
                    EmitLocalEffect(&effect);
                    EmitLocalEffect(&effect);
                    EmitLocalEffect(&effect);
                    EmitLocalEffect(&effect);
                    effect.type = 0x1d9;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.direction = (char)effects[i].direction;
                    effect.layer = 1;
                    effect.group = '\0';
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

            case 0x1df: if ((effects[i].frame == 2) && (effects[i].tick == 0)) {
                    effect.type = 0x1d8;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.direction = (char)effects[i].direction;
                    effect.layer = 1;
                    effect.group = '\0';
                    EmitLocalEffect(&effect);
                    EmitLocalEffect(&effect);
                    EmitLocalEffect(&effect);
                    EmitLocalEffect(&effect);
                    EmitLocalEffect(&effect);
                    effect.type = 0x1d9;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.direction = (char)effects[i].direction;
                    effect.layer = 1;
                    effect.group = '\0';
                    EmitLocalEffect(&effect);
                    EmitLocalEffect(&effect);
                    EmitLocalEffect(&effect);
                    effect.type = 0x1da;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.direction = (char)effects[i].direction;
                    effect.layer = 1;
                    effect.group = '\0';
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

            case 0x1e0: if ((effects[i].frame == 2) && (effects[i].tick == 0)) {
                    effect.type = 0x1d8;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.direction = (char)effects[i].direction;
                    effect.layer = 1;
                    effect.group = '\0';
                    EmitLocalEffect(&effect);
                    EmitLocalEffect(&effect);
                    EmitLocalEffect(&effect);
                    EmitLocalEffect(&effect);
                    EmitLocalEffect(&effect);
                    effect.type = 0x1d9;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.direction = (char)effects[i].direction;
                    effect.layer = 1;
                    effect.group = '\0';
                    EmitLocalEffect(&effect);
                    EmitLocalEffect(&effect);
                    EmitLocalEffect(&effect);
                    effect.type = 0x1da;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.direction = (char)effects[i].direction;
                    effect.layer = 1;
                    effect.group = '\0';
                    EmitLocalEffect(&effect);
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

            case 0x1ef: effects[i].vx = -0.02;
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

            case 0x1f0: if ((actionState != 0x53 && actionState != 0x54 && actionState != 0x55 && actionState != 0x56) || (actionState == 0x53 && animationFrame > 1) || (actionState == 0x54 && animationFrame > 1)) {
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

            case 0x1f1: if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (localEffectA[i] == 0)) {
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

            case 0x1f2: if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (localEffectA[i] == 0)) {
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

            case 499: effects[i].x = positionX;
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
