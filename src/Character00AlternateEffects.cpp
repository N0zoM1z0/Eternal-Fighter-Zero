// Nanase complete alternate local-effect update at 0x00497540.
#include "../workbench/nanase-effects/CharacterViews.h"
#include <cstdlib>
struct Character00Layout {
    unsigned char inherited[0x3138];
    int poseStateA, poseStateB, poseStateC, freezeEffectActive, alternateModeTimer;
    int localEffectA[64], localEffectB[64], localEffectC[64];
    int summonActive, trackedEffectX, trackedEffectY;
    char alternateMode;
    void SetAlternateMode(char);
};
#define C00 (reinterpret_cast<Character00Layout *>(this))
void Character00::UpdateAlternateEffects() {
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
                if (C00->localEffectA[i] == 0) {
                    effects[i].remainingHitCount = 99;
                    ++C00->localEffectA[i];
                    effects[i].collisionState = 0;
                }
                if (C00->localEffectB[i] >= 15) {
                    C00->localEffectB[i] = 0;
                    effects[i].collisionState = 0;
                }
                C00->localEffectB[i] = C00->localEffectB[i] + 1;
                effects[i].vx = 3.0;
                effects[i].vy = 1.8;
                if (effects[i].x > 620.0) {
                    effects[i].x = 620.0;
                    effects[i].vx = 0.0;
                }
                if (effects[i].x < 20.0) {
                    effects[i].x = 20.0;
                    effects[i].vx = 0.0;
                }
                if (effects[i].y > 0.0) {
                    effects[i].type = 0x193;
                    effects[i].frame = 0;
                    effects[i].tick = 0;
                    effects[i].vx = 0.8;
                    effects[i].vy = -3.1;
                    effects[i].ay = 0.02;
                    effect.type = 0x192;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = 0.0;
                    effect.direction = facing;
                    pendingCharacterSoundSlot = 2;
                    effect.layer = 1;
                    effect.group = 2;
                    EmitLocalEffect(&effect);
                    break;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame -= 2;
                    }
                }
                break;

            case 0x191:
                effect.type = 0x22;
                effect.x = (double)(int)(((int)(effects[i].x) + 0x28) - (unsigned short)RandomRange(0,0x50));
                effect.y = (double)(int)(((int)(effects[i].y) + 0x14) - (unsigned short)RandomRange(0,0x28));
                effect.group = 2;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                if (C00->localEffectA[i] == 0) {
                    effects[i].remainingHitCount = 99;
                    ++C00->localEffectA[i];
                    effects[i].collisionState = 0;
                }
                effects[i].vx = 3.0;
                effects[i].vy = 1.8;
                if (effects[i].y > 0.0) {
                    RemoveLocalEffect((short)i);
                }
                if (effects[i].x > 620.0) {
                    effects[i].x = 620.0;
                    effects[i].vx = 0.0;
                }
                if (effects[i].x < 20.0) {
                    effects[i].x = 20.0;
                    effects[i].vx = 0.0;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame = 0;
                        effects[i].collisionState = 0;
                    }
                }
                break;

            case 0x192:
                if (effects[i].frame == 1) {
                    effects[i].remainingHitCount = 1;
                }
                if ((effects[i].frame < 0xc) && ((unsigned short)RandomRange(0,100) < 10)) {
                    effect.type = 0x1ab;
                    effect.x = (double)(int)((effects[i].x - 50.0) + (double)(unsigned short)RandomRange(0,100));
                    effect.y = (double)(int) (effects[i].y - (double)(unsigned short)RandomRange(0,100));
                    effect.group = 2;
                    effect.direction = facing;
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

            case 0x193:
                effects[i].vy = effects[i].vy + effects[i].ay;
                if (effects[i].y + effects[i].vy > 0.0) {
                    effects[i].vy = 0.0;
                    effects[i].vx = 0.0;
                    effects[i].y = 0.0;
                    effects[i].ay = 0.0;
                    effects[i].frame = 0;
                    effects[i].tick = 0;
                    effects[i].type = 0x194;
                    break;
                }
                if (effects[i].x > 620.0) {
                    effects[i].x = 620.0;
                    effects[i].vx = -effects[i].vx;
                }
                if (effects[i].x < 20.0) {
                    effects[i].x = 20.0;
                    effects[i].vx = -effects[i].vx;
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

            case 0x194:
                if (effects[i].x - positionX < 30.0 && effects[i].x - positionX > -30.0 && buttonPulse[3] == 1 &&
                    actionState < 3) {
                    RemoveLocalEffect((short)i);
                    actionState = 299;
                    ResetPose();
                    C00->SetAlternateMode(0);
                    C00->summonActive = 0;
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

            case 0x195:
                if ((0x31 < actionState) && (actionState < 0x96)) {
                    effects[i].remainingHitCount = 0;
                }
                if (C00->localEffectA[i] == 0) {
                    effects[i].vx = (double)(unsigned short)RandomRange(0,10) * 0.1;
                    effects[i].vy = -2.0 - (double)(unsigned short)RandomRange(0,10) * 0.1;
                    effects[i].remainingHitCount = 1;
                    ++C00->localEffectA[i];
                }
                effects[i].vy = effects[i].vy + 0.035;
                if (effects[i].vy + effects[i].y > 0.0 && effects[i].group == 0) {
                    effects[i].vy = -effects[i].vy * 0.5;
                    effects[i].group = 1;
                    effects[i].remainingHitCount = 0;
                    effect.type = (unsigned short)RandomRange(0,1) + 0x199;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = 0.0;
                    effect.direction = facing;
                    effect.layer = 1;
                    effect.group = 0;
                    EmitLocalEffect(&effect);
                    effect.type = (unsigned short)RandomRange(0,1) + 0x199;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = 0.0;
                    EmitLocalEffect(&effect);
                    effect.type = (unsigned short)RandomRange(0,1) + 0x199;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = 0.0;
                    EmitLocalEffect(&effect);
                    pendingCharacterSoundSlot = 1;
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

            case 0x196:
                if ((0x31 < actionState) && (actionState < 0x96)) {
                    effects[i].remainingHitCount = 0;
                }
                if (C00->localEffectA[i] == 0) {
                    effects[i].vx = (double)(unsigned short)RandomRange(0,5) * 0.1;
                    effects[i].vy = -2.3 - (double)(unsigned short)RandomRange(0,10) * 0.1;
                    effects[i].remainingHitCount = 1;
                    ++C00->localEffectA[i];
                }
                effects[i].vy = effects[i].vy + 0.035;
                if (effects[i].vy + effects[i].y > 0.0 && effects[i].group == 0) {
                    effects[i].vy = -effects[i].vy * 0.5;
                    effects[i].group = 1;
                    effects[i].remainingHitCount = 0;
                    effect.type = (unsigned short)RandomRange(0,1) + 0x199;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = 0.0;
                    effect.direction = facing;
                    effect.layer = 1;
                    effect.group = 0;
                    EmitLocalEffect(&effect);
                    effect.type = (unsigned short)RandomRange(0,1) + 0x199;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = 0.0;
                    EmitLocalEffect(&effect);
                    effect.type = (unsigned short)RandomRange(0,1) + 0x199;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = 0.0;
                    EmitLocalEffect(&effect);
                    pendingCharacterSoundSlot = 1;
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

            case 0x197:
                if ((0x31 < actionState) && (actionState < 0x96)) {
                    effects[i].remainingHitCount = 0;
                }
                if (C00->localEffectA[i] == 0) {
                    effects[i].vx = (double)(unsigned short)RandomRange(0,4) * 0.1;
                    effects[i].vy = -2.5 - (double)(unsigned short)RandomRange(0,10) * 0.1;
                    effects[i].remainingHitCount = 1;
                    ++C00->localEffectA[i];
                }
                effects[i].vy = effects[i].vy + 0.035;
                if (effects[i].vy + effects[i].y > 0.0 && effects[i].group == 0) {
                    effects[i].vy = -effects[i].vy * 0.5;
                    effects[i].group = 1;
                    effects[i].remainingHitCount = 0;
                    effect.type = (unsigned short)RandomRange(0,1) + 0x199;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = 0.0;
                    effect.direction = facing;
                    effect.layer = 1;
                    effect.group = 0;
                    EmitLocalEffect(&effect);
                    effect.type = (unsigned short)RandomRange(0,1) + 0x199;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = 0.0;
                    EmitLocalEffect(&effect);
                    effect.type = (unsigned short)RandomRange(0,1) + 0x199;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = 0.0;
                    EmitLocalEffect(&effect);
                    RemoveLocalEffect((short)i);
                    pendingCharacterSoundSlot = 1;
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

            case 0x198:
                if ((0x31 < actionState) && (actionState < 0x96)) {
                    effects[i].remainingHitCount = 0;
                }
                if (C00->localEffectA[i] == 0) {
                    effects[i].vx = (double)(unsigned short)RandomRange(0,0xd) * 0.1;
                    effects[i].vy = 1.7 - (double)(unsigned short)RandomRange(0,10) * 0.1;
                    effects[i].remainingHitCount = 1;
                    ++C00->localEffectA[i];
                }
                effects[i].vy = effects[i].vy + 0.035;
                if (effects[i].vy + effects[i].y > 0.0 && effects[i].group == 0) {
                    effects[i].vy = -effects[i].vy * 0.5;
                    effects[i].group = 1;
                    effects[i].remainingHitCount = 0;
                    effect.type = (unsigned short)RandomRange(0,1) + 0x199;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = 0.0;
                    effect.direction = facing;
                    effect.layer = 1;
                    effect.group = 0;
                    EmitLocalEffect(&effect);
                    effect.type = (unsigned short)RandomRange(0,1) + 0x199;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = 0.0;
                    EmitLocalEffect(&effect);
                    effect.type = (unsigned short)RandomRange(0,1) + 0x199;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = 0.0;
                    EmitLocalEffect(&effect);
                    pendingCharacterSoundSlot = 1;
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

            case 0x199:
                if ((0x31 < actionState) && (actionState < 0x96)) {
                    effects[i].remainingHitCount = 0;
                }
                if (C00->localEffectA[i] == 0) {
                    effects[i].vx = (double)(unsigned short)RandomRange(0,10) * 0.1;
                    effects[i].vy = -1.0 - (double)(unsigned short)RandomRange(0,10) * 0.05;
                    ++C00->localEffectA[i];
                }
                effects[i].vy = effects[i].vy + 0.035;
                if ((0.0 < effects[i].vy + effects[i].y) && (effects[i].group == '\0')) {
                    effects[i].vy = -effects[i].vy * 0.5;
                    effects[i].y = 0.0;
                    effects[i].group = 1;
                    effects[i].remainingHitCount = 0;
                }
                if (effects[i].vy + effects[i].y > 0.0 && effects[i].group == 1) {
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

            case 0x19a:
                if ((0x31 < actionState) && (actionState < 0x96)) {
                    effects[i].remainingHitCount = 0;
                }
                if (C00->localEffectA[i] == 0) {
                    effects[i].vx = (double)(unsigned short)RandomRange(0,10) * 0.1;
                    effects[i].vy = -1.0 - (double)(unsigned short)RandomRange(0,10) * 0.05;
                    ++C00->localEffectA[i];
                }
                effects[i].vy = effects[i].vy + 0.035;
                if ((0.0 < effects[i].vy + effects[i].y) && (effects[i].group == '\0')) {
                    effects[i].vy = -effects[i].vy * 0.5;
                    effects[i].y = 0.0;
                    effects[i].group = 1;
                    effects[i].remainingHitCount = 0;
                }
                if (effects[i].vy + effects[i].y > 0.0 && effects[i].group == 1) {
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

            case 0x19d:
                if (C00->localEffectA[i] == 0) {
                    effects[i].remainingHitCount = 99;
                    ++C00->localEffectA[i];
                    effects[i].collisionState = 0;
                }
                if (C00->localEffectB[i] >= 15) {
                    C00->localEffectB[i] = 0;
                    effects[i].collisionState = 0;
                }
                C00->localEffectB[i] = C00->localEffectB[i] + 1;
                effects[i].vx = 3.0;
                effects[i].vy = 1.8;
                if (effects[i].x > 620.0) {
                    effects[i].x = 620.0;
                    effects[i].vx = 0.0;
                }
                if (effects[i].x < 20.0) {
                    effects[i].x = 20.0;
                    effects[i].vx = 0.0;
                }
                if (effects[i].y > 0.0) {
                    effects[i].type = 0x193;
                    effects[i].frame = 0;
                    effects[i].tick = 0;
                    effects[i].vx = 0.8;
                    effects[i].vy = -3.1;
                    effects[i].ay = 0.02;
                    effect.type = 0x19e;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = 0.0;
                    effect.direction = facing;
                    pendingCharacterSoundSlot = 2;
                    effect.layer = 1;
                    effect.group = 2;
                    EmitLocalEffect(&effect);
                    break;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame -= 2;
                    }
                }
                break;

            case 0x19e:
                effects[i].remainingHitCount = 1;
                if (((effects[i].frame == 4) && (effects[i].tick == 0)) && (effects[i].y > -10.0)) {
                    effect.type = 0x19e;
                    effect.x = (double)(int)((effects[i].x + 60.0) - (double)(unsigned short)RandomRange(0,0x78));
                    effect.y = (double)(int) (effects[i].y - 4.0);
                    effect.direction = facing;
                    pendingCharacterSoundSlot = 2;
                    effect.layer = 1;
                    effect.group = 2;
                    EmitLocalEffect(&effect);
                }
                if ((effects[i].frame < 0xc) && ((unsigned short)RandomRange(0,100) < 10)) {
                    effect.type = 0x1ab;
                    effect.x = (double)(int)((effects[i].x - 50.0) + (double)(unsigned short)RandomRange(0,100));
                    effect.y = (double)(int) (effects[i].y - (double)(unsigned short)RandomRange(0,100));
                    effect.group = 2;
                    effect.direction = facing;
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

            case 0x1a3:
                C00->trackedEffectX = (int)effects[i].x;
                C00->trackedEffectY = (int)effects[i].y;
                if (C00->localEffectA[i] == 0) {
                    effects[i].vx = 2.0;
                    effects[i].vy = 1.2;
                    C00->localEffectA[i] = 1;
                }
                if (effects[i].x > 620.0) {
                    effects[i].x = 620.0;
                    effects[i].vx = 0.0;
                }
                if (effects[i].x < 20.0) {
                    effects[i].x = 20.0;
                    effects[i].vx = 0.0;
                }
                if (effects[i].vy + effects[i].y > 0.0 && C00->localEffectA[i] == 1) {
                    pendingContextSoundSlot = 0x16;
                    effect.type = 0x1a6;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = 0.0;
                    effect.direction = facing;
                    effect.layer = 1;
                    effect.group = 2;
                    EmitLocalEffect(&effect);
                    C00->trackedEffectY = 0;
                    SetVerticalShake(10,0);
                    effects[i].frame = 0;
                    effects[i].tick = 0;
                    effects[i].type = 0x1a8;
                    effects[i].y = 0.0;
                    effects[i].vx = 0.1;
                    effects[i].vy = -3.5;
                    effects[i].ay = 0.01;
                    effects[i].group = 0;
                    break;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if ((effects[i].frame == 1) || (effects[i].frame == 5)) {
                        effects[i].remainingHitCount = 1;
                    }
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame = 0;
                    }
                }
                break;

            case 0x1a4:
                C00->trackedEffectX = (int)effects[i].x;
                C00->trackedEffectY = (int)effects[i].y;
                if (C00->localEffectA[i] == 0) {
                    effects[i].vx = 2.4;
                    effects[i].vy = 0.8;
                    C00->localEffectA[i] = 1;
                }
                if (effects[i].x > 620.0) {
                    effects[i].x = 620.0;
                    effects[i].vx = 0.0;
                }
                if (effects[i].x < 20.0) {
                    effects[i].x = 20.0;
                    effects[i].vx = 0.0;
                }
                if (effects[i].vy + effects[i].y > 0.0 && C00->localEffectA[i] == 1) {
                    pendingContextSoundSlot = 0x16;
                    effect.type = 0x1a9;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = 0.0;
                    effect.direction = facing;
                    effect.layer = 1;
                    effect.group = 2;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1a5;
                    effect.x = (double)(int) (effects[i].x + (double)(facing * 0x28));
                    effect.y = 15.0;
                    effect.direction = facing;
                    effect.layer = 1;
                    effect.group = 2;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1a5;
                    effect.x = (double)(int) (effects[i].x - (double)(facing * 0x28));
                    effect.y = 15.0;
                    effect.direction = facing;
                    effect.layer = 1;
                    effect.group = 2;
                    EmitLocalEffect(&effect);
                    C00->trackedEffectY = 0;
                    SetVerticalShake(10,0);
                    effects[i].frame = 0;
                    effects[i].tick = 0;
                    effects[i].type = 0x1a8;
                    effects[i].y = 0.0;
                    effects[i].vx = 0.1;
                    effects[i].vy = -3.5;
                    effects[i].ay = 0.01;
                    effects[i].group = 0;
                    break;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if ((effects[i].frame == 1) || (effects[i].frame == 5)) {
                        effects[i].remainingHitCount = 1;
                    }
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame = 0;
                    }
                }
                break;

            case 0x1ac:
                C00->trackedEffectX = (int)effects[i].x;
                C00->trackedEffectY = (int)effects[i].y;
                if (C00->localEffectA[i] == 0) {
                    effects[i].vx = 2.4;
                    effects[i].vy = 0.4;
                    C00->localEffectA[i] = 1;
                }
                if (effects[i].x > 620.0) {
                    effects[i].x = 620.0;
                    effects[i].vx = 0.0;
                }
                if (effects[i].x < 20.0) {
                    effects[i].x = 20.0;
                    effects[i].vx = 0.0;
                }
                if (effects[i].vy + effects[i].y > 0.0 && C00->localEffectA[i] == 1) {
                    pendingContextSoundSlot = 0x16;
                    effect.type = 0x1aa;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = 0.0;
                    effect.direction = facing;
                    effect.layer = 1;
                    effect.group = 2;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1a5;
                    effect.x = (double)(int) (effects[i].x + (double)(facing * 0x3c));
                    effect.y = 15.0;
                    effect.direction = facing;
                    effect.layer = 1;
                    effect.group = 2;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1a5;
                    effect.x = (double)(int) (effects[i].x - (double)(facing * 0x3c));
                    effect.y = 15.0;
                    effect.direction = facing;
                    effect.layer = 1;
                    effect.group = 2;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1a5;
                    effect.x = (double)(int) (effects[i].x + (double)(facing * 0x1e));
                    effect.y = -30.0;
                    effect.direction = facing;
                    effect.layer = 1;
                    effect.group = 2;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1a5;
                    effect.x = (double)(int) (effects[i].x - (double)(facing * 0x1e));
                    effect.y = -30.0;
                    effect.direction = facing;
                    effect.layer = 1;
                    effect.group = 2;
                    EmitLocalEffect(&effect);
                    C00->trackedEffectY = 0;
                    SetVerticalShake(10,0);
                    effects[i].frame = 0;
                    effects[i].tick = 0;
                    effects[i].type = 0x1a8;
                    effects[i].y = 0.0;
                    effects[i].vx = 0.1;
                    effects[i].vy = -3.5;
                    effects[i].ay = 0.01;
                    effects[i].group = 0;
                    break;
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    if ((effects[i].frame == 1) || (effects[i].frame == 5)) {
                        effects[i].remainingHitCount = 1;
                    }
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        effects[i].frame = 0;
                    }
                }
                break;

            case 0x1a5:
                if ((effects[i].frame < 0xc) && ((unsigned short)RandomRange(0,100) < 10)) {
                    effect.type = 0x1ab;
                    effect.x = (double)(int)((effects[i].x - 50.0) + (double)(unsigned short)RandomRange(0,100));
                    effect.y = (double)(int) (effects[i].y - (double)(unsigned short)RandomRange(0,100));
                    effect.group = 2;
                    effect.direction = facing;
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

            case 0x1a6:
                if (effects[i].frame == 1) {
                    effects[i].remainingHitCount = 1;
                }
                if ((effects[i].frame < 0xc) && ((unsigned short)RandomRange(0,100) < 0x14)) {
                    effect.type = 0x1ab;
                    effect.x = (double)(int)((effects[i].x - 50.0) + (double)(unsigned short)RandomRange(0,100));
                    effect.y = (double)(int) (effects[i].y - (double)(unsigned short)RandomRange(0,100));
                    effect.group = 2;
                    effect.direction = facing;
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

            case 0x1a9:
                if (effects[i].frame == 1) {
                    effects[i].remainingHitCount = 1;
                }
                if ((effects[i].frame < 0xc) && ((unsigned short)RandomRange(0,100) < 0x14)) {
                    effect.type = 0x1ab;
                    effect.x = (double)(int)((effects[i].x - 50.0) + (double)(unsigned short)RandomRange(0,100));
                    effect.y = (double)(int) (effects[i].y - (double)(unsigned short)RandomRange(0,100));
                    effect.group = 2;
                    effect.direction = facing;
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

            case 0x1aa:
                if (effects[i].frame == 1) {
                    effects[i].remainingHitCount = 1;
                }
                if ((effects[i].frame < 0xc) && ((unsigned short)RandomRange(0,100) < 0x14)) {
                    effect.type = 0x1ab;
                    effect.x = (double)(int)((effects[i].x - 50.0) + (double)(unsigned short)RandomRange(0,100));
                    effect.y = (double)(int) (effects[i].y - (double)(unsigned short)RandomRange(0,100));
                    effect.group = 2;
                    effect.direction = facing;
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

            case 0x1a7:
                effects[i].x = (double)C00->trackedEffectX;
                effects[i].y = (double)C00->trackedEffectY;
                effect.type = 0x22;
                effect.x = (double)(int)(((int)(effects[i].x) + 0x28) - (unsigned short)RandomRange(0,0x50));
                effect.y = (double)(int)(((int)(effects[i].y) + 0x14) - (unsigned short)RandomRange(0,0x28));
                effect.group = 2;
                effect.layer = 1;
                contextOwner->EmitEffect(&effect);
                if (C00->trackedEffectY == 0) {
                    RemoveLocalEffect((short)i);
                    break;
                }
                else {
                    ++effects[i].tick;
                    if (effects[i].tick >= frameDuration) {
                        effects[i].tick = 0;
                        ++effects[i].frame;
                        if ((effects[i].frame == 1) || (effects[i].frame == 5)) {
                            effects[i].remainingHitCount = 1;
                        }
                        effects[i].collisionState = 0;
                        if (effects[i].frame >= frameCount) {
                            effects[i].frame = 0;
                        }
                    }
                }
                break;

            case 0x1a8:
                effects[i].vy = effects[i].vy + effects[i].ay;
                if (effects[i].y + effects[i].vy > 0.0) {
                    effects[i].vy = 0.0;
                    effects[i].vx = 0.0;
                    effects[i].y = 0.0;
                    effects[i].ay = 0.0;
                    effects[i].frame = 0;
                    effects[i].tick = 0;
                    effects[i].type = 0x194;
                    break;
                }
                if (effects[i].x > 620.0) {
                    effects[i].x = 620.0;
                    effects[i].vx = -effects[i].vx;
                }
                if (effects[i].x < 20.0) {
                    effects[i].x = 20.0;
                    effects[i].vx = -effects[i].vx;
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
                if (C00->localEffectA[i] <= 0) {
                    effect.type = 0x22;
                    effect.x = (double)(int)((int)(effects[i].x) + (0x14 - (unsigned short)RandomRange(0,0x28)) *
                        (int)facing);
                    effect.y = (double)(int)(((int)(effects[i].y) + 0x14) - (unsigned short)RandomRange(0,0x28));
                    effect.group = 2;
                    effect.layer = 1;
                    contextOwner->EmitEffect(&effect);
                    C00->localEffectA[i] = 2;
                }
                C00->localEffectA[i] = C00->localEffectA[i] + -1;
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
                    effects[i].vx = 2.0;
                    pendingCharacterSoundSlot = 0;
                    effect.type = 0x19b;
                    effect.x = (double)(int)effects[i].x;
                    effect.y = (double)(int)effects[i].y;
                    effect.direction = facing;
                    effect.layer = 1;
                    effect.group = 0;
                    EmitLocalEffect(&effect);
                    effect.type = (unsigned short)RandomRange(0,1) + 0x199;
                    effect.x = (double)(int)(effects[i].x + (double)((char)effects[i].direction * (0x28 - (unsigned
                        short)RandomRange(0,0x46))));
                    effect.y = (double)(int)effects[i].y;
                    EmitLocalEffect(&effect);
                    effect.type = (unsigned short)RandomRange(0,1) + 0x199;
                    effect.x = (double)(int)(effects[i].x + (double)((char)effects[i].direction * (0x28 - (unsigned
                        short)RandomRange(0,0x46))));
                    effect.y = (double)(int)effects[i].y;
                    EmitLocalEffect(&effect);
                    effect.type = (unsigned short)RandomRange(0,1) + 0x199;
                    effect.x = (double)(int)(effects[i].x + (double)((char)effects[i].direction * (0x28 - (unsigned
                        short)RandomRange(0,0x46))));
                    effect.y = (double)(int)effects[i].y;
                    EmitLocalEffect(&effect);
                    effect.type = (unsigned short)RandomRange(0,1) + 0x199;
                    effect.x = (double)(int)(effects[i].x + (double)((char)effects[i].direction * (0x28 - (unsigned
                        short)RandomRange(0,0x46))));
                    effect.y = (double)(int)effects[i].y;
                    EmitLocalEffect(&effect);
                    effect.type = (unsigned short)RandomRange(0,4) + 0x195;
                    effect.x = (double)(int)(effects[i].x + (double)((char)effects[i].direction * (0x28 - (unsigned
                        short)RandomRange(0,0x46))));
                    effect.y = (double)(int)effects[i].y;
                    EmitLocalEffect(&effect);
                    effect.type = (unsigned short)RandomRange(0,4) + 0x195;
                    effect.x = (double)(int)(effects[i].x + (double)((char)effects[i].direction * (0x28 - (unsigned
                        short)RandomRange(0,0x46))));
                    effect.y = (double)(int)effects[i].y;
                    EmitLocalEffect(&effect);
                    effect.type = (unsigned short)RandomRange(0,4) + 0x195;
                    effect.x = (double)(int)(effects[i].x + (double)((char)effects[i].direction * (0x28 - (unsigned
                        short)RandomRange(0,0x46))));
                    effect.y = (double)(int)effects[i].y;
                    EmitLocalEffect(&effect);
                    effect.type = (unsigned short)RandomRange(0,4) + 0x195;
                    effect.x = (double)(int)(effects[i].x + (double)((char)effects[i].direction * (0x28 - (unsigned
                        short)RandomRange(0,0x46))));
                    effect.y = (double)(int)effects[i].y;
                    EmitLocalEffect(&effect);
                }
                ++effects[i].tick;
                if (effects[i].tick >= frameDuration) {
                    effects[i].tick = 0;
                    ++effects[i].frame;
                    effects[i].collisionState = 0;
                    if (effects[i].frame >= frameCount) {
                        if (C00->localEffectA[i] < 3) {
                            effects[i].frame = 0;
                            ++C00->localEffectA[i];
                            break;
                        }
                        else {
                            RemoveLocalEffect((short)i);
                        }
                    }
                }
                break;

            case 0x1af:
                superArmorFrames = 2;
                guardDisabledFrames = 2;
                C00->alternateModeTimer = C00->alternateModeTimer + -1;
                StartTrail(1);
                defenseScale = 0.5;
                if (C00->alternateModeTimer <= 0) {
                    defenseScale = 1.0;
                    C00->alternateModeTimer = 0;
                    RemoveLocalEffect((short)i);
                    superArmorFrames = 0;
                    guardDisabledFrames = 0;
                    break;
                }
                else {
                    if (C00->localEffectA[i] <= 0) {
                        effect.type = 0x22;
                        effect.x = (double)(int)((int)(positionX) + (0x14 - (unsigned short)RandomRange(0,0x28)) *
                            (int)facing);
                        effect.y = (double)(int)((int)(positionY) - (unsigned short)RandomRange(0,0x5a));
                        effect.group = 2;
                        effect.layer = 1;
                        contextOwner->EmitEffect(&effect);
                        C00->localEffectA[i] = 2;
                    }
                    C00->localEffectA[i] = C00->localEffectA[i] + -1;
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
                if ((actionState != 0x53 && actionState != 0x54 && actionState != 0x55 && actionState != 0x56) || (actionState ==
                    0x53 && animationFrame > 1) || (actionState == 0x54 && animationFrame > 1)) {
                    effect.type = 0x1f1;
                    effect.x = (double)((int)positionX + facing * 0x17 );
                    effect.y = (double)((int)positionY + -4);
                    effect.group = 0;
                    effect.layer = 1;
                    effect.direction = facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f1;
                    effect.x = (double)((int)positionX - facing * 4);
                    effect.y = (double)((int)positionY + -6);
                    effect.group = 0;
                    effect.layer = 1;
                    effect.direction = facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f1;
                    effect.x = (double)((int)positionX - facing * 0xe );
                    effect.y = (double)((int)positionY + -0x1a);
                    effect.group = 0;
                    effect.layer = 1;
                    effect.direction = facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f1;
                    effect.x = (double)(int)positionX;
                    effect.y = (double)(int)positionY;
                    effect.group = 0;
                    effect.layer = 1;
                    effect.direction = facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f1;
                    effect.x = (double)((int)positionX + facing * 0x1e );
                    effect.y = (double)((int)positionY + -0x28);
                    effect.group = 0;
                    effect.layer = 1;
                    effect.direction = facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f1;
                    effect.x = (double)((int)positionX - facing * 0x19);
                    effect.y = (double)((int)positionY + -0x50);
                    effect.group = 0;
                    effect.layer = 1;
                    effect.direction = facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f2;
                    effect.x = (double)((int)positionX - facing * 0x23);
                    effect.y = (double)((int)positionY + -0x2a);
                    effect.group = 0;
                    effect.layer = 1;
                    effect.direction = facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f2;
                    effect.x = (double)((int)positionX - facing * 0x12);
                    effect.y = (double)((int)positionY + -0x14);
                    effect.group = 0;
                    effect.layer = 1;
                    effect.direction = facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f2;
                    effect.x = (double)((int)positionX + facing * 2);
                    effect.y = (double)((int)positionY + -0x41);
                    effect.group = 0;
                    effect.layer = 1;
                    effect.direction = facing;
                    EmitLocalEffect(&effect);
                    effect.type = 0x1f2;
                    effect.x = (double)((int)positionX + facing * 0x10 );
                    effect.y = (double)((int)positionY + -0x50);
                    effect.group = 0;
                    effect.layer = 1;
                    effect.direction = facing;
                    EmitLocalEffect(&effect);
                    pendingContextSoundSlot = 0x22;
                    RemoveLocalEffect((short)i);
                    C00->freezeEffectActive = 0;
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
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (C00->localEffectA[i] == 0)) {
                    C00->localEffectB[i] = (rand() > 16000) * 40 + 80 + (rand() > 16000) * 20;
                    ++C00->localEffectA[i];
                    effects[i].vx = (double)(rand() > 16000) * 1.2 + (double)(rand() > 16000) * 0.7 + (double)(rand() >
                    16000) * 1.7 + -1.8;
                    effects[i].vy = -1.2 - ((double)(rand() > 16000) * 0.6 + (double)(rand() > 16000) * 0.9 +
                    (double)(rand() > 16000) * 1.4);
                }
                effects[i].vy = effects[i].vy + 0.05;
                if ((effects[i].y > 0.0) && (effects[i].vy > 0.0)) {
                    effects[i].vy = -effects[i].vy;
                }
                if (C00->localEffectB[i] < 10) {
                    effects[i].group = 1;
                }
                if (C00->localEffectB[i] < 0) {
                    RemoveLocalEffect((short)i);
                    break;
                }
                else {
                    ++effects[i].tick;
                    C00->localEffectB[i] = C00->localEffectB[i] + -1;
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
                if (((effects[i].frame == 0) && (effects[i].tick == 0)) && (C00->localEffectA[i] == 0)) {
                    C00->localEffectB[i] = (rand() > 16000) * 60 + 120 + (rand() > 16000) * 40;
                    ++C00->localEffectA[i];
                    effects[i].vx = (double)(rand() > 16000) + (double)(rand() > 16000) * 0.5 + (double)(rand() > 16000)
                    * 1.5 + -1.5;
                    effects[i].vy = -1.0 - ((double)(rand() > 16000) * 0.5 + (double)(rand() > 16000) * 0.8 +
                    (double)(rand() > 16000) * 1.2);
                }
                effects[i].vy = effects[i].vy + 0.03;
                if ((effects[i].y > 0.0) && (effects[i].vy > 0.0)) {
                    effects[i].vy = -effects[i].vy;
                }
                if (C00->localEffectB[i] < 10) {
                    effects[i].group = 1;
                }
                if (C00->localEffectB[i] < 0) {
                    RemoveLocalEffect((short)i);
                    break;
                }
                else {
                    ++effects[i].tick;
                    C00->localEffectB[i] = C00->localEffectB[i] + -1;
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
#undef C00
