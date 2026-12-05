// Original battle collision snapshots and dispatch order.
#include "SceneBattle.h"

void Scene3::DispatchCollisions()
{
    struct CollisionPass {
        int j, secondResult;
        BattleCollisionSnapshot first;
        int i, firstResult;
        BattleCollisionSnapshot second;
    } pass;
    pass.first.frame = secondary[0]->sequences[secondary[0]->actionState].data[secondary[0]->animationFrame];
    pass.first.sprite = secondary[0]->patterns[secondary[0]->actionState].frames[secondary[0]->animationFrame];
    pass.first.x = secondary[0]->positionX;
    pass.first.y = secondary[0]->positionY;
    pass.first.facing = secondary[0]->facing;
    pass.second.frame = secondary[1]->sequences[secondary[1]->actionState].data[secondary[1]->animationFrame];
    pass.second.sprite = secondary[1]->patterns[secondary[1]->actionState].frames[secondary[1]->animationFrame];
    pass.second.x = secondary[1]->positionX;
    pass.second.y = secondary[1]->positionY;
    pass.second.facing = secondary[1]->facing;
    pass.firstResult = TestBodyInteraction(secondary[0], secondary[1], &pass.first, &pass.second);
    pass.secondResult = TestBodyInteraction(secondary[1], secondary[0], &pass.second, &pass.first);
    secondary[0]->unconsumedHitFlag0144 = 0;
    secondary[1]->unconsumedHitFlag0144 = 0;
    pass.i = secondary[0]->effectRead;
    while (pass.i != secondary[0]->effectWrite) {
        pass.j = secondary[1]->effectRead;
        while (pass.j != secondary[1]->effectWrite) {
            if (secondary[0]->effectActive[pass.i] != 0 && secondary[1]->effectActive[pass.j] != 0) {
                ResolveEffectClash(secondary[0], secondary[1], pass.i, pass.j);
            }
            ++pass.j;
            if (pass.j >= 64) pass.j = 0;
        }
        ++pass.i;
        if (pass.i >= 64) pass.i = 0;
    }
    pass.i = secondary[0]->effectRead;
    while (pass.i != secondary[0]->effectWrite) {
        pass.j = secondary[1]->effectRead;
        while (pass.j != secondary[1]->effectWrite) {
            if (secondary[0]->effectActive[pass.i] != 0 && secondary[1]->effectActive[pass.j] != 0) {
                ResolveEffectPair(secondary[0], secondary[1], pass.i, pass.j);
                ResolveEffectPair(secondary[1], secondary[0], pass.j, pass.i);
            }
            ++pass.j;
            if (pass.j >= 64) pass.j = 0;
        }
        ++pass.i;
        if (pass.i >= 64) pass.i = 0;
    }
    pass.i = secondary[1]->effectRead;
    while (pass.i != secondary[1]->effectWrite) {
        if (secondary[1]->effectActive[pass.i] != 0) {
            ResolveEffectHit(secondary[1], secondary[0], pass.i, &pass.first);
            ResolveBodyEffect(secondary[0], secondary[1], &pass.first, &pass.second, pass.i);
        }
        ++pass.i;
        if (pass.i >= 64) pass.i = 0;
    }
    pass.i = secondary[0]->effectRead;
    while (pass.i != secondary[0]->effectWrite) {
        if (secondary[0]->effectActive[pass.i] != 0) {
            ResolveEffectHit(secondary[0], secondary[1], pass.i, &pass.second);
            ResolveBodyEffect(secondary[1], secondary[0], &pass.second, &pass.first, pass.i);
        }
        ++pass.i;
        if (pass.i >= 64) pass.i = 0;
    }
    pass.first.state = (char)secondary[0]->attackCollisionResult;
    pass.first.command = secondary[0]->remainingHitCount;
    pass.second.state = (char)secondary[1]->attackCollisionResult;
    pass.second.command = secondary[1]->remainingHitCount;
    if (pass.secondResult == 0) ResolveBodyHit(secondary[0], secondary[1], &pass.first, &pass.second);
    if (pass.firstResult == 0) ResolveBodyHit(secondary[1], secondary[0], &pass.second, &pass.first);
}
