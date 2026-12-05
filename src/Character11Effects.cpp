// Mio complete local-effect update at 0x00594EA0.
#include "CharacterViews.h"
#include <cstdlib>

void Character11::Slot07()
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
                    effects[i].remainingHitCount = 1;
                    effects[i].vx = 0.5;
                    effects[i].vy = -2.8;
                }
                effects[i].vy = effects[i].vy + 0.05;
                if (((effects[i].y >= 0.0) && (effects[i].vy > 0.0)) || (1 < effects[i].collisionState)) {
                    effects[i].frame = 1;
                    effects[i].vy = -1.5;
                    effect.type = 0x191;
                    effect.x = (double)((int)(positionX));
                    effect.y = (double)((int)(positionY));
                    effect.group = 0;
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x192;
                    EmitLocalEffect(&effect);
                    effect.type = 0x193;
                    EmitLocalEffect(&effect);
                    pendingCharacterSoundSlot = 2;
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
                            RemoveLocalEffect((short)i);
                        }
                    }
                }
                break;

            case 0x191:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vx = (-1.0 - (double)((rand()) < 16000) * 0.5) - (double)((rand()) < 16000) * 1.0;
                    effects[i].vy = -1.5;
                }
                effects[i].vy = effects[i].vy + 0.05;
                if (effects[i].y >= 0.0 && effects[i].vy > 0.0) {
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
                            RemoveLocalEffect((short)i);
                        }
                    }
                }
                break;

            case 0x192:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vx = ((double)(rand() < 16000) * 0.5 + 1.0) + (double)(rand() < 16000) * 1.0;
                    effects[i].vy = -1.1;
                }
                effects[i].vy = effects[i].vy + 0.05;
                if (effects[i].y >= 0.0 && effects[i].vy > 0.0) {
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
                            RemoveLocalEffect((short)i);
                        }
                    }
                }
                break;

            case 0x193:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vx = ((double)((rand()) < 16000) * 0.5) - (double)((rand()) < 16000) * 1.0;
                    effects[i].vy = -1.3;
                }
                effects[i].vy = effects[i].vy + 0.05;
                if (effects[i].y >= 0.0 && effects[i].vy > 0.0) {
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
                            RemoveLocalEffect((short)i);
                        }
                    }
                }
                break;

            case 0x194:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    effects[i].vy = (double)((unsigned short)RandomRange(0,10)) * 0.1 + 1.5;
                    effects[i].vx = 2.1 - (double)((unsigned short)RandomRange(0,5)) * 0.1;
                }
                effects[i].vx = effects[i].vx - 0.02;
                if (effects[i].vx < 0.1) {
                    effects[i].vx = 0.1;
                }
                effects[i].vy = effects[i].vy - 0.02;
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
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    effects[i].vx = 6.0;
                    effects[i].vy = 0.0;
                }
                if (effects[i].frame == 1) {
                    effects[i].vy = effects[i].vy + 0.04;
                }
                ++effects[i].tick;
                if ((effects[i].collisionState == 3) && (effects[i].frame == 0)) {
                    effects[i].vx = 0.0;
                    effects[i].frame = 2;
                    effects[i].tick = 0;
                    pendingCharacterSoundSlot = 5;
                    (*opponentSlot)->hitstopFrames = (*opponentSlot)->hitstopFrames + 0x3c;
                    effects[i].collisionState = 0;
                    break;
                }
                else if (effects[i].collisionState > 1) {
                    effects[i].vx = -1.0;
                    effects[i].vy = -2.0;
                    effects[i].frame = 1;
                    effects[i].tick = 0;
                    effects[i].collisionState = 0;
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
                    if (((effects[i].x < -100.0) || (effects[i].x > 800.0)) || (effects[i].y > 30.0)) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x196:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    effects[i].vx = 6.0;
                    effects[i].vy = 0.0;
                }
                if ((effects[i].frame == 0) && ((effects[i].x < -960.0 || (effects[i].x > 1640.0)))) {
                    effects[i].frame = 1;
                    effects[i].x = -effects[i].x;
                }
                if (effects[i].frame == 2) {
                    effects[i].vy = effects[i].vy + 0.04;
                }
                ++effects[i].tick;
                if ((effects[i].collisionState == 3) && (effects[i].frame <= 1)) {
                    effects[i].vx = 0.0;
                    effects[i].frame = 3;
                    effects[i].tick = 0;
                    pendingCharacterSoundSlot = 5;
                    (*opponentSlot)->hitstopFrames = (*opponentSlot)->hitstopFrames + 0x3c;
                    effects[i].collisionState = 0;
                    break;
                }
                else if (effects[i].collisionState > 1) {
                    effects[i].vx = -1.0;
                    effects[i].vy = -2.0;
                    effects[i].frame = 2;
                    effects[i].tick = 0;
                    effects[i].collisionState = 0;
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
                    if ((effects[i].frame > 0) && (((effects[i].x < -2000.0 || (effects[i].x > 2000.0)) || (effects[i].y > 30.0)))) {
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
                effects[i].vx = effects[i].vx - 0.05;
                effects[i].vy = effects[i].vy - 0.02;
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame -= 2;
                    }
                }
                if (((effects[i].x < -100.0) || (effects[i].x > 800.0)) || (effects[i].y > 0.0)) {
                    RemoveLocalEffect((short)i);
                }
                break;

            case 0x199:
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

            case 0x19a:
                if ((effects[i].frame == 2) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    if (effects[i].y < -190.0) {
                        effect.type = 0x19a;
                        effect.x = (double)((int)(effects[i].x));
                        effect.y = (double)(((int)(effects[i].y)) + 0xa0);
                        effect.direction = (char)facing;
                        effect.group = 2;
                        effect.layer = 1;
                        effect.owner = 1;
                        EmitLocalEffect(&effect);
                    }
                    else {
                        effect.type = 0x199;
                        effect.x = (double)((int)(effects[i].x));
                        effect.y = 0.0;
                        effect.direction = (char)facing;
                        effect.group = 2;
                        effect.layer = 1;
                        effect.owner = 1;
                        EmitLocalEffect(&effect);
                    }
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
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                }
                effects[i].vy = effects[i].vy + 0.045;
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                if (effects[i].y > 100.0) {
                    RemoveLocalEffect((short)i);
                }
                break;

            case 0x19c:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                }
                effects[i].vy = effects[i].vy + 0.035;
                if (((1 < effects[i].collisionState) || (effects[i].y > 0.0)) && (localEffectA[i] == 0)) {
                    pendingCharacterSoundSlot = 7;
                    effects[i].remainingHitCount = 0;
                    ++localEffectA[i];
                    effects[i].vy = -1.5;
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
                if (effects[i].y > 100.0) {
                    RemoveLocalEffect((short)i);
                }
                break;

            case 0x19d:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                }
                effects[i].vy = effects[i].vy + 0.04;
                if (((1 < effects[i].collisionState) || (effects[i].y > 0.0)) && (effects[i].frame == 0)) {
                    pendingContextSoundSlot = 1;
                    effects[i].remainingHitCount = 0;
                    ++effects[i].frame;
                    effects[i].vy = -1.5;
                    effect.type = 0x19e;
                    effect.x = (double)((int)(effects[i].x));
                    effect.y = (double)(((int)(effects[i].y)) - 0xf);
                    effect.direction = (char)facing;
                    effect.group = 0;
                    effect.layer = 1;
                    EmitLocalEffect(&effect);
                    effect.type = 0x19f;
                    effect.x = (double)((int)(effects[i].x));
                    effect.y = (double)(((int)(effects[i].y)) + 0xf);
                    effect.direction = (char)facing;
                    effect.group = 0;
                    effect.layer = 1;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1a0;
                    effect.x = (double)(((int)(effects[i].x)) + 0xf);
                    effect.y = (double)((int)(effects[i].y));
                    effect.direction = (char)facing;
                    effect.group = 0;
                    effect.layer = 1;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1a1;
                    effect.x = (double)(((int)(effects[i].x)) - 0xf);
                    effect.y = (double)((int)(effects[i].y));
                    effect.direction = (char)facing;
                    effect.group = 0;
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
                if (effects[i].y > 100.0) {
                    RemoveLocalEffect((short)i);
                }
                break;

            case 0x19e:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vy = (double)((unsigned short)RandomRange(0,10)) * 0.1 + -1.0;
                    effects[i].vx = (double)((unsigned short)RandomRange(0,10)) * 0.1 + 0.5;
                }
                effects[i].vy = effects[i].vy + 0.04;
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                if (effects[i].y > 100.0) {
                    RemoveLocalEffect((short)i);
                }
                break;

            case 0x19f:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vy = (double)((unsigned short)RandomRange(0,10)) * 0.1 + -1.3;
                    effects[i].vx = (double)((unsigned short)RandomRange(0,10)) * 0.1 + 0.9;
                }
                effects[i].vy = effects[i].vy + 0.04;
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                if (effects[i].y > 100.0) {
                    RemoveLocalEffect((short)i);
                }
                break;

            case 0x1a0:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vy = (double)((unsigned short)RandomRange(0,10)) * 0.1 + -1.0;
                    effects[i].vx = (double)((unsigned short)RandomRange(0,10)) * 0.1 + -0.5;
                }
                effects[i].vy = effects[i].vy + 0.04;
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                if (effects[i].y > 100.0) {
                    RemoveLocalEffect((short)i);
                }
                break;

            case 0x1a1:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vy = (double)((unsigned short)RandomRange(0,10)) * 0.1 + -0.8;
                    effects[i].vx = (double)((unsigned short)RandomRange(0,10)) * 0.1 + -0.9;
                }
                effects[i].vy = effects[i].vy + 0.04;
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                if (effects[i].y > 100.0) {
                    RemoveLocalEffect((short)i);
                }
                break;

            case 0x1a2:
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (localEffectA[i] == 0)) {
                    effects[i].remainingHitCount = 7;
                    effects[i].vx = 1.0;
                    ++localEffectA[i];
                }
                effects[i].vx = effects[i].vx + 0.02;
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if (((((effects[i].frame == 2) || (effects[i].frame == 5)) || ((effects[i].frame == 8 || ((effects[i].frame == 0xb || (effects[i].frame == 0xe)))))) || (effects[i].frame == 0x11)) || ((effects[i].frame == 0x14 || (effects[i].frame == 0x17)))) {
                        effects[i].collisionState = 0;
                    }
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame = 0;
                    }
                }
                if (((effects[i].x < -100.0) || (effects[i].x > 800.0)) || (effects[i].y > 0.0)) {
                    RemoveLocalEffect((short)i);
                }
                break;

            case 0x1a3:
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

            case 0x1a4:
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (localEffectA[i] == 0)) {
                    effects[i].remainingHitCount = 1;
                    effects[i].vx = 2.3;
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
                if ((effects[i].x < -420.0) || (effects[i].x > 1060.0)) {
                    RemoveLocalEffect((short)i);
                }
                break;

            case 0x1a5:
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (localEffectA[i] == 0)) {
                    effects[i].remainingHitCount = 1;
                    effects[i].vx = 2.6;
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
                if ((effects[i].x < -420.0) || (effects[i].x > 1060.0)) {
                    RemoveLocalEffect((short)i);
                }
                break;

            case 0x1a6:
                if (((effects[i].frame == 3) && (effects[i].tick == 0x1e)) && (effects[i].y == 0.0)) {
                    effect.type = 0x19a;
                    effect.x = (double)(((int)(effects[i].x)) - (char)effects[i].direction * 0xf);
                    effect.y = -556.0;
                    effect.direction = (char)facing;
                    effect.group = 2;
                    effect.layer = 1;
                    effect.owner = 1;
                    pendingCharacterSoundSlot = 6;
                    EmitLocalEffect(&effect);
                }
                if (((effects[i].frame == 3) && (effects[i].tick == 0x27)) && (effects[i].y == 0.0)) {
                    effect.type = 0x19a;
                    effect.x = (double)(((int)(effects[i].x)) + (char)effects[i].direction * 6);
                    effect.y = -564.0;
                    effect.direction = (char)facing;
                    effect.group = 2;
                    effect.layer = 1;
                    effect.owner = 1;
                    pendingCharacterSoundSlot = 6;
                    EmitLocalEffect(&effect);
                }
                if (((effects[i].frame == 3) && (effects[i].tick == 0x30)) && (effects[i].y == 0.0)) {
                    effect.type = 0x19a;
                    effect.x = (double)(((int)(effects[i].x)) - (char)effects[i].direction * 0x24);
                    effect.y = -560.0;
                    effect.direction = (char)facing;
                    effect.group = 2;
                    effect.layer = 1;
                    effect.owner = 1;
                    pendingCharacterSoundSlot = 6;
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

            case 0x1a7:
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (localEffectA[i] == 0)) {
                    effects[i].remainingHitCount = 1;
                    effects[i].vx = 3.0;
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
                if ((effects[i].x < -420.0) || (effects[i].x > 1060.0)) {
                    RemoveLocalEffect((short)i);
                }
                break;

            case 0x1a8:
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (localEffectA[i] == 0)) {
                    effects[i].remainingHitCount = 7;
                    effects[i].vx = 1.0;
                    ++localEffectA[i];
                }
                if (localEffectB[i] < 0) {
                    effect.type = 0x1a3;
                    effect.x = (double)(((int)(effects[i].x)) + (char)effects[i].direction * 0x28);
                    effect.y = (double)((int)(effects[i].y));
                    effect.direction = (char)facing;
                    effect.group = 2;
                    effect.layer = 1;
                    EmitLocalEffect(&effect);
                    localEffectB[i] = 0x12;
                }
                --localEffectB[i];
                effects[i].vx = effects[i].vx + 0.03;
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if (((((effects[i].frame == 2) || (effects[i].frame == 5)) || ((effects[i].frame == 8 || ((effects[i].frame == 0xb || (effects[i].frame == 0xe)))))) || (effects[i].frame == 0x11)) || ((effects[i].frame == 0x14 || (effects[i].frame == 0x17)))) {
                        effects[i].collisionState = 0;
                    }
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame = 1;
                    }
                }
                if (((effects[i].x < -100.0) || (effects[i].x > 800.0)) || (effects[i].y > 0.0)) {
                    RemoveLocalEffect((short)i);
                }
                break;

            case 0x1a9:
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (localEffectA[i] == 0)) {
                    effects[i].remainingHitCount = 7;
                    effects[i].vx = 1.0;
                    ++localEffectA[i];
                }
                effect.type = 0x24;
                effect.x = (double)(int)((((int)(effects[i].x)) + 0x28) - ((unsigned short)RandomRange(0,0x50)));
                effect.y = (double)(int)((((int)(effects[i].y)) + 0x28) - ((unsigned short)RandomRange(0,0x50)));
                effect.group = 2;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                if (localEffectB[i] < 0) {
                    effect.type = 0x1a3;
                    effect.x = (double)(((int)(effects[i].x)) + (char)effects[i].direction * 0x28);
                    effect.y = (double)((int)(effects[i].y));
                    effect.direction = (char)facing;
                    effect.group = 2;
                    effect.layer = 1;
                    EmitLocalEffect(&effect);
                    localEffectB[i] = 6;
                    if ((effects[i].y > -80.0) && (localEffectC[i] < 0)) {
                        effect.type = 0x1f;
                        effect.x = (double)((int)(effects[i].x));
                        effect.y = 0.0;
                        effect.group = 0;
                        effect.layer = 1;
                        effect.facing = (int)((char)effects[i].direction == -1);
                        contextOwner->EmitEffect(&effect);
                        localEffectC[i] = 3;
                    }
                    --localEffectC[i];
                }
                --localEffectB[i];
                effects[i].vx = effects[i].vx + 0.04;
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if (((effects[i].frame == 2) || (effects[i].frame == 5)) || ((effects[i].frame == 8 || ((((effects[i].frame == 0xb || (effects[i].frame == 0xe)) || (effects[i].frame == 0x11)) || ((effects[i].frame == 0x14 || (effects[i].frame == 0x17)))))))) {
                        effects[i].collisionState = 0;
                    }
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame = 1;
                    }
                }
                if (((effects[i].x < -100.0) || (effects[i].x > 800.0)) || (effects[i].y > 0.0)) {
                    RemoveLocalEffect((short)i);
                }
                break;

            case 0x1aa:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    effects[i].vx = 6.0;
                    effects[i].vy = -4.5;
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
                if (effects[i].y < -640.0) {
                    RemoveLocalEffect((short)i);
                }
                break;

            case 0x1ab:
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                if (poseStateC == 1.0) {
                    RemoveLocalEffect((short)i);
                    (*opponentSlot)->ResetPose();
                    (*opponentSlot)->actionState = 0x79;
                }
                break;

            case 0x1ac:
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                if (poseStateC == 1.0) {
                    RemoveLocalEffect((short)i);
                    (*opponentSlot)->ResetPose();
                    (*opponentSlot)->actionState = 0x79;
                }
                break;

            case 0x1ad:
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                if (poseStateC == 1.0) {
                    RemoveLocalEffect((short)i);
                    (*opponentSlot)->ResetPose();
                    (*opponentSlot)->actionState = 0x79;
                }
                break;

            case 0x1ae:
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                if (poseStateC == 1.0) {
                    RemoveLocalEffect((short)i);
                    (*opponentSlot)->ResetPose();
                    (*opponentSlot)->actionState = 0x79;
                }
                break;

            case 0x1af:
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                if (poseStateC == 1.0) {
                    RemoveLocalEffect((short)i);
                    (*opponentSlot)->ResetPose();
                    (*opponentSlot)->actionState = 0x79;
                }
                break;

            case 0x1b0:
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                if (poseStateB == 1.0) {
                    effects[i].tick = 0;
                    effects[i].type = 0x1b1;
                }
                break;

            case 0x1b1:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vx = 0.0;
                    effects[i].vy = -15.0;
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
                if (effects[i].y < -640.0) {
                    RemoveLocalEffect((short)i);
                }
                break;

            case 0x1b2:
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                if (poseStateC == 1.0) {
                    RemoveLocalEffect((short)i);
                    (*opponentSlot)->ResetPose();
                    (*opponentSlot)->actionState = 0x79;
                }
                break;

            case 0x1b3:
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                if (poseStateC == 1.0) {
                    RemoveLocalEffect((short)i);
                    (*opponentSlot)->ResetPose();
                    (*opponentSlot)->actionState = 0x79;
                }
                break;

            case 0x1b4:
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                if (poseStateC == 1.0) {
                    RemoveLocalEffect((short)i);
                    (*opponentSlot)->ResetPose();
                    (*opponentSlot)->actionState = 0x79;
                }
                break;

            case 0x1b5:
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                if (poseStateC == 1.0) {
                    RemoveLocalEffect((short)i);
                    (*opponentSlot)->ResetPose();
                    (*opponentSlot)->actionState = 0x79;
                }
                break;

            case 0x1b6:
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                if (poseStateC == 1.0) {
                    RemoveLocalEffect((short)i);
                    (*opponentSlot)->ResetPose();
                    (*opponentSlot)->actionState = 0x79;
                }
                break;

            case 0x1b7:
                if ((effects[i].frame == 1) && (effects[i].tick == 0)) {
                    pendingCharacterSoundSlot = 10;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        effect.type = 0x1bb;
                        effect.x = (double)((int)((*opponentSlot)->positionX));
                        effect.y = 0.0;
                        effect.direction = (char)facing;
                        effect.layer = 1;
                        effect.group = 2;
                        EmitLocalEffect(&effect);
                        effects[i].tick = 0;
                        effects[i].frame = 0;
                        effects[i].type = 0x1b8;
                        effects[i].vy = -15.0;
                        poseStateB = 1.0;
                        pendingCharacterSoundSlot = 8;
                    }
                }
                break;

            case 0x1b8:
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                if (effects[i].y < -640.0) {
                    RemoveLocalEffect((short)i);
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
                if (poseStateC == 1.0) {
                    RemoveLocalEffect((short)i);
                }
                break;

            case 0x1bb:
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                if (effects[i].y < -640.0) {
                    RemoveLocalEffect((short)i);
                }
                break;

            case 0x1c6:
                effects[i].frame = 0;
                if (animationFrame == 4) {
                    effects[i].frame = 1;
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
                if ((actionState != 0xdd) || (4 < animationFrame)) {
                    RemoveLocalEffect((short)i);
                }
                break;

            case 0x1ba:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 2;
                }
                if (actionState != 0x144 || (actionState == 0x144 && animationFrame > 5)) {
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
                            effects[i].frame = 0;
                        }
                    }
                }
                break;

            case 0x1bc:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].remainingHitCount = 1;
                    effects[i].vy = poseStateC;
                    effects[i].vx = 2.8 - poseStateC / 2.0;
                }
                effects[i].vx = effects[i].vx - 0.02;
                if (effects[i].vx < 0.1) {
                    effects[i].vx = 0.1;
                }
                effects[i].vy = effects[i].vy - 0.02;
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

            case 0x1bd:
                effects[i].x = positionX;
                effects[i].y = positionY - 50.0;
                if (actionState != 0xfc || (actionState == 0xfc && animationFrame > 5)) {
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
                            effects[i].frame = 7;
                        }
                    }
                }
                break;

            case 0x1be:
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

            case 0x1bf:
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
                    if (effects[i].frame >= frameCount) {
                        RemoveLocalEffect((short)i);
                    }
                }
                break;

            case 0x1c1:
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
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (localEffectA[i] == 0)) {
                    ++localEffectA[i];
                    effects[i].vx = 0.5;
                    effects[i].vy = -1.8;
                }
                effects[i].vy = effects[i].vy + 0.05;
                if (effects[i].y > 100.0) {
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
                            --effects[i].frame;
                        }
                    }
                }
                break;

            case 0x1c3:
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
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (localEffectA[i] == 0)) {
                    ++localEffectA[i];
                    effects[i].vx = 0.4;
                    effects[i].vy = -1.7;
                }
                effects[i].vy = effects[i].vy + 0.05;
                if (effects[i].y > 100.0) {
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
                            --effects[i].frame;
                        }
                    }
                }
                break;

            case 0x1c5:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effect.type = 0x1a6;
                    effect.x = (double)((int)(effects[i].x));
                    effect.y = -3.0;
                    effect.direction = (char)facing;
                    effect.layer = 0;
                    effect.group = 0;
                    effect.owner = 1;
                    EmitLocalEffect(&effect);
                }
                if ((effects[i].frame == 1) && (effects[i].tick == 0)) {
                    effect.type = 0x1a6;
                    effect.x = (double)(((int)(effects[i].x)) + (char)facing * 0x1b);
                    effect.y = 0.0;
                    effect.direction = (char)facing;
                    effect.layer = 0;
                    effect.group = 0;
                    effect.owner = 1;
                    EmitLocalEffect(&effect);
                }
                if ((effects[i].frame == 2) && (effects[i].tick == 0)) {
                    effect.type = 0x1a6;
                    effect.x = (double)(((int)(effects[i].x)) + (char)facing * 9);
                    effect.y = 4.0;
                    effect.direction = (char)facing;
                    effect.layer = 0;
                    effect.group = 0;
                    effect.owner = 1;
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

            case 0x1c7:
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

            case 0x1c8:
                if ((effects[i].frame == 0) && (effects[i].tick == 0)) {
                    effects[i].vx = 1.5;
                    localEffectA[i] = 0;
                    effects[i].remainingHitCount = 1;
                }
                if ((effects[i].frame == 1) && (effects[i].tick == 0)) {
                    effect.type = 0x1c7;
                    effect.x = (double)(int)((((int)(effects[i].x)) + 0x1e) - ((unsigned short)RandomRange(0,0x50)));
                    effect.y = (double)(int)((((int)(effects[i].y)) + 0x14) - ((unsigned short)RandomRange(0,0x28)));
                    effect.direction = (char)facing;
                    effect.layer = 1;
                    effect.group = 2;
                    EmitLocalEffect(&effect);
                    pendingContextSoundSlot = 1;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        if (localEffectA[i] < 6) {
                            ++localEffectA[i];
                            effects[i].frame = 1;
                            effects[i].remainingHitCount = 1;
                            effects[i].collisionState = 0;
                            break;
                        }
                        else {
                            RemoveLocalEffect((short)i);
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
                if ((actionState != 0x53 && actionState != 0x54 && actionState != 0x55 && actionState != 0x56) ||
                (actionState == 0x53 && animationFrame > 1) || (actionState == 0x54 && animationFrame > 1)) {
                    effect.type = 0x1f1;
                    effect.x = (double)(((int)(positionX)) + (char)facing * 0x17);
                    effect.y = (double)(((int)(positionY)) - 4);
                    effect.group = 0;
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f1;
                    effect.x = (double)(((int)(positionX)) - (char)facing * 4);
                    effect.y = (double)(((int)(positionY)) - 6);
                    effect.group = 0;
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f1;
                    effect.x = (double)(((int)(positionX)) - (char)facing * 0xe);
                    effect.y = (double)(((int)(positionY)) - 0x1a);
                    effect.group = 0;
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f1;
                    effect.x = (double)((int)(positionX));
                    effect.y = (double)((int)(positionY));
                    effect.group = 0;
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f1;
                    effect.x = (double)(((int)(positionX)) + (char)facing * 0x1e);
                    effect.y = (double)(((int)(positionY)) - 0x28);
                    effect.group = 0;
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f1;
                    effect.x = (double)(((int)(positionX)) - (char)facing * 0x19);
                    effect.y = (double)(((int)(positionY)) - 0x50);
                    effect.group = 0;
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f2;
                    effect.x = (double)(((int)(positionX)) - (char)facing * 0x23);
                    effect.y = (double)(((int)(positionY)) - 0x2a);
                    effect.group = 0;
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f2;
                    effect.x = (double)(((int)(positionX)) - (char)facing * 0x12);
                    effect.y = (double)(((int)(positionY)) - 0x14);
                    effect.group = 0;
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f2;
                    effect.x = (double)(((int)(positionX)) + (char)facing * 2);
                    effect.y = (double)(((int)(positionY)) - 0x41);
                    effect.group = 0;
                    effect.layer = 1;
                    effect.direction = (char)facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f2;
                    effect.x = (double)(((int)(positionX)) + (char)facing * 0x10);
                    effect.y = (double)(((int)(positionY)) - 0x50);
                    effect.group = 0;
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
                    effects[i].vx = (double)(16000 < rand()) * 1.2 + (double)(16000 < rand()) * 0.7 + (double)(16000 < rand()) * 1.7 + -1.8;
                    effects[i].vy = -1.2 - ((double)(16000 < rand()) * 0.6 + (double)(16000 < rand()) * 0.9 + (double)(16000 < rand()) * 1.4);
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
                    effects[i].vx = (double)(16000 < rand()) + (double)(16000 < rand()) * 0.5 + (double)(16000 < rand()) * 1.5 + -1.5;
                    effects[i].vy = -1.0 - ((double)(16000 < rand()) * 0.5 + (double)(16000 < rand()) * 0.8 + (double)(16000 < rand()) * 1.2);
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
            }
        }
        ++i;
        if (i >= 64) i = 0;
    }
}
