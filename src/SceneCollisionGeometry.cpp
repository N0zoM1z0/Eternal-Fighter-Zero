// Original world-space box transforms and overlap test.
#include "SceneBattle.h"

SurfaceRect Scene3::TransformPoseBox(const SecondaryPose *pose, const SurfaceRect *box)
{
    short offsetX;
    {
        SurfaceRect result;
        offsetX = pose->patterns[pose->actionState].frames[pose->animationFrame].u;
        {
            short offsetY = pose->patterns[pose->actionState].frames[pose->animationFrame].v;
            if (pose->facing == 1) {
                result.top = (int)(pose->positionY - offsetY + box->top);
                result.bottom = (int)(pose->positionY - offsetY + box->bottom);
                result.left = (int)(pose->positionX - 0.5 - offsetX + box->left);
                result.right = (int)(pose->positionX - 0.5 - offsetX + box->right);
            } else {
                result.top = (int)(pose->positionY - offsetY + box->top);
                result.bottom = (int)(pose->positionY - offsetY + box->bottom);
                result.left = (int)(pose->positionX + 0.5 + offsetX - box->right);
                result.right = (int)(pose->positionX + 0.5 + offsetX - box->left);
            }
            return result;
        }
    }
}

SurfaceRect Scene3::TransformSnapshotBox(const BattleCollisionSnapshot *pose, const SurfaceRect *box)
{
    short offsetX;
    {
        SurfaceRect result;
        offsetX = pose->sprite.u;
        {
            short offsetY = pose->sprite.v;
            if (pose->facing == 1) {
                result.top = (int)(pose->y - offsetY + box->top);
                result.bottom = (int)(pose->y - offsetY + box->bottom);
                result.left = (int)(pose->x - 0.5 - offsetX + box->left);
                result.right = (int)(pose->x - 0.5 - offsetX + box->right);
            } else {
                result.top = (int)(pose->y - offsetY + box->top);
                result.bottom = (int)(pose->y - offsetY + box->bottom);
                result.left = (int)(pose->x + 0.5 + offsetX - box->right);
                result.right = (int)(pose->x + 0.5 + offsetX - box->left);
            }
            return result;
        }
    }
}

int Scene3::BoxesOverlap(const SurfaceRect *first, const SurfaceRect *second)
{
    if (first->right <= first->left || first->top >= first->bottom ||
        second->right <= second->left || second->top >= second->bottom) return 0;
    return ~((second->right - first->left) | (first->right - second->left) |
        (second->bottom - first->top) | (first->bottom - second->top)) >> 31;
}
