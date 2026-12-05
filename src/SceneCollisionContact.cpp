// Original body-contact classification without effect dispatch.
#include "SceneBattle.h"

extern SurfaceRect __cdecl MakeSurfaceRect(int, int, int, int);

int Scene3::TestBodyInteraction(Secondary *first, Secondary *second,
    const BattleCollisionSnapshot *firstPose, const BattleCollisionSnapshot *secondPose)
{
    struct ContactPass {
        SurfaceRect intersection;
        int j, found;
        int overlap[4][5];
        SurfaceRect defenseBoxes[5];
        SecondaryFrame firstFrame, secondFrame;
        SurfaceRect attackBoxes[4];
    } pass;
    pass.found = 0;
    {
        int i;
        {
            SurfaceRect specialBounds;
            pass.firstFrame = firstPose->frame;
            pass.secondFrame = secondPose->frame;
            for (i = 0; i < 4; ++i) {
                pass.attackBoxes[i] = TransformSnapshotBox(firstPose, &pass.firstFrame.attackBoxes[i]);
            }
            for (i = 0; i < 5; ++i) {
                pass.defenseBoxes[i] = TransformSnapshotBox(secondPose, &pass.secondFrame.hurtBoxes[i]);
            }
            specialBounds = TransformSnapshotBox(secondPose, &pass.secondFrame.bodyBox);
            if (first->attackCollisionResult == 0 && (pass.secondFrame.frameFlags & 0x20) == 0 &&
                first->remainingHitCount > 0 &&
                !(second->throwInvulnerabilityFrames > 0 && (pass.firstFrame.attackFlags & 0x40) > 0) &&
                second->AirActionReady() == 0 && second->hitInvulnerabilityFrames == 0) {
                if ((pass.firstFrame.attackFlags & 0x40) > 0) {
                    for (i = 0; i < 4; ++i) {
                        pass.overlap[i][0] = 1;
                        pass.found |= BoxesOverlap(&pass.attackBoxes[i], &specialBounds);
                    }
                } else {
                    for (i = 0; i < 4; ++i) {
                        for (pass.j = 0; pass.j < 5; ++pass.j) {
                            pass.overlap[i][pass.j] = BoxesOverlap(&pass.attackBoxes[i], &pass.defenseBoxes[pass.j]);
                            pass.found |= pass.overlap[i][pass.j];
                        }
                    }
                }
                if (pass.found != 0) {
                    pass.intersection = MakeSurfaceRect(-10000, -10000, 20000, 20000);
                    for (i = 0; i < 4; ++i) {
                        for (pass.j = 0; pass.j < 5; ++pass.j) {
                            if (pass.overlap[i][pass.j] != 0) {
                                if (pass.intersection.left < pass.attackBoxes[i].left) pass.intersection.left = pass.attackBoxes[i].left;
                                if (pass.intersection.top < pass.attackBoxes[i].top) pass.intersection.top = pass.attackBoxes[i].top;
                                if (pass.intersection.right > pass.attackBoxes[i].right) pass.intersection.right = pass.attackBoxes[i].right;
                                if (pass.intersection.bottom > pass.attackBoxes[i].bottom) pass.intersection.bottom = pass.attackBoxes[i].bottom;
                                if (pass.intersection.left < pass.defenseBoxes[pass.j].left) pass.intersection.left = pass.defenseBoxes[pass.j].left;
                                if (pass.intersection.top < pass.defenseBoxes[pass.j].top) pass.intersection.top = pass.defenseBoxes[pass.j].top;
                                if (pass.intersection.right > pass.defenseBoxes[pass.j].right) pass.intersection.right = pass.defenseBoxes[pass.j].right;
                                if (pass.intersection.bottom > pass.defenseBoxes[pass.j].bottom) pass.intersection.bottom = pass.defenseBoxes[pass.j].bottom;
                            }
                        }
                    }
                    if (second->attackWasGuarded != 0 && second->guardInputFrames >= 30 && second->guardDisabledFrames == 0 &&
                        second->GuardInput(&pass.firstFrame) != 0 && (pass.firstFrame.attackFlags & 0x80) == 0) {
                        return 1;
                    }
                }
            }
            return 0;
        }
    }
}
