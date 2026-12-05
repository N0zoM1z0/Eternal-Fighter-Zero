// MizukaB complete local-effect update at 0x004DB160.
#include "CharacterViews.h"
#include <cstdlib>

void Character18::Slot07()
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

            case 0x193:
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

            case 0x194:
                if (actionState != 0xd0) {
                    RemoveLocalEffect((short)i);
                }
                effects[i].x = (double)((char)facing * 0x25) + positionX;
                effects[i].y = positionY - 72.0;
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
                effects[i].x = (double)((int)(char)facing << 2) + positionX;
                effects[i].y = positionY + 5.0;
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (((effects[i].frame == 4) && (actionState == 0xd1)) && (animationFrame < 8)) {
                        effects[i].frame -= 2;
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x196:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    pendingCharacterSoundSlot = 0;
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

            case 0x198:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    pendingCharacterSoundSlot = 0;
                }
                if ((((effects[i].frame == 9) && (effects[i].tick == 0)) && (effects[i].x > 0.0)) && (effects[i].x < 640.0)) {
                    effect.type = 0x199;
                    effect.x = (double)((int)effects[i].x + (char)effects[i].direction * 0x3c);
                    effect.y = 0.0;
                    effect.group = '\0';
                    effect.layer = 1;
                    effect.direction = (char)effects[i].direction;
                    EmitLocalEffect(&effect);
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

            case 0x199:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    pendingCharacterSoundSlot = 0;
                }
                if (((effects[i].frame == 9) && (effects[i].tick == 0)) && ((effects[i].x > 0.0 && (effects[i].x < 640.0)))) {
                    effect.type = 0x19a;
                    effect.x = (double)((int)effects[i].x + (char)effects[i].direction * 0x3c);
                    effect.y = 0.0;
                    effect.group = '\0';
                    effect.layer = 1;
                    effect.direction = (char)effects[i].direction;
                    EmitLocalEffect(&effect);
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

            case 0x19a:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    pendingCharacterSoundSlot = 0;
                }
                if ((((effects[i].frame == 9) && (effects[i].tick == 0)) && (effects[i].x > 0.0)) && (effects[i].x < 640.0)) {
                    effect.type = 0x198;
                    effect.x = (double)((int)effects[i].x + (char)effects[i].direction * 0x3c);
                    effect.y = 0.0;
                    effect.group = '\0';
                    effect.layer = 1;
                    effect.direction = (char)effects[i].direction;
                    EmitLocalEffect(&effect);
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

            case 0x19b:
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (localEffectA[i] == 0)) {
                    effects[i].vx = (double)((unsigned short)RandomRange(0,0x14)) * 0.01 + 0.7;
                    effects[i].remainingHitCount = 1;
                    ++localEffectA[i];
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
                if (((effects[i].x < -30.0) && ((char)effects[i].direction == -1)) || ((effects[i].x > 670.0 && ((char)effects[i].direction == '\x01')))) {
                    RemoveLocalEffect((short)i);
                }
                break;

            case 0x19c:
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (localEffectA[i] == 0)) {
                    effects[i].vx = (double)((unsigned short)RandomRange(0,0x14)) * 0.01 + 0.7;
                    effects[i].remainingHitCount = 1;
                    ++localEffectA[i];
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
                if (((effects[i].x < -30.0) && ((char)effects[i].direction == -1)) || ((effects[i].x > 670.0 && ((char)effects[i].direction == '\x01')))) {
                    RemoveLocalEffect((short)i);
                }
                break;

            case 0x19d:
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (localEffectA[i] == 0)) {
                    effects[i].vx = (double)((unsigned short)RandomRange(0,0x14)) * 0.01 + 0.7;
                    effects[i].remainingHitCount = 1;
                    ++localEffectA[i];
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
                if (((effects[i].x < -30.0) && ((char)effects[i].direction == -1)) || ((effects[i].x > 670.0 && ((char)effects[i].direction == '\x01')))) {
                    RemoveLocalEffect((short)i);
                }
                break;

            case 0x19e:
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (localEffectA[i] == 0)) {
                    effects[i].vx = (double)((unsigned short)RandomRange(0,0x14)) * 0.01 + 0.7;
                    effects[i].remainingHitCount = 1;
                    ++localEffectA[i];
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
                if (((effects[i].x < -30.0) && ((char)effects[i].direction == -1)) || ((effects[i].x > 670.0 && ((char)effects[i].direction == '\x01')))) {
                    RemoveLocalEffect((short)i);
                }
                break;

            case 0x19f:
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (localEffectA[i] == 0)) {
                    effects[i].vx = (double)((unsigned short)RandomRange(0,0x14)) * 0.01 + 0.7;
                    effects[i].remainingHitCount = 1;
                    ++localEffectA[i];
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
                if (((effects[i].x < -30.0) && ((char)effects[i].direction == -1)) || ((effects[i].x > 670.0 && ((char)effects[i].direction == '\x01')))) {
                    RemoveLocalEffect((short)i);
                }
                break;

            case 0x1a0:
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (localEffectA[i] == 0)) {
                    effects[i].vx = (double)((unsigned short)RandomRange(0,0x14)) * 0.01 + 0.7;
                    effects[i].remainingHitCount = 1;
                    ++localEffectA[i];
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
                if (((effects[i].x < -30.0) && ((char)effects[i].direction == -1)) || ((effects[i].x > 670.0 && ((char)effects[i].direction == '\x01')))) {
                    RemoveLocalEffect((short)i);
                }
                break;

            case 0x1a1:
                if ((effects[i].frame == 3) && (effects[i].tick == 0)) {
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                    effects[i].remainingHitCount = 5;
                }
                if ((effects[i].frame > 4 && effects[i].frame < 0x26 && (actionState == 0xfa || actionState == 0xfb) && animationFrame == 0xd) || ((actionState == 0x106 || actionState == 0x107) && animationFrame == 0xe)) {

                    effects[i].vx = 3.0;
                    effects[i].ax = -0.05;
                    effects[i].vy = 0.0;
                    effects[i].remainingHitCount = 3;
                    effects[i].tick = 0;
                    effects[i].frame = 0;
                    effects[i].type = 0x1a4;

                    break;
                }
                if ((effects[i].frame > 3 && effects[i].frame < 0x26 && effects[i].remainingHitCount == 0) || (actionState > 0x31 && actionState < 0x96 && effects[i].frame < 0x26) || (actionState > 0xf9 && actionState < 0xfc && effects[i].frame < 0x26 && animationFrame == 0) || (actionState > 0x105 && actionState < 0x108 && effects[i].frame < 0x26 && animationFrame == 0)) {

                    effects[i].tick = 0;
                    effects[i].frame = 0x26;

                    break;
                }

                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    ++localEffectC[i];
                    if (5 < localEffectC[i]) {
                        effects[i].collisionState = 0;
                        localEffectC[i] = 0;
                    }
                    if (effects[i].frame == 0x25) {
                        if ((localEffectA[i] < 0) || ((localEffectA[i] < 1 && (effects[i].y < -38.0)))) {
                            effects[i].frame = 4;
                            ++localEffectA[i];
                        }
                        else {
                            effects[i].vx = 0.0;
                            effects[i].frame = 0x29;
                        }
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }

                break;

            case 0x1a2:
                if ((effects[i].frame == 3) && (effects[i].tick == 0)) {
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                    effects[i].remainingHitCount = 5;
                }
                if ((effects[i].frame > 4 && effects[i].frame < 0x26 && (actionState == 0xfa || actionState == 0xfb) && animationFrame == 0xd) || ((actionState == 0x106 || actionState == 0x107) && animationFrame == 0xe)) {

                    effects[i].vx = 3.5;
                    effects[i].ax = -0.04;
                    effects[i].vy = 0.0;
                    effects[i].remainingHitCount = 5;
                    effects[i].tick = 0;
                    effects[i].frame = 0;
                    effects[i].type = 0x1a4;

                    break;
                }
                if ((effects[i].frame > 3 && effects[i].frame < 0x26 && effects[i].remainingHitCount == 0) || (actionState > 0x31 && actionState < 0x96 && effects[i].frame < 0x26) || (actionState > 0xf9 && actionState < 0xfc && effects[i].frame < 0x26 && animationFrame == 0) || (actionState > 0x105 && actionState < 0x108 && effects[i].frame < 0x26 && animationFrame == 0)) {

                    effects[i].tick = 0;
                    effects[i].frame = 0x26;

                    break;
                }

                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    ++localEffectC[i];
                    if (5 < localEffectC[i]) {
                        effects[i].collisionState = 0;
                        localEffectC[i] = 0;
                    }
                    if (effects[i].frame == 0x25) {
                        if ((localEffectA[i] < 0) || ((localEffectA[i] < 1 && (effects[i].y < -38.0)))) {
                            effects[i].frame = 4;
                            ++localEffectA[i];
                        }
                        else {
                            effects[i].vx = 0.0;
                            effects[i].frame = 0x29;
                        }
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }

                break;

            case 0x1a3:
                if ((effects[i].frame == 3) && (effects[i].tick == 0)) {
                    effects[i].vx = 0.35;
                    effects[i].remainingHitCount = 1;
                }
                effects[i].vx = effects[i].vx + 0.005;
                if ((effects[i].collisionState == 3) && (effects[i].frame < 0x25)) {

                    effects[i].tick = 0;
                    effects[i].frame = 0x25;
                    effects[i].vx = 0.0;
                    pendingCharacterSoundSlot = 0xc;

                    break;
                }
                if (effects[i].collisionState > 1 && effects[i].frame < 0x25) {

                    effects[i].tick = 0;
                    effects[i].frame = 0x28;
                    effects[i].vx = 0.0;

                    break;
                }

                if ((effects[i].frame == 0x25) && (effects[i].collisionState == 3)) {
                    (*opponentSlot)->ResetFrame();
                    (*opponentSlot)->ResetPose();
                    (*opponentSlot)->actionState = 0x79;
                    effects[i].collisionState = 0;
                }
                if ((effects[i].frame > 3 && effects[i].frame < 0x26 && (short)effects[i].remainingHitCount == 0) || (actionState > 0x31 && actionState < 0x96 && effects[i].frame < 0x26)) {

                    effects[i].tick = 0;
                    effects[i].frame = 0x26;

                    break;
                }

                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame == 0x25) {
                        if (localEffectA[i] < 6) {
                            effects[i].frame = 4;
                            ++localEffectA[i];
                        }
                        else {
                            effects[i].vx = 0.0;
                            effects[i].frame = 0x28;
                        }
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                        if ((*opponentSlot)->actionState == 0x79) {
                            (*opponentSlot)->ResetPose();
                            (*opponentSlot)->ResetFrame();
                            (*opponentSlot)->positionY = -480.0;
                            (*opponentSlot)->positionX = positionX;
                            (*opponentSlot)->actionState = 0x3b;
                        }
                    }
                }

                break;

            case 0x1a4:
                effects[i].vx = effects[i].vx + effects[i].ax;
                if (effects[i].vx < 0.0) {
                    effects[i].vx = 0.0;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    ++localEffectC[i];
                    if (5 < localEffectC[i]) {
                        effects[i].collisionState = 0;
                        localEffectC[i] = 0;
                    }
                    if ((effects[i].frame == 0x25) && (effects[i].vx > 0.0)) {
                        effects[i].frame = 4;
                        ++localEffectA[i];
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x1b5:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    pendingCharacterSoundSlot = 1;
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

            case 0x1a5:
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (effects[i].remainingHitCount = 1, localEffectA[i] == 0)) {
                    effects[i].vy = -1.1;
                    effects[i].vx = 0.3;
                    ++localEffectA[i];
                }
                if ((animationFrame == 1) && (poseStateA == 0x1e)) {
                    RemoveLocalEffect((short)i);
                }
                effects[i].vx = effects[i].vx - 0.002;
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
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (effects[i].remainingHitCount = 1, localEffectA[i] == 0)) {
                    effects[i].vy = -1.1;
                    effects[i].vx = 0.3;
                    ++localEffectA[i];
                }
                if ((animationFrame == 1) && (poseStateA == 0x1e)) {
                    RemoveLocalEffect((short)i);
                }
                effects[i].vx = effects[i].vx - 0.002;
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
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (effects[i].remainingHitCount = 1, localEffectA[i] == 0)) {
                    effects[i].vy = -1.1;
                    effects[i].vx = 0.3;
                    ++localEffectA[i];
                }
                if ((animationFrame == 1) && (poseStateA == 0x1e)) {
                    RemoveLocalEffect((short)i);
                }
                effects[i].vx = effects[i].vx - 0.002;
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
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (effects[i].remainingHitCount = 1, localEffectA[i] == 0)) {
                    effects[i].vy = -1.1;
                    effects[i].vx = 0.3;
                    ++localEffectA[i];
                }
                if ((animationFrame == 1) && (poseStateA == 0x1e)) {
                    RemoveLocalEffect((short)i);
                }
                effects[i].vx = effects[i].vx - 0.002;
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
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (effects[i].remainingHitCount = 1, localEffectA[i] == 0)) {
                    effects[i].vy = -1.1;
                    effects[i].vx = 0.3;
                    ++localEffectA[i];
                }
                if ((animationFrame == 1) && (poseStateA == 0x1e)) {
                    RemoveLocalEffect((short)i);
                }
                effects[i].vx = effects[i].vx - 0.002;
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
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (effects[i].remainingHitCount = 1, localEffectA[i] == 0)) {
                    effects[i].vy = -1.1;
                    effects[i].vx = 0.3;
                    ++localEffectA[i];
                }
                if ((animationFrame == 1) && (poseStateA == 0x1e)) {
                    RemoveLocalEffect((short)i);
                }
                effects[i].vx = effects[i].vx - 0.002;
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
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vy = 0.5;
                    effects[i].vx = 2.5;
                }
                if ((poseStateC == 1) && (localEffectC[i] == 0)) {
                    effects[i].remainingHitCount = 1;
                    localEffectA[i] = (int)(effects[i].vx * 100.0);
                    localEffectB[i] = (int)(effects[i].vy * 100.0);
                    localEffectC[i] = 1;
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                }
                if ((poseStateC == 0) && (localEffectC[i] == 1)) {
                    effects[i].remainingHitCount = 1;
                    effects[i].vx = (double)localEffectA[i] * 0.01;
                    effects[i].vy = (double)localEffectB[i] * 0.01;
                    localEffectC[i] = 2;
                }
                if (1 < animationFrame) {
                    RemoveLocalEffect((short)i);
                }
                if (poseStateC != 1) {
                    effects[i].vy = effects[i].vy - 0.01;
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

            case 0x1ad:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vy = 0.5;
                    effects[i].vx = 2.5;
                }
                if ((poseStateC == 1) && (localEffectC[i] == 0)) {
                    effects[i].remainingHitCount = 1;
                    localEffectA[i] = (int)(effects[i].vx * 100.0);
                    localEffectB[i] = (int)(effects[i].vy * 100.0);
                    localEffectC[i] = 1;
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                }
                if ((poseStateC == 0) && (localEffectC[i] == 1)) {
                    effects[i].remainingHitCount = 1;
                    effects[i].vx = (double)localEffectA[i] * 0.01;
                    effects[i].vy = (double)localEffectB[i] * 0.01;
                    localEffectC[i] = 2;
                }
                if (1 < animationFrame) {
                    RemoveLocalEffect((short)i);
                }
                if (poseStateC != 1) {
                    effects[i].vy = effects[i].vy - 0.01;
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

            case 0x1ae:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vy = 0.5;
                    effects[i].vx = 2.5;
                }
                if ((poseStateC == 1) && (localEffectC[i] == 0)) {
                    effects[i].remainingHitCount = 1;
                    localEffectA[i] = (int)(effects[i].vx * 100.0);
                    localEffectB[i] = (int)(effects[i].vy * 100.0);
                    localEffectC[i] = 1;
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                }
                if ((poseStateC == 0) && (localEffectC[i] == 1)) {
                    effects[i].remainingHitCount = 1;
                    effects[i].vx = (double)localEffectA[i] * 0.01;
                    effects[i].vy = (double)localEffectB[i] * 0.01;
                    localEffectC[i] = 2;
                }
                if (1 < animationFrame) {
                    RemoveLocalEffect((short)i);
                }
                if (poseStateC != 1) {
                    effects[i].vy = effects[i].vy - 0.01;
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
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vy = 0.5;
                    effects[i].vx = 2.5;
                }
                if ((poseStateC == 1) && (localEffectC[i] == 0)) {
                    effects[i].remainingHitCount = 1;
                    localEffectA[i] = (int)(effects[i].vx * 100.0);
                    localEffectB[i] = (int)(effects[i].vy * 100.0);
                    localEffectC[i] = 1;
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                }
                if ((poseStateC == 0) && (localEffectC[i] == 1)) {
                    effects[i].remainingHitCount = 1;
                    effects[i].vx = (double)localEffectA[i] * 0.01;
                    effects[i].vy = (double)localEffectB[i] * 0.01;
                    localEffectC[i] = 2;
                }
                if (1 < animationFrame) {
                    RemoveLocalEffect((short)i);
                }
                if (poseStateC != 1) {
                    effects[i].vy = effects[i].vy - 0.01;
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

            case 0x1b0:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vy = 0.5;
                    effects[i].vx = 2.5;
                }
                if ((poseStateC == 1) && (localEffectC[i] == 0)) {
                    effects[i].remainingHitCount = 1;
                    localEffectA[i] = (int)(effects[i].vx * 100.0);
                    localEffectB[i] = (int)(effects[i].vy * 100.0);
                    localEffectC[i] = 1;
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                }
                if ((poseStateC == 0) && (localEffectC[i] == 1)) {
                    effects[i].remainingHitCount = 1;
                    effects[i].vx = (double)localEffectA[i] * 0.01;
                    effects[i].vy = (double)localEffectB[i] * 0.01;
                    localEffectC[i] = 2;
                }
                if (1 < animationFrame) {
                    RemoveLocalEffect((short)i);
                }
                if (poseStateC != 1) {
                    effects[i].vy = effects[i].vy - 0.01;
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

            case 0x1b2:
                if (animationFrame == 1) {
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
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vy = 0.5;
                    effects[i].vx = 2.5;
                }
                if ((effects[i].frame == 2) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    localEffectA[i] = (int)(effects[i].vx * 100.0);
                    localEffectB[i] = (int)(effects[i].vy * 100.0);
                    effects[i].vx = 0.0;
                    effects[i].vy = 0.0;
                    (*opponentSlot)->actionState = 0x45;
                    (*opponentSlot)->positionY = effects[i].y - 81.0;
                    (*opponentSlot)->positionX = effects[i].x;
                    (*opponentSlot)->ResetPose();
                    (*opponentSlot)->ResetFrame();
                    (*opponentSlot)->knockbackVelocityX = -6.0;
                    (*opponentSlot)->knockbackVelocityY = 4.0;
                    (*opponentSlot)->facing = -(char)effects[i].direction;
                }
                if ((effects[i].frame == 2) || (effects[i].frame == 3)) {
                    poseStateA = poseStateA - 1;
                }
                if ((((*opponentSlot)->positionY == 0.0) && (localEffectC[i] == 0)) && (effects[i].frame == 2)) {
                    ApplyDamage(0x170c,500.0);
                    ++localEffectC[i];
                    pendingContextSoundSlot = 0x16;
                }
                if ((*opponentSlot)->actionState == 99) {
                    (*opponentSlot)->frameTick = 0;
                }
                if ((effects[i].frame == 4) && (effects[i].tick == 0)) {
                    effects[i].vx = (double)localEffectA[i] * 0.01;
                    effects[i].vy = (double)localEffectB[i] * 0.01;
                }
                if (((effects[i].frame == 4) && ((int)effects[i].tick == frameDuration - 0xc)) && (((char)roundsWon == '\0' || (((char)roundsWon == '\x01' && (0 < (*opponentSlot)->health)))))) {
                    contextOwner->StartFade(9, 3, 12);
                }
                if (effects[i].frame != 2) {
                    effects[i].vy = effects[i].vy - 0.01;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame == 2) {
                        poseStateC = 1;
                    }
                    if (effects[i].frame == 4) {
                        poseStateC = 0;
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                        poseStateB = (int)effects[i].x;
                        poseStateC = (int)(effects[i].y - 130.0);
                    }
                }
                break;

            case 0x1b7:
                if (((actionState == 0x132) || (actionState == 0x133)) || (actionState == 0x134)) {
                    if (animationFrame == 0x1c) {
                        effects[i].frame = 2;
                    }
                    if ((animationFrame != 0x1c) && (effects[i].frame == 2)) {
                        effects[i].frame = 1;
                    }
                }
                if (((actionState < 0x132) || (0x134 < actionState)) && (effects[i].frame < 4)) {
                    effects[i].frame = 4;
                    effects[i].tick = 0;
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

            case 0x1b8:
                if ((actionState < 0x132) || (0x134 < actionState)) {
                    summonState = 0;
                }
                if (effects[i].frame == 9) {
                    (*opponentSlot)->animationFrame = 1;
                }
                if (effects[i].frame == 10) {
                    (*opponentSlot)->animationFrame = 2;
                }
                if (effects[i].frame == 0xc) {
                    (*opponentSlot)->animationFrame = 3;
                }
                if (effects[i].frame == 0xd) {
                    (*opponentSlot)->animationFrame = 4;
                }
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    effects[i].vy = 1.5;
                    pendingCharacterSoundSlot = 5;
                }
                if (effects[i].frame == 0) {
                    effects[i].vy = effects[i].vy + 0.035;
                    if ((effects[i].collisionState == 3) && (0 < (*opponentSlot)->health)) {
                        effects[i].layer = 0;
                        summonState = 1;
                        effects[i].hitstopFrames = 0x3c;
                        (*opponentSlot)->hitstopFrames = 0x3c;
                        effects[i].collisionState = 0;
                        break;
                    }
                    if (0.0 < effects[i].y + effects[i].vy) {
                        effects[i].y = 0.0;
                        effects[i].vy = 0.0;
                        effects[i].frame = 1;
                        effects[i].tick = 0;
                    }
                }
                if ((effects[i].frame == 2) && (effects[i].tick == 0)) {
                    effects[i].vy = -0.8;
                }
                if (((effects[i].frame == 2) || (effects[i].frame == 3)) && (effects[i].vy = effects[i].vy + 0.035, 0.0 < effects[i].vy + effects[i].y)) {
                    effects[i].y = 0.0;
                    effects[i].vy = 0.0;
                    effects[i].frame = 4;
                    effects[i].tick = 0;
                }
                if (((actionState == 0x132) || (actionState == 0x133)) || (actionState == 0x134)) {
                    if ((effects[i].frame == 1) && (effects[i].tick == 0)) {
                        effects[i].x = 420.0;
                        effects[i].frame = 7;
                        effects[i].tick = 0;
                        effects[i].direction = (char)facing;
                    }
                    if ((effects[i].frame == 7) && (summonTriggerFlag == 1)) {
                        effects[i].frame = 8;
                        effects[i].tick = 0;
                        break;
                    }
                    if ((effects[i].frame == 10) && (summonTriggerFlag == 1)) {
                        effects[i].frame = 0xb;
                        effects[i].tick = 0;
                        break;
                    }
                    if ((effects[i].frame == 0xd) && (summonTriggerFlag == 1)) {
                        effects[i].frame = 0xe;
                        effects[i].tick = 0;
                        break;
                    }

                    if ((summonTriggerFlag == 1) && (((effects[i].frame == 8 || (effects[i].frame == 0xb)) || (effects[i].frame == 0xe)))) {
                        effects[i].hitstopFrames = 0x1e;
                        (*opponentSlot)->hitstopFrames = 0x1e;
                        summonTriggerFlag = 0;
                        if (effects[i].frame == 0xe) {
                            pendingCharacterSoundSlot = 9;
                        }
                    }
                    if ((((effects[i].frame == 8) || (effects[i].frame == 0xb)) && (effects[i].tick == 0xd2)) || ((effects[i].frame == 0xe && (effects[i].tick == 0x294)))) {
                        if (((unsigned short)RandomRange(0,9)) < 5) {
                            pendingCharacterSoundSlot = 6;
                            summonState = 3;
                            ++effects[i].tick;
                            break;
                        }
                        pendingCharacterSoundSlot = 7;
                        summonState = 4;
                    }
                    if ((((effects[i].frame == 8) || (effects[i].frame == 0xb)) && (effects[i].tick == 0x14a)) || ((effects[i].frame == 0xe && (effects[i].tick == 0x30c)))) {
                        if (summonState == 4) {
                            effect.type = 0;
                            effect.x = (double)(int)(*opponentSlot)->positionX;
                            effect.y = -80.0;
                            effect.group = '\x02';
                            effect.layer = 1;
                            effect.palette = 0x16;
                            contextOwner->EmitEffect(&effect);
                            summonState = 5;
                            effects[i].layer = 1;
                            (*opponentSlot)->actionState = 0x47;
                            (*opponentSlot)->ResetPose();
                            (*opponentSlot)->knockbackVelocityY = -13.0;
                            (*opponentSlot)->knockbackVelocityX = 0.0;
                            if (effects[i].frame == 8) {
                                ApplyDamage(0x708,50.0);
                                effects[i].frame = 0xf;
                            }
                            if (effects[i].frame == 0xb) {
                                ApplyDamage(0xdac,50.0);
                                effects[i].frame = 0x12;
                            }
                            if (effects[i].frame == 0xe) {
                                ApplyDamage(0x1964,50.0);
                                effects[i].frame = 0x15;
                            }
                            effects[i].tick = 0;
                            poseStateB = 0xb;
                        }
                        if ((summonState == 3) && (((actionState == 0x132 || ((actionState == 0x133 && (poseStateA == 1)))) || ((actionState == 0x134 && (poseStateA == 2)))))) {
                            effects[i].group = 1;
                            (*opponentSlot)->actionState = 0x3b;
                            (*opponentSlot)->ResetPose();
                            (*opponentSlot)->knockbackVelocityY = -2.0;
                            (*opponentSlot)->knockbackVelocityX = 0.0;
                        }
                    }
                    if ((((effects[i].frame == 8 || effects[i].frame == 0xb) && effects[i].tick == 0x159) || (effects[i].frame == 0xe && effects[i].tick == 0x31b)) && (char)effects[i].group == 1) {
                        RemoveLocalEffect((short)i);
                        break;
                    }

                    if (((actionState == 0x133) || (actionState == 0x134)) && ((animationFrame == 0x1c && (frameTick == 0)))) {
                        pendingCharacterSoundSlot = 8;
                        effects[i].tick = 0;
                        ++effects[i].frame;
                    }

                }

                ++effects[i].tick;
                if ((((effects[i].frame == 0x11) || (effects[i].frame == 0x14)) || (effects[i].frame == 0x17)) && ((int)effects[i].tick == frameDuration - 0xf)) {
                    effects[i].group = 1;
                }
                if ((((effects[i].frame == 0x11) || (effects[i].frame == 0x14)) || (effects[i].frame == 0x17)) && (effects[i].tick == frameDuration)) {
                    RemoveLocalEffect((short)i);
                    summonState = 5;
                    break;
                }
                else if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if (effects[i].frame == 6) {
                        effects[i].group = 1;
                    }
                    if (effects[i].frame == 7) {
                        RemoveLocalEffect((short)i);
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }

                break;

            case 0x1b9:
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

            case 0x1ba:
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

            case 0x1bb:
                effects[i].x = positionX - (double)((char)facing * 7);
                effects[i].y = positionY - 41.0;
                if (actionState != 0xcf) {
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

            case 0x1bc:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    effects[i].SetVelocityPolar(0.0,3.6);
                }
                if (effects[i].collisionState > 0 && effects[i].frame == 0) {

                    effects[i].frame = 1;
                    effects[i].tick = 0;
                    effects[i].vx = -0.9;
                    effects[i].vy = -2.7;

                    break;
                }

                if (effects[i].frame > 0) {
                    effects[i].vy = effects[i].vy + 0.045;
                }
                if (0.0 < effects[i].y + effects[i].vy) {
                    effects[i].y = 0.0;
                    effects[i].vy = -0.5 * effects[i].vy;
                    if ((char)effects[i].group == '\0') {
                        effects[i].group = 1;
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
                    if (effects[i].frame == 1) {
                        --effects[i].frame;
                    }
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame = 1;
                    }
                }
                if (((effects[i].x < -30.0) || (effects[i].x > 670.0)) || (effects[i].y < -510.0)) {
                    RemoveLocalEffect((short)i);
                }

                break;

            case 0x1bd:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    effects[i].SetVelocityPolar(0.0,3.6);
                }
                if (effects[i].collisionState > 0 && effects[i].frame == 0) {

                    effects[i].frame = 1;
                    effects[i].tick = 0;
                    effects[i].vx = -0.9;
                    effects[i].vy = -2.7;

                    break;
                }

                if (effects[i].frame > 0) {
                    effects[i].vy = effects[i].vy + 0.045;
                }
                if (0.0 < effects[i].y + effects[i].vy) {
                    effects[i].y = 0.0;
                    effects[i].vy = -0.5 * effects[i].vy;
                    if ((char)effects[i].group == '\0') {
                        effects[i].group = 1;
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
                    if (effects[i].frame == 1) {
                        --effects[i].frame;
                    }
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame = 1;
                    }
                }
                if (((effects[i].x < -30.0) || (effects[i].x > 670.0)) || (effects[i].y < -510.0)) {
                    RemoveLocalEffect((short)i);
                }

                break;

            case 0x1be:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    effects[i].SetVelocityPolar(0.0,3.6);
                }
                if (effects[i].collisionState > 0 && effects[i].frame == 0) {

                    effects[i].frame = 1;
                    effects[i].tick = 0;
                    effects[i].vx = -0.9;
                    effects[i].vy = -2.7;

                    break;
                }

                if (effects[i].frame > 0) {
                    effects[i].vy = effects[i].vy + 0.045;
                }
                if (0.0 < effects[i].y + effects[i].vy) {
                    effects[i].y = 0.0;
                    effects[i].vy = -0.5 * effects[i].vy;
                    if ((char)effects[i].group == '\0') {
                        effects[i].group = 1;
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
                    if (effects[i].frame == 1) {
                        --effects[i].frame;
                    }
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame = 1;
                    }
                }
                if (((effects[i].x < -30.0) || (effects[i].x > 670.0)) || (effects[i].y < -510.0)) {
                    RemoveLocalEffect((short)i);
                }

                break;

            case 0x1bf:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    effects[i].SetVelocityPolar(0.0,3.6);
                }
                if (effects[i].collisionState > 0 && effects[i].frame == 0) {

                    effects[i].frame = 1;
                    effects[i].tick = 0;
                    effects[i].vx = -0.9;
                    effects[i].vy = -2.7;

                    break;
                }

                if (effects[i].frame > 0) {
                    effects[i].vy = effects[i].vy + 0.045;
                }
                if (0.0 < effects[i].y + effects[i].vy) {
                    effects[i].y = 0.0;
                    effects[i].vy = -0.5 * effects[i].vy;
                    if ((char)effects[i].group == '\0') {
                        effects[i].group = 1;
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
                    if (effects[i].frame == 1) {
                        --effects[i].frame;
                    }
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame = 1;
                    }
                }
                if (((effects[i].x < -30.0) || (effects[i].x > 670.0)) || (effects[i].y < -510.0)) {
                    RemoveLocalEffect((short)i);
                }

                break;

            case 0x1c0:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    effects[i].SetVelocityPolar(-35.0,3.6);
                }
                if (effects[i].collisionState > 0 && effects[i].frame == 0) {

                    effects[i].frame = 1;
                    effects[i].tick = 0;
                    effects[i].vx = -0.9;
                    effects[i].vy = -2.7;

                    break;
                }

                if (effects[i].frame > 0) {
                    effects[i].vy = effects[i].vy + 0.045;
                }
                if (0.0 < effects[i].y + effects[i].vy) {
                    effects[i].y = 0.0;
                    effects[i].vy = -0.5 * effects[i].vy;
                    if ((char)effects[i].group == '\0') {
                        effects[i].group = 1;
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
                    if (effects[i].frame == 1) {
                        --effects[i].frame;
                    }
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame = 1;
                    }
                }
                if (((effects[i].x < -30.0) || (effects[i].x > 670.0)) || (effects[i].y < -510.0)) {
                    RemoveLocalEffect((short)i);
                }

                break;

            case 0x1c1:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    effects[i].SetVelocityPolar(-60.0,3.6);
                }
                if (effects[i].collisionState > 0 && effects[i].frame == 0) {

                    effects[i].frame = 1;
                    effects[i].tick = 0;
                    effects[i].vx = -0.9;
                    effects[i].vy = -2.7;

                    break;
                }

                if (effects[i].frame > 0) {
                    effects[i].vy = effects[i].vy + 0.045;
                }
                if (0.0 < effects[i].y + effects[i].vy) {
                    effects[i].y = 0.0;
                    effects[i].vy = -0.5 * effects[i].vy;
                    if ((char)effects[i].group == '\0') {
                        effects[i].group = 1;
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
                    if (effects[i].frame == 1) {
                        --effects[i].frame;
                    }
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame = 1;
                    }
                }
                if (((effects[i].x < -30.0) || (effects[i].x > 670.0)) || (effects[i].y < -510.0)) {
                    RemoveLocalEffect((short)i);
                }

                break;

            case 0x1c2:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    effects[i].SetVelocityPolar(-60.0,3.6);
                }
                if (effects[i].collisionState > 0 && effects[i].frame == 0) {

                    effects[i].frame = 1;
                    effects[i].tick = 0;
                    effects[i].vx = -0.9;
                    effects[i].vy = -2.7;

                    break;
                }

                if (effects[i].frame > 0) {
                    effects[i].vy = effects[i].vy + 0.045;
                }
                if (0.0 < effects[i].y + effects[i].vy) {
                    effects[i].y = 0.0;
                    effects[i].vy = -0.5 * effects[i].vy;
                    if ((char)effects[i].group == '\0') {
                        effects[i].group = 1;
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
                    if (effects[i].frame == 1) {
                        --effects[i].frame;
                    }
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame = 1;
                    }
                }
                if (((effects[i].x < -30.0) || (effects[i].x > 670.0)) || (effects[i].y < -510.0)) {
                    RemoveLocalEffect((short)i);
                }

                break;

            case 0x1c3:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    effects[i].SetVelocityPolar(-85.0,3.6);
                }
                if (effects[i].collisionState > 0 && effects[i].frame == 0) {

                    effects[i].frame = 1;
                    effects[i].tick = 0;
                    effects[i].vx = -0.9;
                    effects[i].vy = -2.7;

                    break;
                }

                if (effects[i].frame > 0) {
                    effects[i].vy = effects[i].vy + 0.045;
                }
                if (0.0 < effects[i].y + effects[i].vy) {
                    effects[i].y = 0.0;
                    effects[i].vy = -0.5 * effects[i].vy;
                    if ((char)effects[i].group == '\0') {
                        effects[i].group = 1;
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
                    if (effects[i].frame == 1) {
                        --effects[i].frame;
                    }
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame = 1;
                    }
                }
                if (((effects[i].x < -30.0) || (effects[i].x > 670.0)) || (effects[i].y < -510.0)) {
                    RemoveLocalEffect((short)i);
                }

                break;

            case 0x1c4:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    pendingCharacterSoundSlot = 4;
                }
                if ((((effects[i].frame == 4) && (effects[i].tick == 0)) && (animationFrame < 0xc)) && (localEffectA[i] == 2)) {
                    effect.type = 0x1c4;
                    effect.x = (double)((int)effects[i].x + (char)effects[i].direction * 0x3c);
                    effect.y = effects[i].y;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.direction = (char)effects[i].direction;
                    EmitLocalEffect(&effect);
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if ((effects[i].frame == 5) && (localEffectA[i] < 4)) {
                        ++localEffectA[i];
                        effects[i].frame -= 2;
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x1c5:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].SetVelocityPolar(0.0,3.6);
                }
                if (effects[i].x > 370.0) {
                    effect.type = 0;
                    effect.x = (double)((int)positionX + (char)facing * 0x14);
                    effect.y = (double)(int)effects[i].y;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.palette = 2;
                    contextOwner->EmitEffect(&effect);
                    RemoveLocalEffect((short)i);
                    summonTriggerFlag = 1;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if (effects[i].frame == 1) {
                        --effects[i].frame;
                    }
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame = 0;
                    }
                }
                break;

            case 0x1c6:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].SetVelocityPolar(0.0,3.6);
                }
                if (effects[i].x > 370.0) {
                    effect.type = 0;
                    effect.x = (double)((int)positionX + (char)facing * 0x14);
                    effect.y = (double)(int)effects[i].y;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.palette = 2;
                    contextOwner->EmitEffect(&effect);
                    RemoveLocalEffect((short)i);
                    summonTriggerFlag = 1;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if (effects[i].frame == 1) {
                        --effects[i].frame;
                    }
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame = 0;
                    }
                }
                break;

            case 0x1c7:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].SetVelocityPolar(0.0,3.6);
                }
                if (effects[i].x > 370.0) {
                    effect.type = 0;
                    effect.x = (double)((int)positionX + (char)facing * 0x14);
                    effect.y = (double)(int)effects[i].y;
                    effect.group = '\x02';
                    effect.layer = 1;
                    effect.palette = 2;
                    contextOwner->EmitEffect(&effect);
                    RemoveLocalEffect((short)i);
                    summonTriggerFlag = 1;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if (effects[i].frame == 1) {
                        --effects[i].frame;
                    }
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame = 0;
                    }
                }
                break;

            case 0x1c8:
                effects[i].direction = (char)savedEffectDirection;
                if ((effects[i].frame == 1) && (effects[i].tick == 0)) {
                    effects[i].vx = 1.5;
                    effects[i].vy = -2.3;
                }
                if (effects[i].y < 0.0) {
                    effects[i].vy = effects[i].vy + 0.035;
                }
                if ((effects[i].frame == 1) && ((*opponentSlot)->actionState == 0x71)) {
                    effects[i].frame = 2;
                    effects[i].tick = 0;
                    effects[i].vx = 0.0;
                }
                if ((effects[i].frame == 2) && (0.0 < effects[i].vy + effects[i].y)) {
                    effects[i].y = 0.0;
                    effects[i].vy = 0.0;
                    effects[i].vx = 0.0;
                    effects[i].frame = 3;
                    effects[i].tick = 0;
                }
                if ((((2 < effects[i].frame) && (effects[i].frame < 6)) && (localEffectA[i] == 0)) && (effects[i].vx = 2.1, (*opponentSlot)->actionState == 0x40)) {
                    effects[i].vx = 0.0;
                    effects[i].frame = 6;
                    effects[i].tick = 0;
                }
                if (7 < effects[i].frame) {
                    effects[i].vx = 3.1;
                }
                if (((effects[i].x < -30.0) || (effects[i].x > 670.0)) && (7 < effects[i].frame)) {
                    RemoveLocalEffect((short)i);
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if (effects[i].frame == 6) {
                        effects[i].frame -= 3;
                    }
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame -= 3;
                    }
                }
                break;

            case 0x1c9:
                savedEffectDirection = (int)(char)effects[i].direction;
                if ((effects[i].frame == 1) && (effects[i].tick == 0)) {
                    effects[i].vx = 0.0;
                    effects[i].vy = -2.3;
                }
                if (effects[i].y < 0.0) {
                    effects[i].vy = effects[i].vy + 0.035;
                }
                if ((effects[i].frame == 1) && (0.0 < (*opponentSlot)->positionY - effects[i].y)) {
                    effect.type = 0;
                    effect.x = (double)((int)positionX + (char)facing * 0x25);
                    effect.y = (double)((int)positionY - 0x2a);
                    effect.group = '\x02';
                    effect.layer = 1;
                    contextOwner->EmitEffect(&effect);
                    pendingContextSoundSlot = 0x1a;
                    (*opponentSlot)->actionState = 0x71;
                    (*opponentSlot)->frameTick = 0;
                    (*opponentSlot)->animationFrame = 0;
                    (*opponentSlot)->ResetFrame();
                    effects[i].frame = 2;
                    effects[i].tick = 0;
                }
                if (effects[i].frame == 2) {
                    (*opponentSlot)->positionY = effects[i].y - 50.0;
                    (*opponentSlot)->positionX = effects[i].x;
                    if (0.0 < effects[i].vy + effects[i].y) {
                        effects[i].y = 0.0;
                        effects[i].vy = 0.0;
                        effects[i].vx = 0.0;
                        effects[i].frame = 3;
                        effects[i].tick = 0;
                        effects[i].direction = 1;
                        savedEffectDirection = 1;
                        if (effects[i].x > 320.0) {
                            effects[i].direction = 0xff;
                            savedEffectDirection = -1;
                        }
                    }
                }
                if (((2 < effects[i].frame) && (effects[i].frame < 6)) && (localEffectA[i] == 0)) {
                    effects[i].vx = 2.1;
                    (*opponentSlot)->positionY = effects[i].y - 50.0;
                    (*opponentSlot)->positionX = effects[i].x;
                    if ((160.0 < effects[i].x - positionX) || (effects[i].x - positionX < -160.0)) {
                        effects[i].frame = 6;
                        effects[i].vx = 0.0;
                        effects[i].tick = 0;
                        (*opponentSlot)->animationFrame = 0;
                        (*opponentSlot)->frameTick = 0;
                        (*opponentSlot)->facing = -(char)effects[i].direction;
                        (*opponentSlot)->knockbackVelocityX = -2.1;
                        (*opponentSlot)->knockbackVelocityY = -1.5;
                        (*opponentSlot)->actionState = 0x40;
                        ApplyDamage(800,750.0);
                        (*opponentSlot)->airActionDisabled = 0;
                        (*opponentSlot)->airActionLockFrames = 0x78;
                    }
                }
                if (7 < effects[i].frame) {
                    effects[i].vx = 3.1;
                }
                if (((effects[i].x < -30.0) || (effects[i].x > 670.0)) && (7 < effects[i].frame)) {
                    RemoveLocalEffect((short)i);
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if (effects[i].frame == 6) {
                        effects[i].frame -= 3;
                    }
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame -= 3;
                    }
                }
                break;

            case 0x1ca:
                effects[i].direction = (char)savedEffectDirection;
                if ((effects[i].frame == 1) && (effects[i].tick == 0)) {
                    effects[i].vx = -1.5;
                    effects[i].vy = -2.3;
                }
                if (effects[i].y < 0.0) {
                    effects[i].vy = effects[i].vy + 0.035;
                }
                if ((effects[i].frame == 1) && ((*opponentSlot)->actionState == 0x71)) {
                    effects[i].frame = 2;
                    effects[i].tick = 0;
                    effects[i].vx = 0.0;
                }
                if ((effects[i].frame == 2) && (0.0 < effects[i].vy + effects[i].y)) {
                    effects[i].y = 0.0;
                    effects[i].vy = 0.0;
                    effects[i].vx = 0.0;
                    effects[i].frame = 3;
                    effects[i].tick = 0;
                }
                if ((((2 < effects[i].frame) && (effects[i].frame < 6)) && (localEffectA[i] == 0)) && (effects[i].vx = 2.1, (*opponentSlot)->actionState == 0x40)) {
                    effects[i].vx = 0.0;
                    effects[i].frame = 6;
                    effects[i].tick = 0;
                }
                if (7 < effects[i].frame) {
                    effects[i].vx = 3.1;
                }
                if (((effects[i].x < -30.0) || (effects[i].x > 670.0)) && (7 < effects[i].frame)) {
                    RemoveLocalEffect((short)i);
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if (effects[i].frame == 6) {
                        effects[i].frame -= 3;
                    }
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame -= 3;
                    }
                }
                break;

            case 0x1cb:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 99;
                    pendingCharacterSoundSlot = 0xd;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].collisionState = 0;
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x1cc:
                effects[i].x = (double)((char)facing * 0x38) + positionX;
                effects[i].y = positionY - 44.0;
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (((effects[i].frame == 4) && (actionState == 0xd2)) && (animationFrame < 9)) {
                        effects[i].frame -= 2;
                    }
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x1cd:
                if (effects[i].tick == 0) {
                    effect.owner = 1;
                    effect.type = localEffectA[i] + 0x19b;
                    if ((char)effects[i].direction == -1) {
                        effect.x = (double)(int)((((contextOwner->cameraBounds.left) - 0x14) - (int)((unsigned short)RandomRange(0,0x14))) - poseStateB * 8);
                    }
                    if ((char)effects[i].direction == '\x01') {
                        effect.x = (double)(int)((contextOwner->cameraBounds.right) + 0x14 + (int)((unsigned short)RandomRange(0,0x14)) + poseStateB * 8);
                    }
                    effect.y = (double)(int)(4 - (int)((unsigned short)RandomRange(0,4)));
                    effect.castShadow = 1;
                    effect.direction = -(char)effects[i].direction;
                    effect.group = '\0';
                    effect.layer = 1;
                    ++localEffectA[i];
                    if (5 < localEffectA[i]) {
                        localEffectA[i] = 0;
                    }
                    EmitLocalEffect(&effect);
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        if (localEffectB[i] < 0xd) {
                            effects[i].frame = 0;
                            ++localEffectB[i];
                            break;
                        }
                        else {
                            RemoveLocalEffect((short)i);
                        }
                    }
                }
                break;

            case 0x1ce:
                if (effects[i].tick == 0) {
                    effect.owner = 1;
                    effect.type = localEffectA[i] + 0x19b;
                    if ((char)effects[i].direction == '\x01') {
                        effect.x = (double)(int)((((contextOwner->cameraBounds.left) - 0x14) - (int)((unsigned short)RandomRange(0,0x14))) - poseStateB * 8);
                    }
                    if ((char)effects[i].direction == -1) {
                        effect.x = (double)(int)((contextOwner->cameraBounds.right) + 0x14 + (int)((unsigned short)RandomRange(0,0x14)) + poseStateB * 8);
                    }
                    effect.y = (double)(int)(4 - (int)((unsigned short)RandomRange(0,4)));
                    effect.castShadow = 1;
                    effect.direction = (char)effects[i].direction;
                    effect.group = '\0';
                    effect.layer = 1;
                    ++localEffectA[i];
                    if (5 < localEffectA[i]) {
                        localEffectA[i] = 0;
                    }
                    EmitLocalEffect(&effect);
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        if (localEffectB[i] < 0xd) {
                            effects[i].frame = 0;
                            ++localEffectB[i];
                            break;
                        }
                        else {
                            RemoveLocalEffect((short)i);
                        }
                    }
                }
                break;

            case 0x1cf:
                if (effects[i].tick == 0) {
                    effect.owner = 1;
                    effect.type = localEffectA[i] + 0x19b;
                    effect.x = (double)(int)((int)(positionX) - (((unsigned short)RandomRange(0,0x14)) + 0x154 + poseStateB * 8) * (int)(char)facing);
                    effect.y = (double)(int)(4 - (int)((unsigned short)RandomRange(0,4)));
                    effect.castShadow = 1;
                    effect.direction = (char)effects[i].direction;
                    effect.group = '\0';
                    effect.layer = 1;
                    ++localEffectA[i];
                    if (5 < localEffectA[i]) {
                        localEffectA[i] = 0;
                    }
                    EmitLocalEffect(&effect);
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        if (localEffectB[i] < 0x23) {
                            effects[i].frame = 0;
                            ++localEffectB[i];
                            break;
                        }
                        else {
                            RemoveLocalEffect((short)i);
                        }
                    }
                }
                break;

            case 0x1d0:
                effects[i].remainingHitCount = 99;
                if (animationFrame > 0x31 && animationFrame < 0x96) {

                    RemoveLocalEffect((short)i);

                    break;
                }

                if (actionState == 0x13d) {
                    if (animationFrame == 7) {
                        effects[i].x = (double)((int)(char)facing << 5) + positionX;
                        effects[i].y = positionY - 21.0;
                    }
                    if (animationFrame == 8) {
                        effects[i].x = (double)((char)facing * 0x17) + positionX;
                        effects[i].y = positionY - 60.0;
                        effects[i].layer = 0;
                    }
                    if (animationFrame == 9) {
                        effects[i].x = (double)((char)facing * 0x13) + positionX;
                        effects[i].y = positionY - 78.0;
                        effects[i].layer = 0;
                    }
                    if (animationFrame == 10) {
                        effects[i].x = (double)((int)(char)facing << 4) + positionX;
                        effects[i].y = positionY - 80.0;
                        effects[i].layer = 0;
                    }
                    if (animationFrame == 0xb) {
                        effects[i].x = (double)((char)facing * 0xf) + positionX;
                        effects[i].y = positionY - 81.0;
                        effects[i].layer = 0;
                    }
                    if (animationFrame == 0xc) {
                        effects[i].frame = 5;
                        effects[i].x = positionX - (double)((char)facing * 3);
                        effects[i].y = positionY - 96.0;
                        effects[i].layer = 0;
                    }
                    if (animationFrame == 0xd) {
                        effects[i].x = positionX - (double)((char)facing * 0x21);
                        effects[i].y = positionY - 84.0;
                        effects[i].layer = 0;
                    }
                    if (animationFrame == 0xe) {
                        effects[i].x = positionX - (double)((char)facing * 0x23);
                        effects[i].y = positionY - 81.0;
                        effects[i].layer = 0;
                    }
                    if (animationFrame == 0xf) {
                        effects[i].x = positionX - (double)((char)facing * 0x24);
                        effects[i].y = positionY - 76.0;
                        effects[i].layer = 0;
                    }
                    if (animationFrame == 0x10) {
                        effects[i].x = (double)((char)facing * 0x34) + positionX;
                        effects[i].y = positionY - 38.0;
                        effects[i].layer = 1;
                    }
                    if ((animationFrame == 0x11) && (effects[i].frame < 0x27)) {
                        effects[i].x = (double)((char)facing * 0x14) + positionX;
                        effects[i].y = positionY + 2.0;
                        effects[i].layer = 1;
                        effects[i].frame = 0x27;
                        effects[i].tick = 0;
                    }
                }
                if (effects[i].frame >= 0x27) {
                    if (localEffectA[i] == 0) {
                        effect.owner = 1;
                        effect.type = 0x1d4;
                        effect.ignoreOwnerHitstun = 1;
                        effect.x = effects[i].x;
                        effect.y = effects[i].y;
                        effect.owner = 1;
                        effect.direction = (char)facing;
                        effect.group = '\x02';
                        effect.layer = 1;
                        EmitLocalEffect(&effect);
                        effects[i].vx = 2.0;
                        effects[i].vy = 2.0;
                        effects[i].remainingHitCount = 5;
                        ++localEffectA[i];
                    }
                    if (0.0 < effects[i].y + velocityY) {
                        effects[i].y = 0.0;
                        effects[i].frame = 0;
                        effects[i].tick = 0;
                        effects[i].type = 0x1d1;
                        effects[i].vy = 0.0;
                        effects[i].vx = 0.0;
                        effects[i].remainingHitCount = 0;
                        break;
                    }
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if ((((effects[i].frame == 1) || (effects[i].frame == 0x31)) || (effects[i].frame == 0x2c)) || (effects[i].frame == 0x36)) {
                        effects[i].collisionState = 0;
                    }
                    if (effects[i].frame == 0x27) {
                        effects[i].frame -= 20;
                    }
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame -= 20;
                        effects[i].collisionState = 0;
                    }
                }

                break;

            case 0x1d1:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    effects[i].collisionState = 0;
                    pendingCharacterSoundSlot = 4;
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

            case 0x1d2:
                effects[i].remainingHitCount = 99;
                if (animationFrame > 0x31 && animationFrame < 0x96) {

                    RemoveLocalEffect((short)i);

                    break;
                }

                if (actionState == 0x13e) {
                    if (animationFrame == 7) {
                        effects[i].x = (double)((int)(char)facing << 5) + positionX;
                        effects[i].y = positionY - 21.0;
                    }
                    if (animationFrame == 8) {
                        effects[i].x = (double)((char)facing * 0x17) + positionX;
                        effects[i].y = positionY - 60.0;
                        effects[i].layer = 0;
                    }
                    if (animationFrame == 9) {
                        effects[i].x = (double)((char)facing * 0x13) + positionX;
                        effects[i].y = positionY - 78.0;
                        effects[i].layer = 0;
                    }
                    if (animationFrame == 10) {
                        effects[i].x = (double)((int)(char)facing << 4) + positionX;
                        effects[i].y = positionY - 80.0;
                        effects[i].layer = 0;
                    }
                    if (animationFrame == 0xb) {
                        effects[i].x = (double)((char)facing * 0xf) + positionX;
                        effects[i].y = positionY - 81.0;
                        effects[i].layer = 0;
                    }
                    if (animationFrame == 0xc) {
                        effects[i].frame = 5;
                        effects[i].x = positionX - (double)((char)facing * 3);
                        effects[i].y = positionY - 96.0;
                        effects[i].layer = 0;
                    }
                    if (animationFrame == 0xd) {
                        effects[i].x = positionX - (double)((char)facing * 0x21);
                        effects[i].y = positionY - 84.0;
                        effects[i].layer = 0;
                    }
                    if (animationFrame == 0xe) {
                        effects[i].x = positionX - (double)((char)facing * 0x23);
                        effects[i].y = positionY - 81.0;
                        effects[i].layer = 0;
                    }
                    if (animationFrame == 0xf) {
                        effects[i].x = positionX - (double)((char)facing * 0x24);
                        effects[i].y = positionY - 76.0;
                        effects[i].layer = 0;
                    }
                    if (animationFrame == 0x10) {
                        effects[i].x = (double)((char)facing * 0x34) + positionX;
                        effects[i].y = positionY - 38.0;
                        effects[i].layer = 1;
                    }
                    if ((animationFrame == 0x11) && (effects[i].frame < 0x27)) {
                        effects[i].x = (double)((char)facing * 0x14) + positionX;
                        effects[i].y = positionY + 2.0;
                        effects[i].layer = 1;
                        effects[i].frame = 0x27;
                        effects[i].tick = 0;
                    }
                }
                if (effects[i].frame >= 0x27) {
                    if (localEffectA[i] == 0) {
                        effect.owner = 1;
                        effect.type = 0x1d4;
                        effect.ignoreOwnerHitstun = 1;
                        effect.x = effects[i].x;
                        effect.y = effects[i].y;
                        effect.owner = 1;
                        effect.direction = (char)facing;
                        effect.group = '\x02';
                        effect.layer = 1;
                        EmitLocalEffect(&effect);
                        effects[i].vx = 2.0;
                        effects[i].vy = 2.0;
                        effects[i].remainingHitCount = 5;
                        ++localEffectA[i];
                    }
                    if (0.0 < effects[i].y + velocityY) {
                        effects[i].y = 0.0;
                        effects[i].frame = 0;
                        effects[i].tick = 0;
                        effects[i].type = 0x1d3;
                        effects[i].vy = 0.0;
                        effects[i].vx = 0.0;
                        effects[i].remainingHitCount = 0;
                        break;
                    }
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if ((((effects[i].frame == 1) || (effects[i].frame == 0x31)) || (effects[i].frame == 0x2c)) || (effects[i].frame == 0x36)) {
                        effects[i].collisionState = 0;
                    }
                    if (effects[i].frame == 0x27) {
                        effects[i].frame -= 20;
                    }
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame -= 20;
                        effects[i].collisionState = 0;
                    }
                }

                break;

            case 0x1d3:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    effects[i].collisionState = 0;
                    pendingCharacterSoundSlot = 4;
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

            case 0x1d4:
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

            case 0x1d5:
                effects[i].remainingHitCount = 99;
                if (animationFrame > 0x31 && animationFrame < 0x96) {

                    RemoveLocalEffect((short)i);

                    break;
                }

                if (actionState == 0x13f) {
                    if (animationFrame == 7) {
                        effects[i].x = (double)((int)(char)facing << 5) + positionX;
                        effects[i].y = positionY - 21.0;
                    }
                    if (animationFrame == 8) {
                        effects[i].x = (double)((char)facing * 0x17) + positionX;
                        effects[i].y = positionY - 60.0;
                        effects[i].layer = 0;
                    }
                    if (animationFrame == 9) {
                        effects[i].x = (double)((char)facing * 0x13) + positionX;
                        effects[i].y = positionY - 78.0;
                        effects[i].layer = 0;
                    }
                    if (animationFrame == 10) {
                        effects[i].x = (double)((int)(char)facing << 4) + positionX;
                        effects[i].y = positionY - 80.0;
                        effects[i].layer = 0;
                    }
                    if (animationFrame == 0xb) {
                        effects[i].x = (double)((char)facing * 0xf) + positionX;
                        effects[i].y = positionY - 81.0;
                        effects[i].layer = 0;
                    }
                    if (animationFrame == 0xc) {
                        effects[i].frame = 5;
                        effects[i].x = positionX - (double)((char)facing * 3);
                        effects[i].y = positionY - 96.0;
                        effects[i].layer = 0;
                    }
                    if (animationFrame == 0xd) {
                        effects[i].x = positionX - (double)((char)facing * 0x21);
                        effects[i].y = positionY - 84.0;
                        effects[i].layer = 0;
                    }
                    if (animationFrame == 0xe) {
                        effects[i].x = positionX - (double)((char)facing * 0x23);
                        effects[i].y = positionY - 81.0;
                        effects[i].layer = 0;
                    }
                    if (animationFrame == 0xf) {
                        effects[i].x = positionX - (double)((char)facing * 0x24);
                        effects[i].y = positionY - 76.0;
                        effects[i].layer = 0;
                    }
                    if (animationFrame == 0x10) {
                        effects[i].x = (double)((char)facing * 0x34) + positionX;
                        effects[i].y = positionY - 38.0;
                        effects[i].layer = 1;
                    }
                    if ((animationFrame == 0x11) && (effects[i].frame < 0x27)) {
                        effects[i].x = (double)((char)facing * 0x14) + positionX;
                        effects[i].y = positionY + 2.0;
                        effects[i].layer = 1;
                        effects[i].frame = 0x27;
                        effects[i].tick = 0;
                    }
                }
                if (effects[i].frame >= 0x27) {
                    if (localEffectA[i] == 0) {
                        effect.owner = 1;
                        effect.type = 0x1d4;
                        effect.ignoreOwnerHitstun = 1;
                        effect.x = effects[i].x;
                        effect.y = effects[i].y;
                        effect.owner = 1;
                        effect.direction = (char)facing;
                        effect.group = '\x02';
                        effect.layer = 1;
                        EmitLocalEffect(&effect);
                        effects[i].vx = 2.0;
                        effects[i].vy = 2.0;
                        effects[i].remainingHitCount = 5;
                        ++localEffectA[i];
                    }
                    if (0.0 < effects[i].y + velocityY) {
                        effects[i].y = 0.0;
                        effects[i].frame = 0;
                        effects[i].tick = 0;
                        effects[i].type = 0x1d6;
                        effects[i].vy = 0.0;
                        effects[i].vx = 0.0;
                        effects[i].remainingHitCount = 0;
                        break;
                    }
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if ((((effects[i].frame == 1) || (effects[i].frame == 0x31)) || (effects[i].frame == 0x2c)) || (effects[i].frame == 0x36)) {
                        effects[i].collisionState = 0;
                    }
                    if (effects[i].frame == 0x27) {
                        effects[i].frame -= 20;
                    }
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame -= 20;
                        effects[i].collisionState = 0;
                    }
                }

                break;

            case 0x1d6:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    effects[i].collisionState = 0;
                    pendingCharacterSoundSlot = 4;
                }
                if ((((effects[i].frame == 0xf) && (effects[i].tick == 0)) && (effects[i].x + (double)((char)effects[i].direction * 0x78) < 720.0)) && (-80.0 < effects[i].x + (double)((char)effects[i].direction * 0x78))) {
                    effect.owner = 1;
                    effect.type = 0x1d6;
                    effect.x = effects[i].x + (double)((char)facing * 0x78);
                    effect.y = 0.0;
                    effect.owner = 1;
                    effect.direction = (char)effects[i].direction;
                    effect.group = '\x02';
                    effect.layer = 1;
                    EmitLocalEffect(&effect);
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
