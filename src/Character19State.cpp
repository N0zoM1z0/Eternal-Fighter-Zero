// Original Kanna complete state update at 0x00667570.
// VC7.1 generates the native 310-byte selector table from the state switch.
// All 310 native state IDs map through 118 selector cases; 193 use shared 0x75.
// The 0x70-0x74 super/KO handlers share the native dispatcher frame.
#include "CharacterViews.h"

void Character19::Slot06()
{
    if (this->hitstopFrames > 0 || (*this->opponentSlot)->hitstunFrames > 0) {
        return;
    }

    // Separate timing-local scopes reproduce the native stack slots.
    unsigned short frameDuration;
    {
    unsigned short animationFrameCount;
    {
    EffectSpawn spawn;
    frameDuration = this->patterns[this->actionState].frames[this->animationFrame].duration;
    animationFrameCount = this->patterns[this->actionState].count;
    this->ResetLocalEffectSpawn(&spawn);
    switch (this->actionState) {
    default:
        this->dashMomentumFlag = 0;
        this->velocityX = 0.0;
        this->velocityY = 0.0;
        ++this->frameTick;
        if (this->frameTick >= frameDuration) {
            this->frameTick = 0;
            ++this->animationFrame;
            if (this->animationFrame >= animationFrameCount) {
                this->animationFrame = 0;
            }
        }
        break;

    case 1:
        this->dashMomentumFlag = 0;
        this->velocityX = 0.8;
        this->velocityY = 0.0;
        ++this->frameTick;
        if (this->frameTick >= frameDuration) {
            this->frameTick = 0;
            ++this->animationFrame;
            if (this->animationFrame >= animationFrameCount) {
                this->animationFrame = 0;
            }
        }
        break;
    case 2:
        this->dashMomentumFlag = 0;
        this->velocityX = -0.8;
        this->velocityY = 0.0;
        ++this->frameTick;
        if (this->frameTick >= frameDuration) {
            this->frameTick = 0;
            ++this->animationFrame;
            if (this->animationFrame >= animationFrameCount) {
                this->animationFrame = 0;
            }
        }
        break;
    case 3:
        this->velocityX = 0.0;
        this->velocityY = 0.0;
        this->dashMomentumFlag = 0;
        this->FaceOpponent();
        ++this->frameTick;
        if (this->frameTick >= frameDuration) {
            this->frameTick = 0;
            ++this->animationFrame;
            if (this->animationFrame >= animationFrameCount) {
                this->animationFrame = 0;
            }
        }
        break;
    case 4:
        {
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->FaceOpponent();
                this->velocityX = 0.0;
            }

            this->poseStateC = this->poseStateC + 1;
            if (this->poseStateC > this->idlePoseThreshold) {
                if ((this->inputY == -1) && (this->airActionCount < 2)) {
                    ++this->airActionCount;
                    this->actionState = 0x0e;
                    if (this->inputX == this->facing) {
                        this->actionState = 0x0f;
                    }
                    if (this->inputX == -this->facing) {
                        this->actionState = 0x10;
                    }
                    this->attackCollisionResult = 0;
                    this->ResetPose();
                    return;
                }

                if (this->inputY == 1) {
                    this->actionState = 9;
                    if ((this->airActionCount < 2) && (this->inputX != 0) &&
                        (this->movementRestrictionLevel < 3)) {
                        ++this->airActionCount;
                        if (this->inputX == this->facing) {
                            this->actionState = 0x12;
                        }
                        if (this->inputX == -this->facing) {
                            this->actionState = 0x14;
                        }
                        this->attackCollisionResult = 0;
                        this->ResetPose();
                        return;
                    }
                    this->ResetPose();
                    return;
                }

                if ((this->airActionCount < 2) && (this->movementRestrictionLevel < 3)) {
                    if (this->inputX == this->facing) {
                        this->actionState = 0x11;
                        ++this->airActionCount;
                        this->ResetPose();
                        this->attackCollisionResult = 0;
                        return;
                    }
                    if (this->inputX == -this->facing) {
                        this->actionState = 0x13;
                        ++this->airActionCount;
                        this->ResetPose();
                        this->attackCollisionResult = 0;
                        return;
                    }
                }
            }

            if ((this->animationFrame == 3) && (this->frameTick == 0)) {
                this->gravity = 0.045;
                this->velocityY = -2.5;
                this->pendingCharacterSoundSlot = 0;
            }

            if (this->animationFrame > 4) {
                this->velocityY = this->velocityY + this->gravity;
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 0x0a;
                    this->ResetPose();
                }
            }

            if ((this->positionY + this->velocityY >= 0.0) && (this->animationFrame > 3)) {
                this->positionY = 0.0;
                this->pendingContextSoundSlot = 9;
                this->FaceOpponent();
                this->actionState = 0x0d;
                this->ResetPose();
            }
        }
        break;

    case 5:
        {
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->FaceOpponent();
                this->velocityX = 0.0;
            }

            this->poseStateC = this->poseStateC + 1;
            if (this->poseStateC > this->idlePoseThreshold) {
                if ((this->inputY == -1) && (this->airActionCount < 2)) {
                    ++this->airActionCount;
                    this->actionState = 0x0e;
                    if (this->inputX == this->facing) {
                        this->actionState = 0x0f;
                    }
                    if (this->inputX == -this->facing) {
                        this->actionState = 0x10;
                    }
                    this->attackCollisionResult = 0;
                    this->ResetPose();
                    return;
                }

                if (this->inputY == 1) {
                    this->actionState = 9;
                    this->ResetPose();
                    if ((this->airActionCount < 2) && (this->inputX != 0) &&
                        (this->movementRestrictionLevel < 3)) {
                        ++this->airActionCount;
                        if (this->inputX == this->facing) {
                            this->actionState = 0x12;
                        }
                        if (this->inputX == -this->facing) {
                            this->actionState = 0x14;
                        }
                        this->attackCollisionResult = 0;
                        this->ResetPose();
                    }
                    return;
                }

                if ((this->airActionCount < 2) && (this->movementRestrictionLevel < 3)) {
                    if (this->inputX == this->facing) {
                        this->actionState = 0x11;
                        ++this->airActionCount;
                        this->ResetPose();
                        this->attackCollisionResult = 0;
                        return;
                    }
                    if (this->inputX == -this->facing) {
                        this->actionState = 0x13;
                        ++this->airActionCount;
                        this->ResetPose();
                        this->attackCollisionResult = 0;
                        return;
                    }
                }
            }

            if ((this->animationFrame == 3) && (this->frameTick == 0)) {
                this->gravity = 0.045;
                this->velocityY = -2.5;
                this->velocityX = 1.5;
                this->pendingCharacterSoundSlot = 0;
            }

            if (this->animationFrame > 6) {
                this->velocityY = this->velocityY + this->gravity;
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 0x0a;
                    this->ResetPose();
                }
            }

            if ((this->positionY + this->velocityY >= 0.0) && (this->animationFrame > 3)) {
                this->positionY = 0.0;
                this->pendingContextSoundSlot = 9;
                this->FaceOpponent();
                this->actionState = 0x0d;
                this->ResetPose();
            }
        }
        break;

    case 6:
        {
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->FaceOpponent();
                this->velocityX = 0.0;
            }

            this->poseStateC = this->poseStateC + 1;
            if (this->poseStateC > this->idlePoseThreshold) {
                if ((this->inputY == -1) && (this->airActionCount < 2)) {
                    ++this->airActionCount;
                    this->actionState = 0x0e;
                    if (this->inputX == this->facing) {
                        this->actionState = 0x0f;
                    }
                    if (this->inputX == -this->facing) {
                        this->actionState = 0x10;
                    }
                    this->attackCollisionResult = 0;
                    this->ResetPose();
                    return;
                }

                if (this->inputY == 1) {
                    this->actionState = 9;
                    this->ResetPose();
                    if ((this->airActionCount < 2) && (this->inputX != 0) &&
                        (this->movementRestrictionLevel < 3)) {
                        ++this->airActionCount;
                        if (this->inputX == this->facing) {
                            this->actionState = 0x12;
                        }
                        if (this->inputX == -this->facing) {
                            this->actionState = 0x14;
                        }
                        this->attackCollisionResult = 0;
                        this->ResetPose();
                    }
                    return;
                }

                if ((this->airActionCount < 2) && (this->movementRestrictionLevel < 3)) {
                    if (this->inputX == this->facing) {
                        this->actionState = 0x11;
                        ++this->airActionCount;
                        this->ResetPose();
                        this->attackCollisionResult = 0;
                        return;
                    }
                    if (this->inputX == -this->facing) {
                        this->actionState = 0x13;
                        ++this->airActionCount;
                        this->ResetPose();
                        this->attackCollisionResult = 0;
                        return;
                    }
                }
            }

            if ((this->animationFrame == 3) && (this->frameTick == 0)) {
                this->gravity = 0.045;
                this->velocityY = -2.5;
                this->velocityX = -1.5;
                this->pendingCharacterSoundSlot = 0;
            }

            if (this->animationFrame > 6) {
                this->velocityY = this->velocityY + this->gravity;
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 0x0a;
                    this->ResetPose();
                }
            }

            if ((this->positionY + this->velocityY >= 0.0) && (this->animationFrame > 3)) {
                this->positionY = 0.0;
                this->pendingContextSoundSlot = 9;
                this->FaceOpponent();
                this->actionState = 0x0d;
                this->ResetPose();
            }
        }
        break;

    case 7:
        this->velocityX = 0.0;
        this->velocityY = 0.0;
        this->dashMomentumFlag = 0;
        this->FaceOpponent();
        ++this->frameTick;
        if (this->frameTick >= frameDuration) {
            this->frameTick = 0;
            ++this->animationFrame;
            if (this->animationFrame >= animationFrameCount) {
                this->actionState = 0;
                this->ResetPose();
            }
        }
        break;

    case 8:
        this->velocityX = 0.0;
        this->velocityY = 0.0;
        this->dashMomentumFlag = 0;
        this->FaceOpponent();
        ++this->frameTick;
        if (this->frameTick >= frameDuration) {
            this->frameTick = 0;
            ++this->animationFrame;
            if (this->animationFrame >= animationFrameCount) {
                this->actionState = 3;
                this->ResetPose();
            }
        }
        break;

    case 9:
        {
            this->velocityY = this->velocityY + this->gravity;
            this->poseStateC = this->poseStateC + 1;
            if (this->poseStateC > 0) {
                if ((this->inputY == -1) && (this->movementRestrictionLevel < 3) && (this->airActionCount < 2)) {
                    ++this->airActionCount;
                    this->actionState = 0x0e;
                    if (this->inputX == this->facing) {
                        this->actionState = 0x0f;
                    }
                    if (this->inputX == -this->facing) {
                        this->actionState = 0x10;
                    }
                    this->attackCollisionResult = 0;
                    this->ResetPose();
                    return;
                }

                if (this->inputY == 1) {
                    this->actionState = 9;
                    this->ResetPose();
                    if ((this->airActionCount < 2) && (this->inputX != 0) &&
                        (this->movementRestrictionLevel < 3)) {
                        ++this->airActionCount;
                        if (this->inputX == this->facing) {
                            this->actionState = 0x12;
                        }
                        if (this->inputX == -this->facing) {
                            this->actionState = 0x14;
                        }
                        this->attackCollisionResult = 0;
                        this->ResetPose();
                    }
                    return;
                }

                if ((this->airActionCount < 2) && (this->movementRestrictionLevel < 3)) {
                    if (this->inputX == this->facing) {
                        this->actionState = 0x11;
                        ++this->airActionCount;
                        this->ResetPose();
                        this->attackCollisionResult = 0;
                        return;
                    }
                    if (this->inputX == -this->facing) {
                        this->actionState = 0x13;
                        ++this->airActionCount;
                        this->ResetPose();
                        this->attackCollisionResult = 0;
                        return;
                    }
                }
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame >= animationFrameCount) {
                    this->animationFrame = 0;
                }
            }

            if (this->positionY + this->velocityY >= 0.0) {
                this->positionY = 0.0;
                this->pendingContextSoundSlot = 9;
                this->actionState = 0x0d;
                this->ResetPose();
            }
        }
        break;

    case 10:
        {
            this->velocityY = this->velocityY + this->gravity;
            this->dashMomentumFlag = 0;
            if (this->poseStateA == 0) {
                this->velocityX = this->velocityX * 0.3;
                this->poseStateA = this->poseStateA + 1;
            }
            if (this->velocityY > 0.4) {
                this->velocityY = 0.4;
            }

            if ((this->inputY == -1) && (this->movementRestrictionLevel < 3) && (this->airActionCount < 2)) {
                ++this->airActionCount;
                this->actionState = 0x0e;
                if (this->inputX == this->facing) {
                    this->actionState = 0x0f;
                }
                if (this->inputX == -this->facing) {
                    this->actionState = 0x10;
                }
                this->attackCollisionResult = 0;
                this->ResetPose();
                break;
            } {
                if (this->inputY == 1) {
                    this->actionState = 9;
                    this->ResetPose();
                    if ((this->airActionCount < 2) && (this->inputX != 0) &&
                        (this->movementRestrictionLevel < 3)) {
                        ++this->airActionCount;
                        if (this->inputX == this->facing) {
                            this->actionState = 0x12;
                        }
                        if (this->inputX == -this->facing) {
                            this->actionState = 0x14;
                        }
                        this->attackCollisionResult = 0;
                        this->ResetPose();
                        return;
                    }
                }

                if ((this->airActionCount < 2) && (this->movementRestrictionLevel < 3)) {
                    if (this->inputX == this->facing) {
                        this->actionState = 0x11;
                        ++this->airActionCount;
                        this->ResetPose();
                        this->attackCollisionResult = 0;
                        return;
                    }
                    if (this->inputX == -this->facing) {
                        this->actionState = 0x13;
                        ++this->airActionCount;
                        this->ResetPose();
                        this->attackCollisionResult = 0;
                        return;
                    }
                }

                ++this->frameTick;
                if (this->frameTick >= frameDuration) {
                    this->frameTick = 0;
                    ++this->animationFrame;
                    if (this->animationFrame >= animationFrameCount) {
                        this->animationFrame = 0;
                    }
                }

                if (this->positionY + this->velocityY >= 0.0) {
                    this->positionY = 0.0;
                    this->pendingContextSoundSlot = 9;
                    this->actionState = 0x0d;
                    this->ResetPose();
                }
            }
        }
        break;

    case 13:
        this->velocityX = 0.0;
        this->velocityY = 0.0;
        this->dashMomentumFlag = 0;
        this->FaceOpponent();
        ++this->frameTick;
        if (this->frameTick >= frameDuration) {
            this->frameTick = 0;
            ++this->animationFrame;
            if (this->animationFrame >= animationFrameCount) {
                this->actionState = 7;
                if (this->inputY == 1) {
                    this->actionState = 3;
                }
                this->ResetPose();
            }
        }
        break;

    case 14:
        {
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->velocityX = 0.0;
                this->velocityY = 0.0;
            }

            this->poseStateC = this->poseStateC + 1;
            if (this->poseStateC > this->idlePoseThreshold) {
                if ((this->inputY == -1) && (this->movementRestrictionLevel < 3) && (this->airActionCount < 2)) {
                    ++this->airActionCount;
                    this->actionState = 0x0e;
                    if (this->inputX == this->facing) {
                        this->actionState = 0x0f;
                    }
                    if (this->inputX == -this->facing) {
                        this->actionState = 0x10;
                    }
                    this->attackCollisionResult = 0;
                    this->ResetPose();
                    return;
                }

                if (this->inputY == 1) {
                    this->actionState = 9;
                    this->ResetPose();
                    if ((this->airActionCount < 2) && (this->inputX != 0) &&
                        (this->movementRestrictionLevel < 3)) {
                        ++this->airActionCount;
                        if (this->inputX == this->facing) {
                            this->actionState = 0x12;
                        }
                        if (this->inputX == -this->facing) {
                            this->actionState = 0x14;
                        }
                        this->attackCollisionResult = 0;
                        this->ResetPose();
                    }
                    return;
                }

                if ((this->airActionCount < 2) && (this->movementRestrictionLevel < 3)) {
                    if (this->inputX == this->facing) {
                        this->actionState = 0x11;
                        ++this->airActionCount;
                        this->ResetPose();
                        this->attackCollisionResult = 0;
                        return;
                    }
                    if (this->inputX == -this->facing) {
                        this->actionState = 0x13;
                        ++this->airActionCount;
                        this->ResetPose();
                        this->attackCollisionResult = 0;
                        return;
                    }
                }

            }

            if ((this->animationFrame == 3) && (this->frameTick == 0)) {
                this->gravity = 0.045;
                this->velocityY = -3.5;
                this->velocityX = 0.0;
                this->pendingCharacterSoundSlot = 0;
            }

            if (this->animationFrame > 2) {
                this->velocityY = this->velocityY + this->gravity;
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 10;
                    this->ResetPose();
                }
            }

            if ((this->positionY + this->velocityY >= 0.0) && (this->animationFrame > 3)) {
                this->positionY = 0.0;
                this->pendingContextSoundSlot = 9;
                this->FaceOpponent();
                this->actionState = 0x0d;
                this->ResetPose();
            }
        }
        break;

    case 15:
        {
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->velocityX = 0.0;
                this->velocityY = 0.0;
            }

            this->poseStateC = this->poseStateC + 1;
            if (this->poseStateC > this->idlePoseThreshold) {
                if ((this->inputY == -1) && (this->movementRestrictionLevel < 3) && (this->airActionCount < 2)) {
                    ++this->airActionCount;
                    this->actionState = 0x0e;
                    if (this->inputX == this->facing) {
                        this->actionState = 0x0f;
                    }
                    if (this->inputX == -this->facing) {
                        this->actionState = 0x10;
                    }
                    this->attackCollisionResult = 0;
                    this->ResetPose();
                    return;
                }

                if (this->inputY == 1) {
                    this->actionState = 9;
                    this->ResetPose();
                    if ((this->airActionCount < 2) && (this->inputX != 0) &&
                        (this->movementRestrictionLevel < 3)) {
                        ++this->airActionCount;
                        if (this->inputX == this->facing) {
                            this->actionState = 0x12;
                        }
                        if (this->inputX == -this->facing) {
                            this->actionState = 0x14;
                        }
                        this->attackCollisionResult = 0;
                        this->ResetPose();
                    }
                    return;
                }

                if ((this->airActionCount < 2) && (this->movementRestrictionLevel < 3)) {
                    if (this->inputX == this->facing) {
                        this->actionState = 0x11;
                        ++this->airActionCount;
                        this->ResetPose();
                        this->attackCollisionResult = 0;
                        return;
                    }
                    if (this->inputX == -this->facing) {
                        this->actionState = 0x13;
                        ++this->airActionCount;
                        this->ResetPose();
                        this->attackCollisionResult = 0;
                        return;
                    }
                }

            }

            if ((this->animationFrame == 3) && (this->frameTick == 0)) {
                this->gravity = 0.045;
                this->velocityY = -2.5;
                this->velocityX = 1.5;
                this->pendingCharacterSoundSlot = 0;
            }

            if (this->animationFrame > 2) {
                this->velocityY = this->velocityY + this->gravity;
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 10;
                    this->ResetPose();
                }
            }

            if ((this->positionY + this->velocityY >= 0.0) && (this->animationFrame > 3)) {
                this->positionY = 0.0;
                this->pendingContextSoundSlot = 9;
                this->FaceOpponent();
                this->actionState = 0x0d;
                this->ResetPose();
            }
        }
        break;

    case 16:
        {
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->velocityX = 0.0;
                this->velocityY = 0.0;
            }

            this->poseStateC = this->poseStateC + 1;
            if (this->poseStateC > this->idlePoseThreshold) {
                if ((this->inputY == -1) && (this->movementRestrictionLevel < 3) && (this->airActionCount < 2)) {
                    ++this->airActionCount;
                    this->actionState = 0x0e;
                    if (this->inputX == this->facing) {
                        this->actionState = 0x0f;
                    }
                    if (this->inputX == -this->facing) {
                        this->actionState = 0x10;
                    }
                    this->attackCollisionResult = 0;
                    this->ResetPose();
                    return;
                }

                if (this->inputY == 1) {
                    this->actionState = 9;
                    this->ResetPose();
                    if ((this->airActionCount < 2) && (this->inputX != 0) &&
                        (this->movementRestrictionLevel < 3)) {
                        ++this->airActionCount;
                        if (this->inputX == this->facing) {
                            this->actionState = 0x12;
                        }
                        if (this->inputX == -this->facing) {
                            this->actionState = 0x14;
                        }
                        this->attackCollisionResult = 0;
                        this->ResetPose();
                    }
                    return;
                }

                if ((this->airActionCount < 2) && (this->movementRestrictionLevel < 3)) {
                    if (this->inputX == this->facing) {
                        this->actionState = 0x11;
                        ++this->airActionCount;
                        this->ResetPose();
                        this->attackCollisionResult = 0;
                        return;
                    }
                    if (this->inputX == -this->facing) {
                        this->actionState = 0x13;
                        ++this->airActionCount;
                        this->ResetPose();
                        this->attackCollisionResult = 0;
                        return;
                    }
                }

            }

            if ((this->animationFrame == 2) && (this->frameTick == 0)) {
                this->gravity = 0.045;
                this->velocityY = -2.5;
                this->velocityX = -1.5;
                this->pendingCharacterSoundSlot = 0;
            }

            if (this->animationFrame > 1) {
                this->velocityY = this->velocityY + this->gravity;
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 10;
                    this->ResetPose();
                }
            }

            if ((this->positionY + this->velocityY >= 0.0) && (this->animationFrame > 3)) {
                this->positionY = 0.0;
                this->pendingContextSoundSlot = 9;
                this->FaceOpponent();
                this->actionState = 0x0d;
                this->ResetPose();
            }
        }
        break;

    case 17:
        {
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->velocityX = 0.0;
                this->velocityY = 0.0;
            }

            this->poseStateC = this->poseStateC + 1;
            if (this->poseStateC > this->idlePoseThreshold) {
                if ((this->inputY == -1) && (this->movementRestrictionLevel < 3) && (this->airActionCount < 2)) {
                    ++this->airActionCount;
                    this->actionState = 0x0e;
                    if (this->inputX == this->facing) {
                        this->actionState = 0x0f;
                    }
                    if (this->inputX == -this->facing) {
                        this->actionState = 0x10;
                    }
                    this->attackCollisionResult = 0;
                    this->ResetPose();
                    return;
                }

                if (this->inputY == 1) {
                    this->actionState = 9;
                    this->ResetPose();
                    if ((this->airActionCount < 2) && (this->inputX != 0) &&
                        (this->movementRestrictionLevel < 3)) {
                        ++this->airActionCount;
                        if (this->inputX == this->facing) {
                            this->actionState = 0x12;
                        }
                        if (this->inputX == -this->facing) {
                            this->actionState = 0x14;
                        }
                        this->attackCollisionResult = 0;
                        this->ResetPose();
                    }
                    return;
                }

                if ((this->airActionCount < 2) && (this->movementRestrictionLevel < 3)) {
                    if (this->inputX == this->facing) {
                        this->actionState = 0x11;
                        ++this->airActionCount;
                        this->ResetPose();
                        this->attackCollisionResult = 0;
                        return;
                    }
                    if (this->inputX == -this->facing) {
                        this->actionState = 0x13;
                        ++this->airActionCount;
                        this->ResetPose();
                        this->attackCollisionResult = 0;
                        return;
                    }
                }

            }

            if ((this->animationFrame == 3) && (this->frameTick == 0)) {
                this->gravity = 0.045;
                this->velocityY = -0.5;
                this->velocityX = 2.0;
                this->pendingCharacterSoundSlot = 0;
            }

            if (this->animationFrame > 2) {
                this->velocityY = this->velocityY + 0.01;
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 10;
                    this->ResetPose();
                }
            }

            if ((this->positionY + this->velocityY >= 0.0) && (this->animationFrame > 3)) {
                this->positionY = 0.0;
                this->pendingContextSoundSlot = 9;
                this->FaceOpponent();
                this->actionState = 0x0d;
                this->ResetPose();
            }
        }
        break;

    case 18:
        {
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->velocityX = 0.0;
                this->velocityY = 0.0;
            }

            this->poseStateC = this->poseStateC + 1;
            if (this->poseStateC > this->idlePoseThreshold) {
                if ((this->inputY == -1) && (this->movementRestrictionLevel < 3) && (this->airActionCount < 2)) {
                    ++this->airActionCount;
                    this->actionState = 0x0e;
                    if (this->inputX == this->facing) {
                        this->actionState = 0x0f;
                    }
                    if (this->inputX == -this->facing) {
                        this->actionState = 0x10;
                    }
                    this->attackCollisionResult = 0;
                    this->ResetPose();
                    return;
                }

                if (this->inputY == 1) {
                    this->actionState = 9;
                    this->ResetPose();
                    if ((this->airActionCount < 2) && (this->inputX != 0) &&
                        (this->movementRestrictionLevel < 3)) {
                        ++this->airActionCount;
                        if (this->inputX == this->facing) {
                            this->actionState = 0x12;
                        }
                        if (this->inputX == -this->facing) {
                            this->actionState = 0x14;
                        }
                        this->attackCollisionResult = 0;
                        this->ResetPose();
                    }
                    return;
                }

                if ((this->airActionCount < 2) && (this->movementRestrictionLevel < 3)) {
                    if (this->inputX == this->facing) {
                        this->actionState = 0x11;
                        ++this->airActionCount;
                        this->ResetPose();
                        this->attackCollisionResult = 0;
                        return;
                    }
                    if (this->inputX == -this->facing) {
                        this->actionState = 0x13;
                        ++this->airActionCount;
                        this->ResetPose();
                        this->attackCollisionResult = 0;
                        return;
                    }
                }

            }

            if ((this->animationFrame == 3) && (this->frameTick == 0)) {
                this->gravity = 0.045;
                this->velocityY = -0.5;
                this->velocityX = 1.5;
                this->pendingCharacterSoundSlot = 0;
            }

            if (this->animationFrame > 2) {
                this->velocityY = this->velocityY + this->gravity;
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 10;
                    this->ResetPose();
                }
            }

            if ((this->positionY + this->velocityY >= 0.0) && (this->animationFrame > 3)) {
                this->positionY = 0.0;
                this->pendingContextSoundSlot = 9;
                this->FaceOpponent();
                this->actionState = 0x0d;
                this->ResetPose();
            }
        }
        break;

    case 19:
        {
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->velocityX = 0.0;
                this->velocityY = 0.0;
            }

            this->poseStateC = this->poseStateC + 1;
            if (this->poseStateC > this->idlePoseThreshold) {
                if ((this->inputY == -1) && (this->movementRestrictionLevel < 3) && (this->airActionCount < 2)) {
                    ++this->airActionCount;
                    this->actionState = 0x0e;
                    if (this->inputX == this->facing) {
                        this->actionState = 0x0f;
                    }
                    if (this->inputX == -this->facing) {
                        this->actionState = 0x10;
                    }
                    this->attackCollisionResult = 0;
                    this->ResetPose();
                    return;
                }

                if (this->inputY == 1) {
                    this->actionState = 9;
                    this->ResetPose();
                    if ((this->airActionCount < 2) && (this->inputX != 0) &&
                        (this->movementRestrictionLevel < 3)) {
                        ++this->airActionCount;
                        if (this->inputX == this->facing) {
                            this->actionState = 0x12;
                        }
                        if (this->inputX == -this->facing) {
                            this->actionState = 0x14;
                        }
                        this->attackCollisionResult = 0;
                        this->ResetPose();
                    }
                    return;
                }

                if ((this->airActionCount < 2) && (this->movementRestrictionLevel < 3)) {
                    if (this->inputX == this->facing) {
                        this->actionState = 0x11;
                        ++this->airActionCount;
                        this->ResetPose();
                        this->attackCollisionResult = 0;
                        return;
                    }
                    if (this->inputX == -this->facing) {
                        this->actionState = 0x13;
                        ++this->airActionCount;
                        this->ResetPose();
                        this->attackCollisionResult = 0;
                        return;
                    }
                }

            }

            if ((this->animationFrame == 2) && (this->frameTick == 0)) {
                this->gravity = 0.045;
                this->velocityY = -0.5;
                this->velocityX = -2.0;
                this->pendingCharacterSoundSlot = 0;
            }

            if (this->animationFrame > 1) {
                this->velocityY = this->velocityY + 0.01;
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 10;
                    this->ResetPose();
                }
            }

            if ((this->positionY + this->velocityY >= 0.0) && (this->animationFrame > 3)) {
                this->positionY = 0.0;
                this->pendingContextSoundSlot = 9;
                this->FaceOpponent();
                this->actionState = 0x0d;
                this->ResetPose();
            }
        }
        break;

    case 20:
        {
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->velocityX = 0.0;
                this->velocityY = 0.0;
            }

            this->poseStateC = this->poseStateC + 1;
            if (this->poseStateC > this->idlePoseThreshold) {
                if ((this->inputY == -1) && (this->movementRestrictionLevel < 3) && (this->airActionCount < 2)) {
                    ++this->airActionCount;
                    this->actionState = 0x0e;
                    if (this->inputX == this->facing) {
                        this->actionState = 0x0f;
                    }
                    if (this->inputX == -this->facing) {
                        this->actionState = 0x10;
                    }
                    this->attackCollisionResult = 0;
                    this->ResetPose();
                    return;
                }

                if (this->inputY == 1) {
                    this->actionState = 9;
                    this->ResetPose();
                    if ((this->airActionCount < 2) && (this->inputX != 0) &&
                        (this->movementRestrictionLevel < 3)) {
                        ++this->airActionCount;
                        if (this->inputX == this->facing) {
                            this->actionState = 0x12;
                        }
                        if (this->inputX == -this->facing) {
                            this->actionState = 0x14;
                        }
                        this->attackCollisionResult = 0;
                        this->ResetPose();
                    }
                    return;
                }

                if ((this->airActionCount < 2) && (this->movementRestrictionLevel < 3)) {
                    if (this->inputX == this->facing) {
                        this->actionState = 0x11;
                        ++this->airActionCount;
                        this->ResetPose();
                        this->attackCollisionResult = 0;
                        return;
                    }
                    if (this->inputX == -this->facing) {
                        this->actionState = 0x13;
                        ++this->airActionCount;
                        this->ResetPose();
                        this->attackCollisionResult = 0;
                        return;
                    }
                }

            }

            if ((this->animationFrame == 2) && (this->frameTick == 0)) {
                this->gravity = 0.045;
                this->velocityY = -0.5;
                this->velocityX = -1.5;
                this->pendingCharacterSoundSlot = 0;
            }

            if (this->animationFrame > 1) {
                this->velocityY = this->velocityY + this->gravity;
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 10;
                    this->ResetPose();
                }
            }

            if ((this->positionY + this->velocityY >= 0.0) && (this->animationFrame > 3)) {
                this->positionY = 0.0;
                this->pendingContextSoundSlot = 9;
                this->FaceOpponent();
                this->actionState = 0x0d;
                this->ResetPose();
            }
        }
        break;

    case 47:
        if ((this->animationFrame == 0) && (this->frameTick == 0)) {
            this->velocityX = 0.0;
            this->gravity = 0.035;
        }
        this->velocityY = this->velocityY + this->gravity;
        if (((this->positionY + this->velocityY) > 0.0) && (this->animationFrame < 2)) {
            this->frameTick = 0;
            this->animationFrame = 2;
            this->pendingContextSoundSlot = 7;
            this->positionY = 0.0;
            this->velocityY = 0.0;
            this->gravity = 0.0;
            this->velocityX = 0.0;
        }
        ++this->frameTick;
        if (this->frameTick >= frameDuration) {
            this->frameTick = 0;
            ++this->animationFrame;
            if (this->animationFrame == 2) {
                this->animationFrame = this->animationFrame - 2;
            }
            if (this->animationFrame >= animationFrameCount) {
                --this->animationFrame;
            }
        }
        break;

    case 50:
        {
            if (this->icActive != 0) {
                this->icGauge = this->icGauge - 0.6;
            }
            this->dashMomentumFlag = 0;

            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->meter = this->meter + 10;
                this->velocityX = (2.0 - (*this->opponentSlot)->comboDamageScale / 10000.0) *
                            -1.1;
                if (this->icActive != 0) {
                    this->icGauge = this->icGauge - 10.0;
                }
            }

            this->velocityY = 0.0;
            this->positionY = 0.0;
            this->velocityX = this->velocityX + 0.06;
            if (this->velocityX > 0.0) {
                this->velocityX = 0.0;
            }

            if (((this->positionX - 20.0 <= 0.0) || (639.0 <= this->positionX + 20.0))) {
                this->outgoingPushbackVelocityX =
                    (1.0 - (double)(this->positionY < 0.0) * 0.2) * this->velocityX;
            } else {
                this->outgoingPushbackVelocityX = 0.0;
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame >= animationFrameCount) {
                            this->actionState = 0;
                    if (this->inputY == 1) {
                        this->actionState = 3;
                    }
                    this->ResetPose();
                }
            }
        }
        break;

    case 51:
        {
            if (this->icActive != 0) {
                this->icGauge = this->icGauge - 0.6;
            }
            this->dashMomentumFlag = 0;

            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->meter = this->meter + 15;
                this->velocityX = (2.0 - (*this->opponentSlot)->comboDamageScale / 10000.0) *
                            -1.5;
                if (this->icActive != 0) {
                    this->icGauge = this->icGauge - 20.0;
                }
            }

            this->velocityY = 0.0;
            this->positionY = 0.0;
            this->velocityX = this->velocityX + 0.06;
            if (this->velocityX > 0.0) {
                this->velocityX = 0.0;
            }

            if (((this->positionX - 20.0 <= 0.0) || (639.0 <= this->positionX + 20.0))) {
                this->outgoingPushbackVelocityX =
                    (1.0 - (double)(this->positionY < 0.0) * 0.2) * this->velocityX;
            } else {
                this->outgoingPushbackVelocityX = 0.0;
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame >= animationFrameCount) {
                            this->actionState = 0;
                    if (this->inputY == 1) {
                        this->actionState = 3;
                    }
                    this->ResetPose();
                }
            }
        }
        break;

    case 52:
        {
            if (this->icActive != 0) {
                this->icGauge = this->icGauge - 0.6;
            }
            this->dashMomentumFlag = 0;

            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->meter = this->meter + 20;
                this->velocityX = (2.0 - (*this->opponentSlot)->comboDamageScale / 10000.0) *
                            -1.8;
                if (this->icActive != 0) {
                    this->icGauge = this->icGauge - 30.0;
                }
            }

            this->velocityY = 0.0;
            this->positionY = 0.0;
            this->velocityX = this->velocityX + 0.06;
            if (this->velocityX > 0.0) {
                this->velocityX = 0.0;
            }

            if (((this->positionX - 20.0 <= 0.0) || (639.0 <= this->positionX + 20.0))) {
                this->outgoingPushbackVelocityX =
                    (1.0 - (double)(this->positionY < 0.0) * 0.2) * this->velocityX;
            } else {
                this->outgoingPushbackVelocityX = 0.0;
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame >= animationFrameCount) {
                            this->actionState = 0;
                    if (this->inputY == 1) {
                        this->actionState = 3;
                    }
                    this->ResetPose();
                }
            }
        }
        break;

    case 53:
        {
            if (this->icActive != 0) {
                this->icGauge = this->icGauge - 0.6;
            }
            this->dashMomentumFlag = 0;

            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->meter = this->meter + 10;
                this->velocityX = (2.0 - (*this->opponentSlot)->comboDamageScale / 10000.0) *
                            -1.1;
                if (this->icActive != 0) {
                    this->icGauge = this->icGauge - 10.0;
                }
            }

            this->velocityY = 0.0;
            this->positionY = 0.0;
            this->velocityX = this->velocityX + 0.06;
            if (this->velocityX > 0.0) {
                this->velocityX = 0.0;
            }

            if (((this->positionX - 20.0 <= 0.0) || (639.0 <= this->positionX + 20.0))) {
                this->outgoingPushbackVelocityX =
                    (1.0 - (double)(this->positionY < 0.0) * 0.2) * this->velocityX;
            } else {
                this->outgoingPushbackVelocityX = 0.0;
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame >= animationFrameCount) {
                            this->actionState = 0;
                    if (this->inputY == 1) {
                        this->actionState = 3;
                    }
                    this->ResetPose();
                }
            }
        }
        break;

    case 54:
        {
            if (this->icActive != 0) {
                this->icGauge = this->icGauge - 0.6;
            }
            this->dashMomentumFlag = 0;

            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->meter = this->meter + 15;
                this->velocityX = (2.0 - (*this->opponentSlot)->comboDamageScale / 10000.0) *
                            -1.5;
                if (this->icActive != 0) {
                    this->icGauge = this->icGauge - 20.0;
                }
            }

            this->velocityY = 0.0;
            this->positionY = 0.0;
            this->velocityX = this->velocityX + 0.06;
            if (this->velocityX > 0.0) {
                this->velocityX = 0.0;
            }

            if (((this->positionX - 20.0 <= 0.0) || (639.0 <= this->positionX + 20.0))) {
                this->outgoingPushbackVelocityX =
                    (1.0 - (double)(this->positionY < 0.0) * 0.2) * this->velocityX;
            } else {
                this->outgoingPushbackVelocityX = 0.0;
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame >= animationFrameCount) {
                            this->actionState = 0;
                    if (this->inputY == 1) {
                        this->actionState = 3;
                    }
                    this->ResetPose();
                }
            }
        }
        break;

    case 55:
        {
            if (this->icActive != 0) {
                this->icGauge = this->icGauge - 0.6;
            }
            this->dashMomentumFlag = 0;

            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->meter = this->meter + 20;
                this->velocityX = (2.0 - (*this->opponentSlot)->comboDamageScale / 10000.0) *
                            -1.8;
                if (this->icActive != 0) {
                    this->icGauge = this->icGauge - 30.0;
                }
            }

            this->velocityY = 0.0;
            this->positionY = 0.0;
            this->velocityX = this->velocityX + 0.06;
            if (this->velocityX > 0.0) {
                this->velocityX = 0.0;
            }

            if (((this->positionX - 20.0 <= 0.0) || (639.0 <= this->positionX + 20.0))) {
                this->outgoingPushbackVelocityX =
                    (1.0 - (double)(this->positionY < 0.0) * 0.2) * this->velocityX;
            } else {
                this->outgoingPushbackVelocityX = 0.0;
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame >= animationFrameCount) {
                            this->actionState = 0;
                    if (this->inputY == 1) {
                        this->actionState = 3;
                    }
                    this->ResetPose();
                }
            }
        }
        break;

    case 56:
        {
            if (this->icActive != 0) {
                this->icGauge = this->icGauge - 0.6;
            }
            this->dashMomentumFlag = 0;

            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->meter = this->meter + 10;
                this->velocityX = (2.0 - (*this->opponentSlot)->comboDamageScale / 10000.0) *
                            -1.1;
                if (this->icActive != 0) {
                    this->icGauge = this->icGauge - 10.0;
                }
            }

            this->velocityY = 0.0;
            this->positionY = 0.0;
            this->velocityX = this->velocityX + 0.06;
            if (this->velocityX > 0.0) {
                this->velocityX = 0.0;
            }

            if (((this->positionX - 20.0 <= 0.0) || (639.0 <= this->positionX + 20.0))) {
                this->outgoingPushbackVelocityX =
                    (1.0 - (double)(this->positionY < 0.0) * 0.2) * this->velocityX;
            } else {
                this->outgoingPushbackVelocityX = 0.0;
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame >= animationFrameCount) {
                            this->actionState = 3;
                    this->ResetPose();
                }
            }
        }
        break;

    case 57:
        {
            if (this->icActive != 0) {
                this->icGauge = this->icGauge - 0.6;
            }
            this->dashMomentumFlag = 0;

            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->meter = this->meter + 15;
                this->velocityX = (2.0 - (*this->opponentSlot)->comboDamageScale / 10000.0) *
                            -1.5;
                if (this->icActive != 0) {
                    this->icGauge = this->icGauge - 20.0;
                }
            }

            this->velocityY = 0.0;
            this->positionY = 0.0;
            this->velocityX = this->velocityX + 0.06;
            if (this->velocityX > 0.0) {
                this->velocityX = 0.0;
            }

            if (((this->positionX - 20.0 <= 0.0) || (639.0 <= this->positionX + 20.0))) {
                this->outgoingPushbackVelocityX =
                    (1.0 - (double)(this->positionY < 0.0) * 0.2) * this->velocityX;
            } else {
                this->outgoingPushbackVelocityX = 0.0;
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame >= animationFrameCount) {
                            this->actionState = 3;
                    this->ResetPose();
                }
            }
        }
        break;

    case 58:
        {
            if (this->icActive != 0) {
                this->icGauge = this->icGauge - 0.6;
            }
            this->dashMomentumFlag = 0;

            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->meter = this->meter + 20;
                this->velocityX = (2.0 - (*this->opponentSlot)->comboDamageScale / 10000.0) *
                            -1.8;
                if (this->icActive != 0) {
                    this->icGauge = this->icGauge - 30.0;
                }
            }

            this->velocityY = 0.0;
            this->positionY = 0.0;
            this->velocityX = this->velocityX + 0.06;
            if (this->velocityX > 0.0) {
                this->velocityX = 0.0;
            }

            if (((this->positionX - 20.0 <= 0.0) || (639.0 <= this->positionX + 20.0))) {
                this->outgoingPushbackVelocityX =
                    (1.0 - (double)(this->positionY < 0.0) * 0.2) * this->velocityX;
            } else {
                this->outgoingPushbackVelocityX = 0.0;
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame >= animationFrameCount) {
                            this->actionState = 3;
                    this->ResetPose();
                }
            }
        }
        break;

    case 59:
        {
            if (this->icActive != 0) {
                this->icGauge = this->icGauge - 0.8;
            }



            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->meter = this->meter + 30;
                this->velocityX = this->knockbackVelocityX;
                this->velocityY = this->velocityY * 0.75 + this->knockbackVelocityY;
                if (this->velocityY < -2.0) {
                    this->velocityY = -2.0;
                } else if (this->velocityY > -0.5) {
                    this->velocityY = -0.5;
                }
                this->gravity = 0.032;
            }

            if (this->velocityY <= 0.0) {
                this->animationFrame = 1;
                this->frameTick = 0;
            }

            if ((this->velocityY >= 0.0) && (this->animationFrame <= 1)) {
                this->animationFrame = 2;
                this->frameTick = 0;
            }

            this->velocityY = this->velocityY + this->gravity;
            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame >= animationFrameCount) {
                    this->animationFrame = this->animationFrame - 2;
                }
            }

            if (((this->positionY + this->velocityY) >= 0.0) && (this->animationFrame > 1)) {
                this->positionY = 0.0;
                if (this->knockdownOnLanding != 0) {
                    this->actionState = 0x61;
                    this->ResetPose();
                } else {
                    this->actionState = 0x62;
                    this->ResetPose();
                }
            }
        }
        break;

    case 60:
        {
            if (this->icActive != 0) {
                this->icGauge = this->icGauge - 0.8;
            }



            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->meter = this->meter + 30;
                this->velocityX = this->knockbackVelocityX;
                this->velocityY = this->velocityY * 0.75 + this->knockbackVelocityY;
                if (this->velocityY < -4.0) {
                    this->velocityY = -4.0;
                } else if (this->velocityY > -0.5) {
                    this->velocityY = -0.5;
                }
                this->gravity = 0.032;
            }

            if (this->velocityY <= 0.0) {
                this->animationFrame = 1;
                this->frameTick = 0;
            }

            if ((this->velocityY >= 0.0) && (this->animationFrame <= 1)) {
                this->animationFrame = 2;
                this->frameTick = 0;
            }

            this->velocityY = this->velocityY + this->gravity;
            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame >= animationFrameCount) {
                    this->animationFrame = this->animationFrame - 2;
                }
            }

            if (((this->positionY + this->velocityY) >= 0.0) && (this->animationFrame > 1)) {
                this->positionY = 0.0;
                if (this->knockdownOnLanding != 0) {
                    this->actionState = 0x61;
                    this->ResetPose();
                } else {
                    this->actionState = 0x62;
                    this->ResetPose();
                }
            }
        }
        break;

    case 61:
        {
            if (this->icActive != 0) {
                this->icGauge = this->icGauge - 0.8;
            }



            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->meter = this->meter + 30;
                this->velocityX = this->knockbackVelocityX;
                this->velocityY = this->velocityY * 0.75 + this->knockbackVelocityY;
                if (this->velocityY < -6.0) {
                    this->velocityY = -6.0;
                } else if (this->velocityY > -0.5) {
                    this->velocityY = -0.5;
                }
                this->gravity = 0.032;
            }

            if (this->velocityY <= 0.0) {
                this->animationFrame = 1;
                this->frameTick = 0;
            }

            if ((this->velocityY >= 0.0) && (this->animationFrame <= 1)) {
                this->animationFrame = 2;
                this->frameTick = 0;
            }

            this->velocityY = this->velocityY + this->gravity;
            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame >= animationFrameCount) {
                    this->animationFrame = this->animationFrame - 2;
                }
            }

            if (((this->positionY + this->velocityY) >= 0.0) && (this->animationFrame > 1)) {
                this->positionY = 0.0;
                if (this->knockdownOnLanding != 0) {
                    this->actionState = 0x61;
                    this->ResetPose();
                } else {
                    this->actionState = 0x62;
                    this->ResetPose();
                }
            }
        }
        break;

    case 62:
        {
            if (this->icActive != 0) {
                this->icGauge = this->icGauge - 0.8;
            }



            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->meter = this->meter + 30;
                this->velocityX = this->knockbackVelocityX;
                this->velocityY = this->velocityY * 0.75 + this->knockbackVelocityY;

                this->gravity = 0.032;
            }

            if (this->velocityY <= 0.0) {
                this->animationFrame = 1;
                this->frameTick = 0;
            }

            if ((this->velocityY >= 0.0) && (this->animationFrame <= 1)) {
                this->animationFrame = 2;
                this->frameTick = 0;
            }

            this->velocityY = this->velocityY + this->gravity;
            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame >= animationFrameCount) {
                    this->animationFrame = this->animationFrame - 2;
                }
            }

            if (((this->positionY + this->velocityY) >= 0.0) && (this->animationFrame > 1)) {
                this->positionY = 0.0;
                if (this->knockdownOnLanding != 0) {
                    this->actionState = 0x61;
                    this->ResetPose();
                } else {
                    this->actionState = 0x62;
                    this->ResetPose();
                }
            }
        }
        break;

    case 63:
        {
            if (this->icActive != 0) {
                this->icGauge = this->icGauge - 0.8;
            }



            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->meter = this->meter + 30;
                this->velocityX = this->knockbackVelocityX;
                this->velocityY = this->knockbackVelocityY;

                this->gravity = 0.032;
            }

            if (this->velocityY <= 0.0) {
                this->animationFrame = 1;
                this->frameTick = 0;
            }

            if ((this->velocityY >= 0.0) && (this->animationFrame <= 1)) {
                this->animationFrame = 2;
                this->frameTick = 0;
            }

            this->velocityY = this->velocityY + this->gravity;
            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame >= animationFrameCount) {
                    this->animationFrame = this->animationFrame - 2;
                }
            }

            if (((this->positionY + this->velocityY) >= 0.0) && (this->animationFrame > 1)) {
                this->positionY = 0.0;
                if (this->knockdownOnLanding != 0) {
                    this->actionState = 0x61;
                    this->ResetPose();
                } else {
                    this->actionState = 0x62;
                    this->ResetPose();
                }
            }
        }
        break;

    case 64:
        {
            if (this->icActive != 0) {
                this->icGauge = this->icGauge - 0.8;
            }

            if ((this->animationFrame > 0) &&
                this->CollisionSide()) {
                this->actionState = 0x46;
                this->ResetPose();
                return;
            }

            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->meter = this->meter + 30;
                this->velocityX = this->knockbackVelocityX;
                this->velocityY = this->velocityY * 0.75 + this->knockbackVelocityY;
                if (this->velocityY < -2.0) {
                    this->velocityY = -2.0;
                } else if (this->velocityY > -0.5) {
                    this->velocityY = -0.5;
                }
                this->gravity = 0.032;
            }

            if (this->velocityY <= 0.0) {
                this->animationFrame = 1;
                this->frameTick = 0;
            }

            if ((this->velocityY >= 0.0) && (this->animationFrame <= 1)) {
                this->animationFrame = 2;
                this->frameTick = 0;
            }

            this->velocityY = this->velocityY + this->gravity;
            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame >= animationFrameCount) {
                    this->animationFrame = this->animationFrame - 2;
                }
            }

            if (((this->positionY + this->velocityY) >= 0.0) && (this->animationFrame > 1)) {
                this->positionY = 0.0;
                if (this->knockdownOnLanding != 0) {
                    this->actionState = 0x61;
                    this->ResetPose();
                } else {
                    this->actionState = 0x62;
                    this->ResetPose();
                }
            }
        }
        break;

    case 65:
        {
            if (this->icActive != 0) {
                this->icGauge = this->icGauge - 0.8;
            }

            if ((this->animationFrame > 0) &&
                this->CollisionSide()) {
                this->actionState = 0x46;
                this->ResetPose();
                return;
            }

            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->meter = this->meter + 30;
                this->velocityX = this->knockbackVelocityX;
                this->velocityY = this->velocityY * 0.75 + this->knockbackVelocityY;
                if (this->velocityY < -4.0) {
                    this->velocityY = -4.0;
                } else if (this->velocityY > -0.5) {
                    this->velocityY = -0.5;
                }
                this->gravity = 0.032;
            }

            if (this->velocityY <= 0.0) {
                this->animationFrame = 1;
                this->frameTick = 0;
            }

            if ((this->velocityY >= 0.0) && (this->animationFrame <= 1)) {
                this->animationFrame = 2;
                this->frameTick = 0;
            }

            this->velocityY = this->velocityY + this->gravity;
            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame >= animationFrameCount) {
                    this->animationFrame = this->animationFrame - 2;
                }
            }

            if (((this->positionY + this->velocityY) >= 0.0) && (this->animationFrame > 1)) {
                this->positionY = 0.0;
                if (this->knockdownOnLanding != 0) {
                    this->actionState = 0x61;
                    this->ResetPose();
                } else {
                    this->actionState = 0x62;
                    this->ResetPose();
                }
            }
        }
        break;

    case 66:
        {
            if (this->icActive != 0) {
                this->icGauge = this->icGauge - 0.8;
            }

            if ((this->animationFrame > 0) &&
                this->CollisionSide()) {
                this->actionState = 0x46;
                this->ResetPose();
                return;
            }

            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->meter = this->meter + 30;
                this->velocityX = this->knockbackVelocityX;
                this->velocityY = this->velocityY * 0.75 + this->knockbackVelocityY;

                this->gravity = 0.032;
            }

            if (this->velocityY <= 0.0) {
                this->animationFrame = 1;
                this->frameTick = 0;
            }

            if ((this->velocityY >= 0.0) && (this->animationFrame <= 1)) {
                this->animationFrame = 2;
                this->frameTick = 0;
            }

            this->velocityY = this->velocityY + this->gravity;
            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame >= animationFrameCount) {
                    this->animationFrame = this->animationFrame - 2;
                }
            }

            if (((this->positionY + this->velocityY) >= 0.0) && (this->animationFrame > 1)) {
                this->positionY = 0.0;
                if (this->knockdownOnLanding != 0) {
                    this->actionState = 0x61;
                    this->ResetPose();
                } else {
                    this->actionState = 0x62;
                    this->ResetPose();
                }
            }
        }
        break;

    case 67:
        {
            if (this->icActive != 0) {
                this->icGauge = this->icGauge - 0.8;
            }

            if ((this->animationFrame > 0) &&
                this->CollisionSide()) {
                this->actionState = 0x46;
                this->ResetPose();
                return;
            }

            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->meter = this->meter + 30;
                this->velocityX = this->knockbackVelocityX;
                this->velocityY = this->knockbackVelocityY;

                this->gravity = 0.032;
            }

            if (this->velocityY <= 0.0) {
                this->animationFrame = 1;
                this->frameTick = 0;
            }

            if ((this->velocityY >= 0.0) && (this->animationFrame <= 1)) {
                this->animationFrame = 2;
                this->frameTick = 0;
            }

            this->velocityY = this->velocityY + this->gravity;
            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame >= animationFrameCount) {
                    this->animationFrame = this->animationFrame - 2;
                }
            }

            if (((this->positionY + this->velocityY) >= 0.0) && (this->animationFrame > 1)) {
                this->positionY = 0.0;
                if (this->knockdownOnLanding != 0) {
                    this->actionState = 0x61;
                    this->ResetPose();
                } else {
                    this->actionState = 0x62;
                    this->ResetPose();
                }
            }
        }
        break;

    case 68:
        {
            if (this->icActive != 0) {
                    this->icGauge = this->icGauge - 1.5;
                }

                this->meter = this->meter + 3;
                this->velocityX = this->knockbackVelocityX;
                this->velocityY = this->knockbackVelocityY;
                ++this->frameTick;
                if (this->CollisionSide()) {
                    this->actionState = 0x46;
                    this->ResetPose();
                    break;
                } {
            if (this->frameTick >= frameDuration) {
                    this->frameTick = 0;
                    ++this->animationFrame;
                    if (this->animationFrame >= animationFrameCount) {
                        this->animationFrame = this->animationFrame - 2;
                    }
                }

                if ((this->positionY + this->velocityY) >= 0.0) {
                    this->positionY = 0.0;
                    if (this->knockdownOnLanding != 0) {
                        this->actionState = 0x61;
                        this->ResetPose();
                    } else {
                        this->actionState = 0x62;
                        this->ResetPose();
                    }
                }
                }

        }
        break;

    case 69:
        {
            if (this->icActive != 0) {
                    this->icGauge = this->icGauge - 1.5;
                }

                this->meter = this->meter + 3;
                this->velocityX = this->knockbackVelocityX;
                this->velocityY = this->knockbackVelocityY;
                ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                    this->frameTick = 0;
                    ++this->animationFrame;
                    if (this->animationFrame >= animationFrameCount) {
                        this->animationFrame = this->animationFrame - 2;
                    }
                }

                if ((this->positionY + this->velocityY) >= 0.0) {
                    this->positionY = 0.0;
                    if (this->knockdownOnLanding != 0) {
                        this->actionState = 0x61;
                        this->ResetPose();
                    } else {
                        this->actionState = 0x62;
                        this->ResetPose();
                    }
                }
        }
        break;

    case 70:
        if (this->icActive != 0) {
            this->icGauge = this->icGauge - 0.8;
        }
        if ((this->animationFrame == 0) && (this->frameTick == 0) && (this->poseStateA == 0)) {
            this->meter = this->meter + 30;
            this->poseStateA = this->poseStateA + 1;
            this->airActionLockFrames = this->airActionLockFrames + 0x78;
            this->velocityX = 0.5;
            this->velocityY = -2.5;
            this->gravity = 0.025;
            this->pendingContextSoundSlot = 0x1f;
            spawn.type = 0;
            spawn.x = (double)(int)this->positionX;
            spawn.y = (double)(int)this->positionY;
            spawn.group = 2;
            spawn.layer = 1;
            this->contextOwner->EmitEffect(&spawn);
        }
        this->velocityY = this->velocityY + this->gravity;
        ++this->frameTick;
        if (this->frameTick >= frameDuration) {
            this->frameTick = 0;
            ++this->animationFrame;
            if (this->animationFrame >= animationFrameCount) {
                this->animationFrame = 0;
            }
        }
        if (((this->positionY + this->velocityY) >= 0.0) && (this->animationFrame > 1)) {
            this->positionY = 0.0;
            if (this->knockdownOnLanding != 0) {
                this->actionState = 0x61;
                this->ResetPose();
            } else {
                this->actionState = 0x62;
                this->ResetPose();
            }
        }
        break;

    case 71:
        {
            if (this->icActive != 0) {
                this->icGauge = this->icGauge - 0.8;
            }



            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->meter = this->meter + 30;
                this->velocityX = this->knockbackVelocityX;
                this->velocityY = this->knockbackVelocityY;

                this->gravity = 0.072;
            }

            if (this->velocityY <= 0.0) {
                this->animationFrame = 1;
                this->frameTick = 0;
            }

            if ((this->velocityY >= 0.0) && (this->animationFrame <= 1)) {
                this->animationFrame = 2;
                this->frameTick = 0;
            }

            this->velocityY = this->velocityY + this->gravity;
            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame >= animationFrameCount) {
                    this->animationFrame = this->animationFrame - 2;
                }
            }

            if (((this->positionY + this->velocityY) >= 0.0) && (this->animationFrame > 1)) {
                this->positionY = 0.0;
                if (this->knockdownOnLanding != 0) {
                    this->actionState = 0x61;
                    this->ResetPose();
                } else {
                    this->actionState = 0x62;
                    this->ResetPose();
                }
            }
        }
        break;

    case 72:
        {
            if (this->icActive != 0) {
                    this->icGauge = this->icGauge - 0.8;
                }

                this->dashMomentumFlag = 0;
                this->velocityX = 0.0;
                this->velocityY = 0.0;

                if ((this->positionX - 20.0 <= 0.0) || (639.0 <= this->positionX + 20.0)) {
                    this->outgoingPushbackVelocityX =
                        (1.0 - (double)((*this->opponentSlot)->positionY < 0.0) * 0.25) *
                        this->velocityX;
                } else {
                    this->outgoingPushbackVelocityX = 0.0;
                }

                ++this->frameTick;
                if (this->frameTick >= frameDuration) {
                    this->frameTick = 0;
                    ++this->animationFrame;
                    if (this->animationFrame >= animationFrameCount) {
                        this->actionState = 7;
                        if (this->inputY == 1) {
                            this->actionState = 3;
                        }
                        this->ResetPose();
                    }
                }
        }
        break;

    case 73:
        {
            if (this->icActive != 0) {
                    this->icGauge = this->icGauge - 0.8;
                }

                this->dashMomentumFlag = 0;
                this->velocityX = 0.0;
                this->velocityY = 0.0;

                if ((this->positionX - 20.0 <= 0.0) || (639.0 <= this->positionX + 20.0)) {
                    this->outgoingPushbackVelocityX =
                        (1.0 - (double)((*this->opponentSlot)->positionY < 0.0) * 0.25) *
                        this->velocityX;
                } else {
                    this->outgoingPushbackVelocityX = 0.0;
                }

                ++this->frameTick;
                if (this->frameTick >= frameDuration) {
                    this->frameTick = 0;
                    ++this->animationFrame;
                    if (this->animationFrame >= animationFrameCount) {
                        this->actionState = 7;
                        if (this->inputY == 1) {
                            this->actionState = 3;
                        }
                        this->ResetPose();
                    }
                }
        }
        break;

    case 74:
        {
            if (this->icActive != 0) {
                    this->icGauge = this->icGauge - 0.8;
                }

                this->dashMomentumFlag = 0;
                this->velocityX = 0.0;
                this->velocityY = 0.0;

                if ((this->positionX - 20.0 <= 0.0) || (639.0 <= this->positionX + 20.0)) {
                    this->outgoingPushbackVelocityX =
                        (1.0 - (double)((*this->opponentSlot)->positionY < 0.0) * 0.25) *
                        this->velocityX;
                } else {
                    this->outgoingPushbackVelocityX = 0.0;
                }

                ++this->frameTick;
                if (this->frameTick >= frameDuration) {
                    this->frameTick = 0;
                    ++this->animationFrame;
                    if (this->animationFrame >= animationFrameCount) {
                        this->actionState = 3;
                        this->ResetPose();
                    }
                }
        }
        break;

    case 75:
        {
            if (this->icActive != 0) {
                    this->icGauge = this->icGauge - 0.6;
                }

                this->dashMomentumFlag = 0;
                if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                    this->meter = this->meter + 30;
                    if (this->icActive != 0) {
                        this->icGauge = this->icGauge - 30.0;
                    }
                    this->velocityX = 2.2;
                }

                this->velocityY = 0.0;
                this->positionY = 0.0;
                this->gravity = 0.0;
                this->horizontalDeceleration = 0.06;
                this->velocityX = this->velocityX - this->horizontalDeceleration;
                if (this->velocityX < 0.0) {
                    this->velocityX = 0.0;
                }

                if ((this->positionX - 20.0 <= 0.0) || (639.0 <= this->positionX + 20.0)) {
                    this->outgoingPushbackVelocityX =
                        (1.0 - (double)((*this->opponentSlot)->positionY < 0.0) * 0.25) *
                        this->velocityX;
                } else {
                    this->outgoingPushbackVelocityX = 0.0;
                }

                ++this->frameTick;
                if (this->frameTick >= frameDuration) {
                    this->frameTick = 0;
                    ++this->animationFrame;
                    if (this->animationFrame >= animationFrameCount) {
                        this->actionState = 7;
                        if (this->inputY == 1) {
                            this->actionState = 3;
                        }
                        this->ResetPose();
                    }
                }
        }
        break;

    case 76:
        {
            if (this->icActive != 0) {
                    this->icGauge = this->icGauge - 0.6;
                }

                this->dashMomentumFlag = 0;
                if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                    this->meter = this->meter + 30;
                    if (this->icActive != 0) {
                        this->icGauge = this->icGauge - 30.0;
                    }
                    this->velocityX = 2.2;
                }

                this->velocityY = 0.0;
                this->positionY = 0.0;
                this->gravity = 0.0;
                this->horizontalDeceleration = 0.06;
                this->velocityX = this->velocityX - this->horizontalDeceleration;
                if (this->velocityX < 0.0) {
                    this->velocityX = 0.0;
                }

                if ((this->positionX - 20.0 <= 0.0) || (639.0 <= this->positionX + 20.0)) {
                    this->outgoingPushbackVelocityX =
                        (1.0 - (double)((*this->opponentSlot)->positionY < 0.0) * 0.25) *
                        this->velocityX;
                } else {
                    this->outgoingPushbackVelocityX = 0.0;
                }

                ++this->frameTick;
                if (this->frameTick >= frameDuration) {
                    this->frameTick = 0;
                    ++this->animationFrame;
                    if (this->animationFrame >= animationFrameCount) {
                        this->actionState = 7;
                        if (this->inputY == 1) {
                            this->actionState = 3;
                        }
                        this->ResetPose();
                    }
                }
        }
        break;

    case 77:
        {
            if (this->icActive != 0) {
                    this->icGauge = this->icGauge - 0.6;
                }

                this->dashMomentumFlag = 0;
                if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                    this->meter = this->meter + 30;
                    if (this->icActive != 0) {
                        this->icGauge = this->icGauge - 30.0;
                    }
                    this->velocityX = 2.2;
                }

                this->velocityY = 0.0;
                this->positionY = 0.0;
                this->gravity = 0.0;
                this->horizontalDeceleration = 0.06;
                this->velocityX = this->velocityX - this->horizontalDeceleration;
                if (this->velocityX < 0.0) {
                    this->velocityX = 0.0;
                }

                if ((this->positionX - 20.0 <= 0.0) || (639.0 <= this->positionX + 20.0)) {
                    this->outgoingPushbackVelocityX =
                        (1.0 - (double)((*this->opponentSlot)->positionY < 0.0) * 0.25) *
                        this->velocityX;
                } else {
                    this->outgoingPushbackVelocityX = 0.0;
                }

                ++this->frameTick;
                if (this->frameTick >= frameDuration) {
                    this->frameTick = 0;
                    ++this->animationFrame;
                    if (this->animationFrame >= animationFrameCount) {
                        this->actionState = 3;
                        this->ResetPose();
                    }
                }
        }
        break;

    case 81:
        {
            if (this->icActive != 0) {
                this->icGauge = this->icGauge - 0.8;
            }

            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                spawn.type = 499;
                spawn.x = (double)(int)this->positionX;
                spawn.y = (double)(int)this->positionY;
                spawn.direction = (unsigned char)this->facing;
                spawn.layer = 1;
                this->EmitLocalEffect(&spawn);

                this->meter = this->meter + 30;
                this->velocityX = this->knockbackVelocityX;
                this->velocityY = this->knockbackVelocityY;
                this->gravity = 0.032;
            }

            this->velocityX = this->velocityX + 0.02;
            this->velocityY = this->velocityY + this->gravity;
            if (this->velocityX > 0.0) {
                this->velocityX = 0.0;
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame >= animationFrameCount) {
                    --this->animationFrame;
                }
            }

            if (((this->positionY + this->velocityY) >= 0.0) && (this->animationFrame == 1)) {
                this->positionY = 0.0;
                if (this->knockdownOnLanding != 0) {
                    this->actionState = 0x61;
                    this->ResetPose();
                } else {
                    this->actionState = 0x62;
                    this->ResetPose();
                }
            }
        }
        break;

    case 82:
        {
            if (this->icActive != 0) {
                this->icGauge = this->icGauge - 0.8;
            }

            if ((this->animationFrame == 0) && (this->frameTick == 0) && (this->poseStateA == 0)) {
                this->pendingContextSoundSlot = 0x1e;
                this->velocityY = -0.45;
                this->velocityX = -0.1;
                this->poseStateA = this->poseStateA + 1;
                this->meter = this->meter + 30;
            }

            if ((this->animationFrame == 4) && (this->frameTick == 0)) {
                this->velocityX = this->knockbackVelocityX;
                this->velocityY = this->knockbackVelocityY;
                this->gravity = 0.032;
            }

            if ((this->velocityY > 0.0) && (this->animationFrame == 4)) {
                this->animationFrame = 5;
                this->frameTick = 0;
            }

            if (this->animationFrame > 3) {
                this->velocityY = this->velocityY + this->gravity;
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if ((this->animationFrame == 4) && (this->poseStateA < 8)) {
                    this->animationFrame = 0;
                    this->poseStateA = this->poseStateA + 1;
                }
                if (this->animationFrame >= animationFrameCount) {
                    this->animationFrame = this->animationFrame - 2;
                }
            }

            if (((this->positionY + this->velocityY) >= 0.0) && (this->animationFrame > 4)) {
                this->positionY = 0.0;
                if (this->knockdownOnLanding != 0) {
                    this->actionState = 0x61;
                    this->ResetPose();
                } else {
                    this->actionState = 0x62;
                    this->ResetPose();
                }
            }
        }
        break;

    case 83:
        {
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                if (this->freezeEffectActive == 0) {
                    spawn.type = 0x1f0;
                    spawn.x = (double)(int)this->positionX;
                    spawn.y = (double)(int)this->positionY;
                    spawn.group = 0;
                    spawn.layer = 0;
                    spawn.owner = 1;
                    spawn.direction = (unsigned char)this->facing;
                    this->EmitLocalEffect(&spawn);
                    this->freezeEffectActive = 1;
                }

                if (this->icActive != 0) {
                    this->icGauge = this->icGauge - 30.0;
                }
                this->pendingContextSoundSlot = 0x21;
                this->velocityY = -1.5;
                this->velocityX = -0.8;
                this->meter = this->meter + 30;
            }

            this->velocityY = this->velocityY + 0.04;
            if ((this->animationFrame == 0) && ((this->velocityY + this->positionY) > 0.0)) {
                this->positionY = 0.0;
                this->velocityY = 0.0;
                this->frameTick = 0;
                this->animationFrame = 1;
                break;
            } {
                if (this->animationFrame == 1) {
                    this->velocityX = this->velocityX + 0.01;
                }
                if ((this->animationFrame == 2) && (this->frameTick == 0)) {
                    this->velocityX = -2.0;
                }
                if (this->animationFrame > 1) {
                    this->velocityX = this->velocityX + 0.06;
                }
                if (this->velocityX > 0.0) {
                    this->velocityX = 0.0;
                }

                ++this->frameTick;
                if (this->frameTick >= frameDuration) {
                    this->frameTick = 0;
                    ++this->animationFrame;
                    if (this->animationFrame >= animationFrameCount) {
                        this->actionState = 0;
                        this->ResetPose();
                        this->FaceOpponent();
                    }
                }
            }
        }
        break;

    case 84:
        {
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                if (this->freezeEffectActive == 0) {
                    spawn.type = 0x1f0;
                    spawn.x = (double)(int)this->positionX;
                    spawn.y = (double)(int)this->positionY;
                    spawn.group = 0;
                    spawn.layer = 0;
                    spawn.owner = 1;
                    spawn.direction = (unsigned char)this->facing;
                    this->EmitLocalEffect(&spawn);
                    this->freezeEffectActive = 1;
                }

                if (this->icActive != 0) {
                    this->icGauge = this->icGauge - 30.0;
                }
                this->pendingContextSoundSlot = 0x21;
                this->velocityY = -1.5;
                this->velocityX = -0.8;
                this->meter = this->meter + 30;
            }

            this->velocityY = this->velocityY + 0.04;
            if ((this->animationFrame == 0) && ((this->velocityY + this->positionY) > 0.0)) {
                this->positionY = 0.0;
                this->velocityY = 0.0;
                this->frameTick = 0;
                this->animationFrame = 1;
                break;
            } {
                if (this->animationFrame == 1) {
                    this->velocityX = this->velocityX + 0.01;
                }
                if ((this->animationFrame == 2) && (this->frameTick == 0)) {
                    this->velocityX = -2.0;
                }
                if (this->animationFrame > 1) {
                    this->velocityX = this->velocityX + 0.06;
                }
                if (this->velocityX > 0.0) {
                    this->velocityX = 0.0;
                }

                ++this->frameTick;
                if (this->frameTick >= frameDuration) {
                    this->frameTick = 0;
                    ++this->animationFrame;
                    if (this->animationFrame >= animationFrameCount) {
                        this->actionState = 0;
                        this->ResetPose();
                        this->FaceOpponent();
                    }
                }
            }
        }
        break;

    case 85:
        {
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                if (this->freezeEffectActive == 0) {
                    spawn.type = 0x1f0;
                    spawn.x = (double)(int)this->positionX;
                    spawn.y = (double)(int)this->positionY;
                    spawn.group = 0;
                    spawn.layer = 0;
                    spawn.owner = 1;
                    spawn.direction = (unsigned char)this->facing;
                    this->EmitLocalEffect(&spawn);
                    this->freezeEffectActive = 1;
                }

                if (this->icActive != 0) {
                this->icGauge = this->icGauge - 30.0;
            }
            this->pendingContextSoundSlot = 0x21;
            this->velocityX = this->knockbackVelocityX;
            this->velocityY = this->knockbackVelocityY;
            this->meter = this->meter + 30;

            }

            this->velocityY = this->velocityY + 0.04;
            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 0;
            this->ResetPose();
            this->FaceOpponent();
                }
            }

            if ((this->positionY + this->velocityY) >= 0.0) {
                this->positionY = 0.0;
                if (this->knockdownOnLanding != 0) {
                    this->actionState = 0x61;
                    this->ResetPose();
                } else {
                    this->actionState = 0x62;
                    this->ResetPose();
                }
            }
        }
        break;

    case 86:
        {
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                if (this->freezeEffectActive == 0) {
                    spawn.type = 0x1f0;
                    spawn.x = (double)(int)this->positionX;
                    spawn.y = (double)(int)this->positionY;
                    spawn.group = 0;
                    spawn.layer = 0;
                    spawn.owner = 1;
                    spawn.direction = (unsigned char)this->facing;
                    this->EmitLocalEffect(&spawn);
                    this->freezeEffectActive = 1;
                }

                if (this->poseStateA == 0) {
                if (this->icActive != 0) {
                    this->icGauge = this->icGauge - 30.0;
                }
                this->pendingContextSoundSlot = 0x21;
                this->velocityX = this->knockbackVelocityX;
                this->velocityY = this->knockbackVelocityY;
                this->meter = this->meter + 30;
                this->poseStateA = this->poseStateA + 1;
            }
            }

            this->velocityY = this->velocityY + 0.06;
            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame >= animationFrameCount) {
                    this->animationFrame = 0;
                }
            }

            if ((this->positionY + this->velocityY) >= 0.0) {
                this->positionY = 0.0;
                if (this->knockdownOnLanding != 0) {
                    this->actionState = 0x61;
                    this->ResetPose();
                } else {
                    this->actionState = 0x62;
                    this->ResetPose();
                }
            }
        }
        break;

    case 87:
        {
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                    spawn.type = 0x1ef;
                    spawn.x = 60.0;
                    spawn.y = 40.0;
                    spawn.payload = 1;
                    spawn.direction = 1;
                    spawn.group = 0;
                    spawn.layer = 0;
                    this->EmitLocalEffect(&spawn);
                }

                ++this->frameTick;
                if (this->frameTick >= frameDuration) {
                    this->frameTick = 0;
                    ++this->animationFrame;
                    if (this->animationFrame >= animationFrameCount) {
                        this->actionState = 0;
                        this->ResetPose();
                    }
                }
        }
        break;

    case 96:
        {
            ++this->frameTick;
                if (this->frameTick >= frameDuration) {
                    this->frameTick = 0;
                    ++this->animationFrame;
                    if (this->animationFrame == animationFrameCount - 1) {
                        this->FaceOpponent();
                    }
                    if (this->animationFrame >= animationFrameCount) {
                        this->actionState = 7;
                        if (this->inputY == 1) {
                            this->actionState = 3;
                        }
                        this->ResetPose();
                    }
                }
        }
        break;

    case 97:
        {
            this->velocityX = 0.0;
                this->velocityY = 0.0;
                if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                    this->SetVerticalShake(3, 0);
                    spawn.type = 3;
                    spawn.x = (double)(int)this->positionX;
                    spawn.y = (double)(int)this->positionY;
                    spawn.group = 2;
                    spawn.layer = 0;
                    this->contextOwner->EmitEffect(&spawn);
                    this->pendingContextSoundSlot = 7;
                }

                ++this->frameTick;
                if (this->frameTick >= frameDuration) {
                    this->frameTick = 0;
                    ++this->animationFrame;
                    if (this->animationFrame >= animationFrameCount) {
                        this->actionState = 99;
                        this->ResetPose();
                    }
                }
        }
        break;

    case 98:
        {
            this->velocityX = 0.0;
                this->velocityY = 0.0;
                if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                    this->SetVerticalShake(3, 0);
                    spawn.type = 3;
                    spawn.x = (double)(int)this->positionX;
                    spawn.y = (double)(int)this->positionY;
                    spawn.group = 2;
                    spawn.layer = 0;
                    this->contextOwner->EmitEffect(&spawn);
                    this->pendingContextSoundSlot = 7;
                }

                ++this->frameTick;
                if (this->frameTick >= frameDuration) {
                    this->frameTick = 0;
                    ++this->animationFrame;
                    if (this->animationFrame >= animationFrameCount) {
                        this->actionState = 99;
                        this->ResetPose();
                    }
                }
        }
        break;

    case 99:
        {
            if ((this->health > 0) && (this->frameTick > 60) && (this->animationFrame == 0)) {
                    this->actionState = 0x60;
                    this->ResetPose();
                    this->dashMomentumFlag = 0;
                }

                ++this->frameTick;
                if (this->frameTick >= frameDuration) {
                    this->frameTick = 0;
                    ++this->animationFrame;
                    if (this->animationFrame == animationFrameCount) {
                        this->FaceOpponent();
                    }
                    if (this->animationFrame >= animationFrameCount) {
                        this->actionState = 0x60;
                        this->ResetPose();
                    }
                }
        }
        break;

    case 150:
        if ((this->animationFrame == 0) && (this->frameTick == 0)) {
            this->dashMomentumFlag = 0;
            this->meter = this->meter + 10;
            this->velocityX = -1.5;
            this->velocityY = 0.0;
            this->positionY = 0.0;
        }
        this->velocityY = 0.0;
        this->velocityX = this->velocityX + 0.06;
        if (this->velocityX > 0.0) {
            this->velocityX = 0.0;
        }
        if ((this->positionX - 20.0 <= 0.0) || (639.0 <= this->positionX + 20.0)) {
            this->outgoingPushbackVelocityX = this->velocityX;
        } else {
            this->outgoingPushbackVelocityX = 0.0;
        }
        ++this->frameTick;
        if (this->frameTick >= frameDuration) {
            this->frameTick = 0;
            ++this->animationFrame;
            if (this->animationFrame == animationFrameCount) {
                this->FaceOpponent();
            }
            if (this->animationFrame >= animationFrameCount) {
                this->actionState = 0;
                if (this->inputY == 1) {
                    this->actionState = 3;
                }
                this->ResetPose();
            }
        }
        break;

    case 151:
        if ((this->animationFrame == 0) && (this->frameTick == 0)) {
            this->dashMomentumFlag = 0;
            this->meter = this->meter + 15;
            this->velocityX = -1.8;
            this->velocityY = 0.0;
            this->positionY = 0.0;
        }
        this->velocityY = 0.0;
        this->velocityX = this->velocityX + 0.06;
        if (this->velocityX > 0.0) {
            this->velocityX = 0.0;
        }
        if ((this->positionX - 20.0 <= 0.0) || (639.0 <= this->positionX + 20.0)) {
            this->outgoingPushbackVelocityX = this->velocityX;
        } else {
            this->outgoingPushbackVelocityX = 0.0;
        }
        ++this->frameTick;
        if (this->frameTick >= frameDuration) {
            this->frameTick = 0;
            ++this->animationFrame;
            if (this->animationFrame == animationFrameCount) {
                this->FaceOpponent();
            }
            if (this->animationFrame >= animationFrameCount) {
                this->actionState = 0;
                if (this->inputY == 1) {
                    this->actionState = 3;
                }
                this->ResetPose();
            }
        }
        break;

    case 152:
        if ((this->animationFrame == 0) && (this->frameTick == 0)) {
            this->dashMomentumFlag = 0;
            this->meter = this->meter + 20;
            this->velocityX = -2.3;
            this->velocityY = 0.0;
            this->positionY = 0.0;
        }
        this->velocityY = 0.0;
        this->velocityX = this->velocityX + 0.06;
        if (this->velocityX > 0.0) {
            this->velocityX = 0.0;
        }
        if ((this->positionX - 20.0 <= 0.0) || (639.0 <= this->positionX + 20.0)) {
            this->outgoingPushbackVelocityX = this->velocityX;
        } else {
            this->outgoingPushbackVelocityX = 0.0;
        }
        ++this->frameTick;
        if (this->frameTick >= frameDuration) {
            this->frameTick = 0;
            ++this->animationFrame;
            if (this->animationFrame == animationFrameCount) {
                this->FaceOpponent();
            }
            if (this->animationFrame >= animationFrameCount) {
                this->actionState = 0;
                if (this->inputY == 1) {
                    this->actionState = 3;
                }
                this->ResetPose();
            }
        }
        break;

    case 153:
        if ((this->animationFrame == 0) && (this->frameTick == 0)) {
            this->dashMomentumFlag = 0;
            this->meter = this->meter + 10;
            this->velocityX = -1.5;
            this->velocityY = 0.0;
            this->positionY = 0.0;
        }
        this->velocityY = 0.0;
        this->velocityX = this->velocityX + 0.06;
        if (this->velocityX > 0.0) {
            this->velocityX = 0.0;
        }
        if ((this->positionX - 20.0 <= 0.0) || (639.0 <= this->positionX + 20.0)) {
            this->outgoingPushbackVelocityX = this->velocityX;
        } else {
            this->outgoingPushbackVelocityX = 0.0;
        }
        ++this->frameTick;
        if (this->frameTick >= frameDuration) {
            this->frameTick = 0;
            ++this->animationFrame;
            if (this->animationFrame == animationFrameCount) {
                this->FaceOpponent();
            }
            if (this->animationFrame >= animationFrameCount) {
                this->actionState = 3;
                this->ResetPose();
            }
        }
        break;

    case 154:
        if ((this->animationFrame == 0) && (this->frameTick == 0)) {
            this->dashMomentumFlag = 0;
            this->meter = this->meter + 15;
            this->velocityX = -1.8;
            this->velocityY = 0.0;
            this->positionY = 0.0;
        }
        this->velocityY = 0.0;
        this->velocityX = this->velocityX + 0.06;
        if (this->velocityX > 0.0) {
            this->velocityX = 0.0;
        }
        if ((this->positionX - 20.0 <= 0.0) || (639.0 <= this->positionX + 20.0)) {
            this->outgoingPushbackVelocityX = this->velocityX;
        } else {
            this->outgoingPushbackVelocityX = 0.0;
        }
        ++this->frameTick;
        if (this->frameTick >= frameDuration) {
            this->frameTick = 0;
            ++this->animationFrame;
            if (this->animationFrame == animationFrameCount) {
                this->FaceOpponent();
            }
            if (this->animationFrame >= animationFrameCount) {
                this->actionState = 3;
                this->ResetPose();
            }
        }
        break;

    case 155:
        if ((this->animationFrame == 0) && (this->frameTick == 0)) {
            this->dashMomentumFlag = 0;
            this->meter = this->meter + 20;
            this->velocityX = -2.3;
            this->velocityY = 0.0;
            this->positionY = 0.0;
        }
        this->velocityY = 0.0;
        this->velocityX = this->velocityX + 0.06;
        if (this->velocityX > 0.0) {
            this->velocityX = 0.0;
        }
        if ((this->positionX - 20.0 <= 0.0) || (639.0 <= this->positionX + 20.0)) {
            this->outgoingPushbackVelocityX = this->velocityX;
        } else {
            this->outgoingPushbackVelocityX = 0.0;
        }
        ++this->frameTick;
        if (this->frameTick >= frameDuration) {
            this->frameTick = 0;
            ++this->animationFrame;
            if (this->animationFrame == animationFrameCount) {
                this->FaceOpponent();
            }
            if (this->animationFrame >= animationFrameCount) {
                this->actionState = 3;
                this->ResetPose();
            }
        }
        break;

    case 156:
        {
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->velocityY = -2.6;
                this->meter = this->meter + 15;
                this->gravity = 0.06;
            }
            this->velocityX = -1.2;
            this->velocityY = this->velocityY + this->gravity;
            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 9;
                    this->ResetPose();
                }
            }
            if ((this->positionY + this->velocityY) >= 0.0) {
                this->positionY = 0.0;
                this->pendingContextSoundSlot = 9;
                this->FaceOpponent();
                this->actionState = 0x0d;
                this->ResetPose();
            }
        }
        break;

    case 157:
        {
            this->velocityX = 1.0;
            this->gravity = 0.045;
            this->dashMomentumFlag = 0;
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->velocityY = -2.3;
                spawn.type = 8;
                spawn.x = (double)(int)this->positionX;
                spawn.y = (double)(int)this->positionY;
                spawn.group = 2;
                spawn.layer = 0;
                this->contextOwner->EmitEffect(&spawn);
            } else {
                this->velocityY = this->velocityY + this->gravity;
            }
            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 9;
                    this->ResetPose();
                }
            }
            if ((this->positionY + this->velocityY) >= 0.0) {
                this->positionY = 0.0;
                this->pendingContextSoundSlot = 9;
                this->FaceOpponent();
                this->actionState = 0x0d;
                this->ResetPose();
            }
        }
        break;

    case 158:
        {
            this->velocityX = -1.0;
            this->gravity = 0.045;
            this->dashMomentumFlag = 0;
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->velocityY = -2.3;
                spawn.type = 8;
                spawn.x = (double)(int)this->positionX;
                spawn.y = (double)(int)this->positionY;
                spawn.group = 2;
                spawn.layer = 0;
                this->contextOwner->EmitEffect(&spawn);
            } else {
                this->velocityY = this->velocityY + this->gravity;
            }
            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 9;
                    this->ResetPose();
                }
            }
            if ((this->positionY + this->velocityY) >= 0.0) {
                this->positionY = 0.0;
                this->pendingContextSoundSlot = 9;
                this->FaceOpponent();
                this->actionState = 0x0d;
                this->ResetPose();
            }
        }
        break;

    case 163:
        {
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->StartTrail(3);
                this->ResetFrame();
            }

            if ((this->animationFrame == 3) && (this->frameTick == 0)) {
                this->velocityX = 2.0;
                this->velocityY = -1.0;
                this->gravity = 0.02;
                this->pendingCharacterSoundSlot = 0;
            }

            if (this->positionY < 0.0) {
                this->velocityY = this->velocityY + this->gravity;
                if ((this->positionY + this->velocityY) > 0.0) {
                    this->positionY = 0.0;
                    this->velocityY = 0.0;
                    this->frameTick = 0;
                    this->animationFrame = 7;
                    break;
                }
            }

            if (this->animationFrame > 6) {
                this->velocityX = this->velocityX - 0.04;
                if (this->velocityX < 0.0) {
                    this->velocityX = 0.0;
                }
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame == 7) {
                    this->animationFrame = this->animationFrame - 2;
                }
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 0;
                    this->ResetPose();
                    break;
                }
            }
        }
        break;

    case 164:
        {
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->StartTrail(3);
                this->ResetFrame();
            }

            if ((this->animationFrame == 2) && (this->frameTick == 0)) {
                this->velocityX = -2.0;
                this->velocityY = -1.0;
                this->gravity = 0.035;
                this->pendingCharacterSoundSlot = 0;
            }

            if (this->positionY < 0.0) {
                this->velocityY = this->velocityY + this->gravity;
                if ((this->positionY + this->velocityY) > 0.0) {
                    this->positionY = 0.0;
                    this->ResetPose();
                    this->ResetFrame();
                    this->actionState = 13;
                    break;
                }
            }



            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;

                if (this->animationFrame >= animationFrameCount) {
                    this->animationFrame = this->animationFrame - 1;
                    break;
                }
            }
        }
        break;

    case 165:
        {
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->velocityX = 0.0;
                this->velocityY = 0.0;
            }

            this->poseStateC = this->poseStateC + 1;
            if (this->poseStateC > this->idlePoseThreshold) {
                if ((this->inputY == -1) && (this->movementRestrictionLevel < 3) && (this->airActionCount < 2)) {
                    ++this->airActionCount;
                    this->actionState = 14;
                    if (this->inputX == this->facing) {
                        this->actionState = 15;
                    }
                    if (this->inputX == -this->facing) {
                        this->actionState = 16;
                    }
                    this->attackCollisionResult = 0;
                    this->ResetPose();
                    return;
                }

                if (this->inputY == 1) {
                    this->actionState = 9;
                    this->ResetPose();
                    if ((this->airActionCount < 2) && (this->inputX != 0) &&
                        (this->movementRestrictionLevel < 3)) {
                        ++this->airActionCount;
                        if (this->inputX == this->facing) {
                            this->actionState = 18;
                        }
                        if (this->inputX == -this->facing) {
                            this->actionState = 20;
                        }
                        this->attackCollisionResult = 0;
                        this->ResetPose();
                    }
                    return;
                }

                if ((this->airActionCount < 2) && (this->movementRestrictionLevel < 3)) {
                    if (this->inputX == this->facing) {
                        this->actionState = 17;
                        ++this->airActionCount;
                        this->ResetPose();
                        this->attackCollisionResult = 0;
                        return;
                    }
                    if (this->inputX == -this->facing) {
                        this->actionState = 19;
                        ++this->airActionCount;
                        this->ResetPose();
                        this->attackCollisionResult = 0;
                        return;
                    }
                }
            }

            if ((this->animationFrame == 3) && (this->frameTick == 0)) {
                this->gravity = 0.045;
                this->velocityY = -0.5;
                this->velocityX = 2.0;
                this->pendingCharacterSoundSlot = 0;
            }

            if (this->animationFrame > 2) {
                this->velocityY = this->velocityY + 0.01;
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 10;
                    this->ResetPose();
                }
            }

            if (((this->positionY + this->velocityY) >= 0.0) && (this->animationFrame > 3)) {
                this->positionY = 0.0;
                this->pendingContextSoundSlot = 9;
                this->FaceOpponent();
                this->actionState = 0x0d;
                this->ResetPose();
            }
        }
        break;

    case 166:
        {
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->velocityX = 0.0;
                this->velocityY = 0.0;
            }

            this->poseStateC = this->poseStateC + 1;
            if (this->poseStateC > this->idlePoseThreshold) {
                if ((this->inputY == -1) && (this->movementRestrictionLevel < 3) && (this->airActionCount < 2)) {
                    ++this->airActionCount;
                    this->actionState = 14;
                    if (this->inputX == this->facing) {
                        this->actionState = 15;
                    }
                    if (this->inputX == -this->facing) {
                        this->actionState = 16;
                    }
                    this->attackCollisionResult = 0;
                    this->ResetPose();
                    return;
                }

                if (this->inputY == 1) {
                    this->actionState = 9;
                    this->ResetPose();
                    if ((this->airActionCount < 2) && (this->inputX != 0) &&
                        (this->movementRestrictionLevel < 3)) {
                        ++this->airActionCount;
                        if (this->inputX == this->facing) {
                            this->actionState = 18;
                        }
                        if (this->inputX == -this->facing) {
                            this->actionState = 20;
                        }
                        this->attackCollisionResult = 0;
                        this->ResetPose();
                    }
                    return;
                }

                if ((this->airActionCount < 2) && (this->movementRestrictionLevel < 3)) {
                    if (this->inputX == this->facing) {
                        this->actionState = 17;
                        ++this->airActionCount;
                        this->ResetPose();
                        this->attackCollisionResult = 0;
                        return;
                    }
                    if (this->inputX == -this->facing) {
                        this->actionState = 19;
                        ++this->airActionCount;
                        this->ResetPose();
                        this->attackCollisionResult = 0;
                        return;
                    }
                }
            }

            if ((this->animationFrame == 2) && (this->frameTick == 0)) {
                this->gravity = 0.045;
                this->velocityY = -0.5;
                this->velocityX = -2.0;
                this->pendingCharacterSoundSlot = 0;
            }

            if (this->animationFrame > 1) {
                this->velocityY = this->velocityY + 0.01;
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 10;
                    this->ResetPose();
                }
            }

            if (((this->positionY + this->velocityY) >= 0.0) && (this->animationFrame > 3)) {
                this->positionY = 0.0;
                this->pendingContextSoundSlot = 9;
                this->FaceOpponent();
                this->actionState = 0x0d;
                this->ResetPose();
            }
        }
        break;

    case 167:
        {
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->dashMomentumFlag = 0;
                this->velocityX = 0.0;
                this->velocityY = 0.0;
                if (this->icActive == 1) {
                    this->comboDamageScale = this->comboDamageScale + (this->icGauge * 5.0);
                }
                this->icGauge = 0.0;
                this->hitstunFrames = 90;
                this->SetTint(0xb0, 3);
            }

            if ((this->animationFrame == 1) && (this->frameTick == 0)) {
                this->pendingContextSoundSlot = 0x12;
                spawn.type = 1;
                spawn.x = (double)(int)this->positionX;
                spawn.y = (double)(int)this->positionY;
                spawn.group = 2;
                spawn.layer = 1;
                this->contextOwner->EmitEffect(&spawn);
            }

            if ((this->animationFrame == 2) && (this->frameTick == 0)) {
                spawn.type = 4;
                spawn.x = (double)(int)this->positionX;
                spawn.y = (double)(int)this->positionY;
                spawn.group = 2;
                spawn.layer = 1;
                this->contextOwner->EmitEffect(&spawn);
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                this->attackCollisionResult = 0;
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 0;
                    this->FaceOpponent();
                    this->ResetPose();
                }
            }
        }
        break;

    case 168:
        {
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                    this->dashMomentumFlag = 0;
                    this->velocityX = 0.0;
                    this->velocityY = 0.0;
                    this->positionY = 0.0;
                    this->gravity = 0.0;
                    this->guardInputFrames = 0;
                    this->outgoingPushbackVelocityX = 0.0;
                    this->horizontalDeceleration = 0.0;

                    spawn.type = 8;
                    spawn.x = (double)(int)this->positionX;
                    spawn.y = (double)(int)this->positionY;
                    spawn.group = 2;
                    spawn.layer = 1;
                    this->contextOwner->EmitEffect(&spawn);
                }

                ++this->frameTick;
                if (this->frameTick >= frameDuration) {
                    this->frameTick = 0;
                    ++this->animationFrame;
                    if (this->animationFrame == animationFrameCount) {
                        this->FaceOpponent();
                    }
                    if (this->animationFrame >= animationFrameCount) {
                        this->actionState = 0;
                        this->ResetPose();
                    }
                }
        }
        break;

    case 169:
        {
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                    this->dashMomentumFlag = 0;
                    this->velocityX = 0.0;
                    this->velocityY = 0.0;
                    this->positionY = 0.0;
                    this->gravity = 0.0;
                    this->guardInputFrames = 0;
                    this->outgoingPushbackVelocityX = 0.0;
                    this->horizontalDeceleration = 0.0;

                    spawn.type = 8;
                    spawn.x = (double)(int)this->positionX;
                    spawn.y = (double)(int)this->positionY;
                    spawn.group = 2;
                    spawn.layer = 1;
                    this->contextOwner->EmitEffect(&spawn);
                }

                ++this->frameTick;
                if (this->frameTick >= frameDuration) {
                    this->frameTick = 0;
                    ++this->animationFrame;
                    if (this->animationFrame == animationFrameCount) {
                        this->FaceOpponent();
                    }
                    if (this->animationFrame >= animationFrameCount) {
                        this->actionState = 3;
                        this->ResetPose();
                    }
                }
        }
        break;

    case 170:
        {
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->poseStateA = (int)(this->velocityX * 100.0);
                this->poseStateB = (int)(this->velocityY * 100.0);
                this->velocityX = 0.0;
                this->velocityY = 0.0;
                if (this->gravity == 0.0) {
                    this->gravity = 0.035;
                }
                this->guardInputFrames = 0;
                this->outgoingPushbackVelocityX = 0.0;
                this->hitstunFrames = 60;
            }

            if ((this->hitstunFrames == 0) && (this->poseStateC == 0)) {
                this->poseStateC = this->poseStateC + 1;
                this->velocityX = (double)this->poseStateA * 0.01;
                this->velocityY = (double)this->poseStateB * 0.01;
            }

            if (this->hitstunFrames == 0) {
                this->velocityY = this->velocityY + this->gravity;
            }

            if ((this->velocityY + this->positionY) > 0.0) {
                this->ResetFrame();
                this->positionY = 0.0;
                this->actionState = 0xa9;
                break;
            }
            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 9;
                    this->ResetPose();
                }
            }
        }
        break;

    case 171:
        {
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->poseStateA = (int)(this->velocityX * 100.0);
                this->poseStateB = (int)(this->velocityY * 100.0);
                this->velocityX = 0.0;
                this->velocityY = 0.0;
                if (this->icActive == 1) {
                    this->comboDamageScale = this->comboDamageScale + (this->icGauge * 5.0);
                }
                this->icGauge = 0.0;
                this->hitstunFrames = 90;
                this->SetTint(0xb0, 3);
            }

            if ((this->animationFrame == 1) && (this->frameTick == 0)) {
                this->pendingContextSoundSlot = 0x12;
                spawn.type = 1;
                spawn.x = (double)(int)this->positionX;
                spawn.y = (double)(int)this->positionY;
                spawn.group = 2;
                spawn.layer = 1;
                this->contextOwner->EmitEffect(&spawn);
            }

            if ((this->animationFrame == 2) && (this->frameTick == 0)) {
                spawn.type = 4;
                spawn.x = (double)(int)this->positionX;
                spawn.y = (double)(int)this->positionY;
                spawn.group = 2;
                spawn.layer = 1;
                this->contextOwner->EmitEffect(&spawn);
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                this->attackCollisionResult = 0;
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 9;
                    this->velocityX = (double)this->poseStateA * 0.01;
                    this->velocityY = (double)this->poseStateB * 0.01;
                    this->gravity = 0.035;
                    this->ResetPose();
                }
            }
        }
        break;

    case 178:
        {
            this->velocityX = this->velocityX - 0.03;
                this->velocityX = this->velocityX;
                if (this->velocityX < 0.0) {
                    this->velocityX = 0.0;
                    this->dashMomentumFlag = 0;
                }

                if ((this->inputY == -1) && (this->animationFrame > 0) && (this->movementRestrictionLevel < 3)) {
                    this->actionState = 4;
                    if (this->inputX == this->facing) {
                        this->actionState = 5;
                    }
                    if (this->inputX == -this->facing) {
                        this->actionState = 6;
                    }
                    this->attackCollisionResult = 0;
                    this->ResetPose();
                    break;
                } else {
                    ++this->frameTick;
                    if (this->frameTick >= frameDuration) {
                        this->frameTick = 0;
                        ++this->animationFrame;
                        if (this->animationFrame >= animationFrameCount) {
                            this->actionState = 0;
                            this->ResetPose();
                            break;
                        }
                    }
                    break;
                }
        }

    case 200:
        {
            if ((unsigned char)this->dashMomentumFlag == 0) {
                this->velocityX = 0.0;
                this->velocityY = 0.0;
            }

            if ((this->velocityX > 0.0) && ((unsigned char)this->dashMomentumFlag == 1)) {
                this->velocityX = this->velocityX - 0.06;
            } else {
                this->velocityX = 0.0;
                this->dashMomentumFlag = 0;
            }



            if ((this->inputY == -1) && (this->animationFrame > 0) &&
                (this->movementRestrictionLevel < 3) && (this->attackCollisionResult >= 2)) {
                this->actionState = 4;
                if (this->inputX == this->facing) {
                    this->actionState = 5;
                }
                if (this->inputX == -this->facing) {
                    this->actionState = 6;
                }
                this->attackCollisionResult = 0;
                this->ResetPose();
                return;
            }

            if ((this->animationFrame == 2) && (this->frameTick == 0)) {
                this->meter = this->meter + 5;
                this->pendingContextSoundSlot = (char)21;
                this->remainingHitCount = 1;
            }



            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame < 3) {
                    this->attackCollisionResult = 0;
                }
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 0;

                    this->FaceOpponent();
                    this->ResetPose();
                }
            }
        }
        break;

    case 201:
        {
            if ((unsigned char)this->dashMomentumFlag == 0) {
                this->velocityX = 0.0;
                this->velocityY = 0.0;
            }

            if ((this->velocityX > 0.0) && ((unsigned char)this->dashMomentumFlag == 1)) {
                this->velocityX = this->velocityX - 0.03;
            } else {
                this->velocityX = 0.0;
                this->dashMomentumFlag = 0;
            }



            if ((this->animationFrame == 1) && (this->frameTick == 0)) {
                spawn.type = 0x1a4;
                spawn.x = (double)(int)this->positionX;
                spawn.y = (double)(int)this->positionY;
                spawn.group = 2;
                spawn.layer = 1;
                spawn.owner = 1;
                spawn.direction = (unsigned char)this->facing;
                this->EmitLocalEffect(&spawn);
            }

            if ((this->inputY == -1) && (this->animationFrame > 0) &&
                (this->movementRestrictionLevel < 3) && (this->attackCollisionResult >= 2)) {
                this->actionState = 4;
                if (this->inputX == this->facing) {
                    this->actionState = 5;
                }
                if (this->inputX == -this->facing) {
                    this->actionState = 6;
                }
                this->attackCollisionResult = 0;
                this->ResetPose();
                return;
            }

            if ((this->animationFrame == 3) && (this->frameTick == 0)) {
                this->meter = this->meter + 15;
                this->pendingContextSoundSlot = (char)20;
                this->remainingHitCount = 1;
            }



            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame < 3) {
                    this->attackCollisionResult = 0;
                }
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 0;

                    this->FaceOpponent();
                    this->ResetPose();
                }
            }
        }
        break;

    case 202:
        {
            if ((unsigned char)this->dashMomentumFlag == 0) {
                this->velocityX = 0.0;
                this->velocityY = 0.0;
            }

            if ((this->velocityX > 0.0) && ((unsigned char)this->dashMomentumFlag == 1)) {
                this->velocityX = this->velocityX - 0.06;
            } else {
                this->velocityX = 0.0;
                this->dashMomentumFlag = 0;
            }





            if ((this->animationFrame == 4) && (this->frameTick == 0)) {
                this->meter = this->meter + 15;
                this->pendingContextSoundSlot = (char)20;
                this->remainingHitCount = 1;
            }



            if ((this->animationFrame == 3) && (this->frameTick == 0)) {
                spawn.type = 0x1a5;
                spawn.x = (double)(int)this->positionX;
                spawn.y = (double)(int)this->positionY;
                spawn.group = 2;
                spawn.layer = 1;
                spawn.direction = (unsigned char)this->facing;
                spawn.owner = 1;
                this->EmitLocalEffect(&spawn);
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame < 3) {
                    this->attackCollisionResult = 0;
                }
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 0;
                    this->FaceOpponent();
                    this->ResetPose();
                }
            }
        }
        break;

    case 203:
        {
            if ((unsigned char)this->dashMomentumFlag == 0) {
                this->velocityX = 0.0;
                this->velocityY = 0.0;
            }

            if ((this->velocityX > 0.0) && ((unsigned char)this->dashMomentumFlag == 1)) {
                this->velocityX = this->velocityX - 0.06;
            } else {
                this->velocityX = 0.0;
                this->dashMomentumFlag = 0;
            }



            if ((this->inputY == -1) && (this->animationFrame > 0) &&
                (this->movementRestrictionLevel < 3) && (this->attackCollisionResult == 3)) {
                this->actionState = 4;
                if (this->inputX == this->facing) {
                    this->actionState = 5;
                }
                if (this->inputX == -this->facing) {
                    this->actionState = 6;
                }
                this->attackCollisionResult = 0;
                this->ResetPose();
                return;
            }

            if ((this->animationFrame == 4) && (this->frameTick == 0)) {
                this->meter = this->meter + 35;
                this->pendingContextSoundSlot = (char)35;
                this->remainingHitCount = 1;
            }



            if ((this->animationFrame == 6) && (this->frameTick == 0)) {
                spawn.type = 0x1a8;
                spawn.x = (double)(int)this->positionX;
                spawn.y = (double)(int)this->positionY;
                spawn.group = 2;
                spawn.layer = 1;
                spawn.owner = 1;
                spawn.direction = (unsigned char)this->facing;
                this->EmitLocalEffect(&spawn);
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame < 3) {
                    this->attackCollisionResult = 0;
                }
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 0;

                    this->FaceOpponent();
                    this->ResetPose();
                }
            }
        }
        break;

    case 204:
        {
            if ((unsigned char)this->dashMomentumFlag == 0) {
                this->velocityX = 0.0;
                this->velocityY = 0.0;
            }

            if ((this->velocityX > 0.0) && ((unsigned char)this->dashMomentumFlag == 1)) {
                this->velocityX = this->velocityX - 0.03;
            } else {
                this->velocityX = 0.0;
                this->dashMomentumFlag = 0;
            }



            if ((this->inputY == -1) && (this->animationFrame > 0) &&
                (this->movementRestrictionLevel < 3) && (this->attackCollisionResult >= 2)) {
                this->actionState = 4;
                if (this->inputX == this->facing) {
                    this->actionState = 5;
                }
                if (this->inputX == -this->facing) {
                    this->actionState = 6;
                }
                this->attackCollisionResult = 0;
                this->ResetPose();
                return;
            }

            if ((this->animationFrame == 1) && (this->frameTick == 0)) {
                this->meter = this->meter + 5;
                this->pendingContextSoundSlot = (char)21;
                this->remainingHitCount = 1;
            }



            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame < 3) {
                    this->attackCollisionResult = 0;
                }
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 0;
                    if (this->inputY == 1) {
                        this->actionState = 3;
                    }
                    this->FaceOpponent();
                    this->ResetPose();
                }
            }
        }
        break;

    case 205:
        {
            if ((unsigned char)this->dashMomentumFlag == 0) {
                this->velocityX = 0.0;
                this->velocityY = 0.0;
            }

            if ((this->velocityX > 0.0) && ((unsigned char)this->dashMomentumFlag == 1)) {
                this->velocityX = this->velocityX - 0.03;
            } else {
                this->velocityX = 0.0;
                this->dashMomentumFlag = 0;
            }



            if ((this->inputY == -1) && (this->animationFrame > 0) &&
                (this->movementRestrictionLevel < 3) && (this->attackCollisionResult >= 2)) {
                this->actionState = 4;
                if (this->inputX == this->facing) {
                    this->actionState = 5;
                }
                if (this->inputX == -this->facing) {
                    this->actionState = 6;
                }
                this->attackCollisionResult = 0;
                this->ResetPose();
                return;
            }

            if ((this->animationFrame == 2) && (this->frameTick == 0)) {
                this->meter = this->meter + 13;
                this->pendingContextSoundSlot = (char)20;
                this->remainingHitCount = 1;
            }



            if ((this->animationFrame == 1) && (this->frameTick == 0)) {
                spawn.type = 0x1a6;
                spawn.x = (double)(int)this->positionX;
                spawn.y = (double)(int)this->positionY;
                spawn.group = 2;
                spawn.layer = 1;
                spawn.owner = 1;
                spawn.direction = (unsigned char)this->facing;
                this->EmitLocalEffect(&spawn);
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame < 3) {
                    this->attackCollisionResult = 0;
                }
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 0;
                    if (this->inputY == 1) {
                        this->actionState = 3;
                    }
                    this->FaceOpponent();
                    this->ResetPose();
                }
            }
        }
        break;

    case 206:
        {
            if (((unsigned char)this->dashMomentumFlag == 0) && (this->animationFrame == 0) && (this->frameTick == 0)) {
                this->velocityX = 0.0;
                this->velocityY = 0.0;
            }

            if ((this->velocityX > 0.0) && ((unsigned char)this->dashMomentumFlag == 1) && (this->animationFrame < 3)) {
                this->velocityX = this->velocityX - 0.03;
            } else {
                this->dashMomentumFlag = 0;
            }

            if (this->velocityX < 0.0) {
                this->velocityX = 0.0;
            }

            if ((this->animationFrame == 1) && (this->frameTick == 0)) {
                this->remainingHitCount = 1;
            }

            if ((this->animationFrame == 3) && (this->frameTick == 0) && (this->poseStateA == 0)) {
                this->meter = this->meter + 25;
                this->pendingContextSoundSlot = 0x14;
                this->poseStateA = this->poseStateA + 1;
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                this->attackCollisionResult = 0;
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 0;
                    if (this->inputY == 1) {
                        this->actionState = 3;
                    }
                    this->FaceOpponent();
                    this->ResetPose();
                }
            }
        }
        break;

    case 207:
        {
            this->velocityY = this->velocityY + this->gravity;

            if ((this->inputY == -1) && (this->animationFrame > 0) && (this->movementRestrictionLevel < 3) &&
                (this->attackCollisionResult >= 2) && (this->airActionCount < 2)) {
                ++this->airActionCount;
                this->actionState = 14;
                if (this->inputX == this->facing) {
                    this->actionState = 15;
                }
                if (this->inputX == -this->facing) {
                    this->actionState = 16;
                }
                this->attackCollisionResult = 0;
                this->ResetPose();
                return;
            }

            if ((this->inputY == 0) && (this->inputX != 0) && (this->animationFrame > 0) &&
                (this->attackCollisionResult >= 2) && (this->airActionCount < 2) &&
                (this->movementRestrictionLevel < 3)) {
                ++this->airActionCount;
                if (this->inputX == this->facing) {
                    this->actionState = 0xa5;
                }
                if (this->inputX == -this->facing) {
                    this->actionState = 0xa6;
                }
                this->attackCollisionResult = 0;
                this->ResetPose();
                return;
            }

            if ((this->animationFrame == 2) && (this->frameTick == 0)) {
                this->meter = this->meter + 5;
                this->pendingContextSoundSlot = (char)0x15;
                this->remainingHitCount = 1;
            }



            if ((this->positionY + this->velocityY) >= 0.0) {
                this->positionY = 0.0;
                this->actionState = 13;
                this->ResetPose();
                return;
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame < 3) {
                    this->attackCollisionResult = 0;
                }
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 9;
                    this->ResetPose();
                }
            }
        }
        break;

    case 208:
        {
            this->velocityY = this->velocityY + this->gravity;

            if ((this->inputY == -1) && (this->animationFrame > 0) && (this->movementRestrictionLevel < 3) &&
                (this->attackCollisionResult >= 2) && (this->airActionCount < 2)) {
                ++this->airActionCount;
                this->actionState = 14;
                if (this->inputX == this->facing) {
                    this->actionState = 15;
                }
                if (this->inputX == -this->facing) {
                    this->actionState = 16;
                }
                this->attackCollisionResult = 0;
                this->ResetPose();
                return;
            }

            if ((this->inputY == 0) && (this->inputX != 0) && (this->animationFrame > 0) &&
                (this->movementRestrictionLevel < 3) && (this->attackCollisionResult >= 2) &&
                (this->airActionCount < 2)) {
                ++this->airActionCount;
                if (this->inputX == this->facing) {
                    this->actionState = 0xa5;
                }
                if (this->inputX == -this->facing) {
                    this->actionState = 0xa6;
                }
                this->attackCollisionResult = 0;
                this->ResetPose();
                return;
            }

            if ((this->animationFrame == 2) && (this->frameTick == 0)) {
                this->meter = this->meter + 13;
                this->pendingContextSoundSlot = (char)0x14;
                this->remainingHitCount = 1;
            }



            if ((this->animationFrame == 3) && (this->frameTick == 0)) {
                spawn.type = 0x1a7;
                spawn.x = (double)(int)this->positionX;
                spawn.y = (double)(int)this->positionY;
                spawn.group = 2;
                spawn.layer = 1;
                spawn.owner = 1;
                spawn.direction = (unsigned char)this->facing;
                this->EmitLocalEffect(&spawn);
            }

            if ((this->positionY + this->velocityY) >= 0.0) {
                this->positionY = 0.0;
                this->actionState = 13;
                this->ResetPose();
                return;
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame < 4) {
                    this->attackCollisionResult = 0;
                }
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 9;
                    this->ResetPose();
                }
            }
        }
        break;

    case 209:
        {
            this->velocityY = this->velocityY + this->gravity;

            if ((this->inputY == -1) && (this->animationFrame > 0) && (this->movementRestrictionLevel < 3) &&
                (this->attackCollisionResult >= 2) && (this->airActionCount < 2)) {
                ++this->airActionCount;
                this->actionState = 14;
                if (this->inputX == this->facing) {
                    this->actionState = 15;
                }
                if (this->inputX == -this->facing) {
                    this->actionState = 16;
                }
                this->attackCollisionResult = 0;
                this->ResetPose();
                return;
            }

            if ((this->inputY == 0) && (this->inputX != 0) && (this->animationFrame > 0) &&
                (this->movementRestrictionLevel < 3) && (this->attackCollisionResult >= 2) &&
                (this->airActionCount < 2)) {
                ++this->airActionCount;
                if (this->inputX == this->facing) {
                    this->actionState = 0xa5;
                }
                if (this->inputX == -this->facing) {
                    this->actionState = 0xa6;
                }
                this->attackCollisionResult = 0;
                this->ResetPose();
                return;
            }

            if ((this->animationFrame == 1) && (this->frameTick == 0)) {
                this->meter = this->meter + 30;
                this->pendingContextSoundSlot = (char)0x14;
                this->remainingHitCount = 1;
            }



            if ((this->animationFrame == 1) && (this->frameTick == 0)) {
                spawn.type = 0x1a9;
                spawn.x = (double)(int)this->positionX;
                spawn.y = (double)(int)this->positionY;
                spawn.group = 2;
                spawn.layer = 1;
                spawn.owner = 1;
                spawn.direction = (unsigned char)this->facing;
                this->EmitLocalEffect(&spawn);
            }

            if ((this->positionY + this->velocityY) >= 0.0) {
                this->positionY = 0.0;
                this->actionState = 13;
                this->ResetPose();
                return;
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame < 3) {
                    this->attackCollisionResult = 0;
                }
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 9;
                    this->ResetPose();
                }
            }
        }
        break;

    case 210:
        {
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                    this->velocityX = 0.0;
                    this->velocityY = 0.0;
                }

                if ((this->animationFrame == 1) && (this->frameTick == 0)) {
                    this->velocityX = 1.4;
                    this->velocityY = -1.5;
                    this->gravity = 0.08;
                }

                if ((this->animationFrame == 2) && (this->frameTick == 0)) {
                    this->meter = this->meter + 15;
                    this->pendingContextSoundSlot = 0x14;
                    this->remainingHitCount = 1;
                }

                if ((this->animationFrame == 5) && (this->frameTick == 0)) {
                    this->velocityX = 0.0;
                    this->velocityY = 0.0;
                    this->gravity = 0.0;
                }

                if (this->animationFrame > 0) {
                    this->velocityY = this->velocityY + this->gravity;
                }

                ++this->frameTick;
                if (this->frameTick >= frameDuration) {
                    this->frameTick = 0;
                    ++this->animationFrame;
                    this->attackCollisionResult = 0;

                    if (this->animationFrame == 5) {
                        if ((this->positionY + this->velocityY) < 0.0) {
                            --this->animationFrame;
                        } else {
                            this->positionY = 0.0;
                        }
                    }

                    if (this->animationFrame >= animationFrameCount) {
                        this->actionState = 0;
                        this->FaceOpponent();
                        this->ResetPose();
                    }
                }
        }
        break;

    case 211:
        {
            if ((this->inputY == -1) && (this->animationFrame > 0) && (this->movementRestrictionLevel < 3) && (this->attackCollisionResult >= 2)) {
            this->actionState = 4;
                    if (this->inputX == this->facing) {
                        this->actionState = 5;
                    }
                    if (this->inputX == -this->facing) {
                        this->actionState = 6;
                    }
                    this->attackCollisionResult = 0;
                    this->ResetPose();
                    break;
            } {
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                    this->velocityX = 0.0;
                    this->velocityY = 0.0;
                }

                if ((this->animationFrame == 3) && (this->frameTick == 0)) {
                    this->meter = this->meter + 30;
                    this->pendingContextSoundSlot = 0x14;
                    this->remainingHitCount = 1;
                }

                ++this->frameTick;
                if (this->frameTick >= frameDuration) {
                    this->frameTick = 0;
                    ++this->animationFrame;
                    this->attackCollisionResult = 0;
                    if (this->animationFrame >= animationFrameCount) {
                        this->actionState = 0;
                        this->FaceOpponent();
                        this->ResetPose();
                    }
                }
            }
        }
        break;

    case 212:
        {
            this->velocityY = this->velocityY + this->gravity;

            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->meter = this->meter + 30;
                this->pendingContextSoundSlot = 0x14;
                this->remainingHitCount = 1;
                this->velocityX = this->velocityX / 2.0;
                this->gravity = 0.07;
            }

            if (this->attackCollisionResult > 1) {
                this->actionState = 0xd5;
                this->ResetPose();
                this->ResetFrame();
                return;
            }

            if ((this->positionY + this->velocityY) >= 0.0) {
                this->positionY = 0.0;
                this->velocityY = 0.0;
                this->SetVerticalShake(3, 0);

                spawn.type = 3;
                spawn.x = (double)(int)this->positionX;
                spawn.y = (double)(int)this->positionY;
                spawn.group = 2;
                spawn.layer = 0;
                spawn.palette = 7;
                this->contextOwner->EmitEffect(&spawn);

                this->actionState = 0xd6;
                this->ResetPose();
                return;
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                this->attackCollisionResult = 0;
                if (this->animationFrame >= animationFrameCount) {
                    this->animationFrame = this->animationFrame - 2;
                }
            }
        }
        break;

    case 213:
        {
            this->gravity = 0.042;
                this->velocityY = this->velocityY + this->gravity;

                if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                    this->velocityX = -1.0;
                    this->velocityY = -2.4;
                }

                ++this->frameTick;
                if (this->frameTick >= frameDuration) {
                    this->frameTick = 0;
                    ++this->animationFrame;
                    this->attackCollisionResult = 0;
                    if (this->animationFrame >= animationFrameCount) {
                        this->actionState = 9;
                        this->ResetPose();
                    }
                }
        }
        break;

    case 214:
        {
            this->velocityX = 0.0;
                this->velocityY = 0.0;

                if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                    this->SetVerticalShake(3, 0);

                    spawn.type = 3;
                    spawn.x = (double)(int)this->positionX;
                    spawn.y = (double)(int)this->positionY;
                    spawn.group = 2;
                    spawn.layer = 0;
                    spawn.palette = 7;
                    this->contextOwner->EmitEffect(&spawn);
                }

                ++this->frameTick;
                if (this->frameTick >= frameDuration) {
                    this->frameTick = 0;
                    ++this->animationFrame;
                    this->attackCollisionResult = 0;
                    if (this->animationFrame >= animationFrameCount) {
                        this->actionState = 7;
                        if (this->inputY == 1) {
                            this->actionState = 3;
                        }
                        this->FaceOpponent();
                        this->ResetPose();
                    }
                }
        }
        break;

    case 220:
        {
            this->velocityX = 0.0;
            this->velocityY = 0.0;

            if ((this->animationFrame == 1) && (this->frameTick == 0) &&
                ((*this->opponentSlot)->positionY == 0.0)) {
                this->remainingHitCount = 1;
            } else {
                this->remainingHitCount = 0;
            }

            if ((this->animationFrame == 1) && (this->attackCollisionResult == 3)) {
                this->velocityX = 0.0;
                this->velocityY = 0.0;
                this->ResetPose();
                this->ResetFrame();
                (*this->opponentSlot)->ResetFrame();
                (*this->opponentSlot)->ResetPose();
                this->actionState = 0xdd;
                (*this->opponentSlot)->airActionDisabled = 1;

                spawn.type = 0;
                spawn.x = (double)((int)this->positionX + (int)this->facing * 0x25);
                spawn.y = (double)((int)this->positionY - 0x2a);
                spawn.group = 2;
                spawn.layer = 1;
                this->contextOwner->EmitEffect(&spawn);
                return;
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                this->attackCollisionResult = 0;
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 0;
                    if (this->inputY == 1) {
                        this->actionState = 3;
                    }
                    this->FaceOpponent();
                    this->ResetPose();
                }
            }
        }
        break;

    case 221:
        {

            if ((this->animationFrame == 4) && (this->frameTick == 0)) {
                ApplyDamage(0x4e2, 750.0);
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                this->attackCollisionResult = 0;

                if (this->animationFrame == 1) {
                    (*this->opponentSlot)->actionState = 0x67;
                    (*this->opponentSlot)->ResetFrame();
                    (*this->opponentSlot)->ResetPose();
                    (*this->opponentSlot)->positionY = -86.0;
                    (*this->opponentSlot)->positionX = this->positionX + (double)((int)this->facing * 0x29);
                }

                if (this->animationFrame == 2) {
                    (*this->opponentSlot)->positionY = -97.0;
                    (*this->opponentSlot)->positionX = this->positionX + (double)((int)this->facing * 0x24);
                }

                if (this->animationFrame == 3) {
                    (*this->opponentSlot)->positionY = -97.0;
                    (*this->opponentSlot)->positionX = this->positionX + (double)((int)this->facing * 0x22);
                    (*this->opponentSlot)->facing = -this->facing;
                }

                if (this->animationFrame == 4) {
                    (*this->opponentSlot)->positionY = 0.0;
                    (*this->opponentSlot)->positionX = this->positionX + (double)((int)this->facing * 0x24);
                    (*this->opponentSlot)->facing = -this->facing;
                    this->SetVerticalShake(3, 0);
                    (*this->opponentSlot)->actionState = 0x61;
                    (*this->opponentSlot)->ResetFrame();
                    (*this->opponentSlot)->ResetPose();
                }

                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 0;
                    this->FaceOpponent();
                    this->ResetPose();
                }
            }
        }
        break;

    case 230:
        {
            this->StartTrail(3);
            this->dashMomentumFlag = 0;

            this->velocityX = this->velocityX - 0.03;
            if (this->velocityX < 0.0) {
                this->velocityX = 0.0;
            }

            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->velocityX = 2.0;
                this->velocityY = 0.0;
            }

            if ((this->animationFrame == 2) && (this->frameTick == 0)) {
                this->meter = this->meter + 5;
                this->pendingContextSoundSlot = (char)0x15;
                this->remainingHitCount = 1;
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame < 3) {
                    this->attackCollisionResult = 0;
                }
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 0;
                    this->ResetPose();
                }
            }
        }
        break;

    case 231:
        {
            this->StartTrail(3);
            this->dashMomentumFlag = 0;

            this->velocityX = this->velocityX - 0.03;
            if (this->velocityX < 0.0) {
                this->velocityX = 0.0;
            }

            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->velocityY = 0.0;
                this->velocityX = 2.0;
            }

            if ((this->animationFrame == 2) && (this->frameTick == 0)) {
                this->meter = this->meter + 10;
                this->pendingContextSoundSlot = (char)0x14;
                this->remainingHitCount = 1;
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame < 3) {
                    this->attackCollisionResult = 0;
                }
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 0;
                    this->ResetPose();
                }
            }
        }
        break;

    case 232:
        {
            this->StartTrail(3);
            this->dashMomentumFlag = 0;

            if (this->animationFrame < 3) {
                if ((unsigned char)this->dashMomentumFlag == 0) {
                    this->velocityX = 0.0;
                }

                if ((this->velocityX > 0.0) &&
                    ((unsigned char)this->dashMomentumFlag == 1)) {
                    this->velocityX = this->velocityX - 0.06;
                } else {
                    this->velocityX = 0.0;
                    this->dashMomentumFlag = 0;
                }
            }

            if ((this->animationFrame == 3) && (this->frameTick == 0)) {
                this->pendingContextSoundSlot = 0x14;
                this->velocityX = 3.0;
                this->remainingHitCount = 1;
                this->meter = this->meter + 35;
            }

            this->velocityX = this->velocityX -
                (double)(this->velocityX > 0.0) * 0.07;
            if (this->velocityX < 0.0) {
                this->velocityX = 0.0;
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame < 3) {
                    this->attackCollisionResult = 0;
                }
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 0;
                    this->ResetPose();
                }
            }
        }
        break;

    case 233:
        {
            this->StartTrail(3);
            this->velocityX = this->velocityX - 0.03;
            this->dashMomentumFlag = 0;
            if (this->velocityX < 0.0) {
                this->velocityX = 0.0;
            }

            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->velocityX = 2.0;
                this->velocityY = 0.0;
            }

            if ((this->animationFrame == 1) && (this->frameTick == 0)) {
                this->meter = this->meter + 5;
                this->pendingContextSoundSlot = (char)0x15;
                this->remainingHitCount = 1;
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame < 5) {
                    this->attackCollisionResult = 0;
                }
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 3;
                    this->ResetPose();
                }
            }
        }
        break;

    case 234:
        {
            this->StartTrail(3);
            this->velocityX = this->velocityX - 0.03;
            this->dashMomentumFlag = 0;
            if (this->velocityX < 0.0) {
                this->velocityX = 0.0;
            }

            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->velocityY = 0.0;
                this->velocityX = 2.0;
            }

            if ((this->animationFrame == 2) && (this->frameTick == 0)) {
                this->meter = this->meter + 10;
                this->pendingContextSoundSlot = (char)0x14;
                this->remainingHitCount = 1;
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame < 3) {
                    this->attackCollisionResult = 0;
                }
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 3;
                    this->ResetPose();
                }
            }
        }
        break;

    case 235:
        {
            this->StartTrail(3);
                this->dashMomentumFlag = 0;

                if (this->animationFrame < 3) {
                    if ((unsigned char)this->dashMomentumFlag == 0) {
                        this->velocityX = 0.0;
                    }
                    if ((this->velocityX > 0.0) &&
                        ((unsigned char)this->dashMomentumFlag == 1)) {
                        this->velocityX = this->velocityX - 0.06;
                    } else {
                        this->velocityX = 0.0;
                        this->dashMomentumFlag = 0;
                    }
                }

                if ((this->animationFrame > 2) && (this->animationFrame < 0xf)) {
                    this->velocityY = this->velocityY + this->gravity;
                    if ((this->velocityY + this->positionY) > 0.0) {
                        this->frameTick = 0;
                        this->ResetFrame();
                        this->positionY = 0.0;
                        this->animationFrame = 0xf;
                    }
                }

                if ((this->animationFrame == 7) && (this->frameTick == 0)) {
                    this->pendingContextSoundSlot = 0x14;
                    this->remainingHitCount = 1;
                    this->meter = this->meter + 35;
                }

                ++this->frameTick;
                if (this->frameTick >= frameDuration) {
                    this->frameTick = 0;
                    ++this->animationFrame;
                    if (this->animationFrame < 3) {
                        this->attackCollisionResult = 0;
                    }
                    if (this->animationFrame == 3) {
                        this->velocityX = 1.5;
                        this->velocityY = -1.5;
                        this->gravity = 0.032;
                    }
                    if (this->animationFrame >= animationFrameCount) {
                        this->actionState = 0;
                        this->ResetPose();
                    }
                }
        }
        break;

    case 249:
        {
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                    this->unconsumedState00DC = 4;
                    this->unconsumedState00DE = 0xec;
                    this->velocityX = 0.0;
                    this->remainingHitCount = 1;
                    this->guardInputFrames = 0;
                    this->hitstunFrames = 60;

                    spawn.type = 0x28;
                    spawn.x = (double)((int)this->positionX + (int)this->facing * 10);
                    spawn.y = (double)((int)this->positionY - 0x28);
                    spawn.group = 2;
                    spawn.layer = 1;
                    spawn.palette = 0x13;
                    this->contextOwner->EmitEffect(&spawn);
                }

                ++this->frameTick;
                if (this->frameTick >= frameDuration) {
                    this->frameTick = 0;
                    ++this->animationFrame;
                    this->attackCollisionResult = 0;
                    if (this->animationFrame >= animationFrameCount) {
                        this->actionState = 0;
                        this->FaceOpponent();
                        this->ResetPose();
                    }
                }
        }
        break;

    case 250:
        {
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->ResetFrame();
            }

            if ((this->animationFrame == 4) && (this->frameTick == 0)) {
                spawn.type = 0x1f;
                spawn.x = (double)(int)this->positionX;
                spawn.y = (double)(int)this->positionY;
                spawn.group = 0;
                spawn.layer = 1;
                spawn.facing = (this->facing != 1);
                this->contextOwner->EmitEffect(&spawn);

                this->remainingHitCount = 1;
                this->meter = this->meter + 45;
                this->pendingCharacterSoundSlot = 1;
            }

            if ((this->animationFrame == 4) && (this->frameTick == 0)) {
                spawn.type = 0x194;
                spawn.x = (double)((int)this->positionX - (int)this->facing * 0x50);
                spawn.y = (double)((int)this->positionY - 0x28);
                spawn.group = 2;
                spawn.layer = 1;
                spawn.owner = 1;
                spawn.direction = (unsigned char)this->facing;
                this->EmitLocalEffect(&spawn);
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame < 5) {
                    this->attackCollisionResult = 0;
                }
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 0;
                    this->ResetPose();
                }
            }
        }
        break;

    case 251:
        {
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->ResetFrame();
                this->StartTrail(3);
                if (this->icActive == 0) {
                    this->icGauge = this->icGauge - 500.0;
                } else {
                    this->icGauge = this->icGauge - 250.0;
                }

                spawn.type = 0x21;
                spawn.palette = 0xb;
                spawn.x = (double)(int)this->positionX;
                spawn.y = (double)((int)this->positionY - 0x32);
                spawn.group = 2;
                spawn.layer = 1;
                this->contextOwner->EmitEffect(&spawn);

                this->remainingHitCount = 1;
                this->velocityX = 0.0;
                this->velocityY = 0.0;
                this->horizontalDeceleration = 0.0;
                this->remainingHitCount = 1;
                if (this->positionY < 0.0) {
                    this->animationFrame = 6;
                }
            }

            if ((this->animationFrame == 4) && (this->frameTick == 0)) {
                spawn.type = 0x1f;
                spawn.x = (double)(int)this->positionX;
                spawn.y = (double)(int)this->positionY;
                spawn.group = 0;
                spawn.layer = 1;
                spawn.facing = (this->facing != 1);
                this->contextOwner->EmitEffect(&spawn);

                this->remainingHitCount = 1;
                this->meter = this->meter + 45;
                this->pendingCharacterSoundSlot = 1;

            }

            if ((this->animationFrame == 2) && (this->frameTick == 0)) {
                spawn.type = 0x1ab;
                spawn.x = (double)(int)this->positionX;
                spawn.y = (double)(int)this->positionY;
                spawn.group = 2;
                spawn.layer = 1;
                spawn.owner = 1;
                spawn.direction = (unsigned char)this->facing;
                this->EmitLocalEffect(&spawn);
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame < 5) {
                    this->attackCollisionResult = 0;
                }
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 0;
                    this->ResetPose();
                }
            }
        }
        break;

    case 253:
        {
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                    this->velocityX = this->velocityX * 0.3;
                    this->velocityY = this->velocityY * 0.3;
                }

                this->velocityY = this->velocityY + 0.01;
                if (this->velocityY > 0.3) {
                    this->velocityY = 0.3;
                }

                if ((this->animationFrame == 4) && (this->frameTick == 0)) {
                    this->remainingHitCount = 1;
                    this->meter = this->meter + 45;
                    this->pendingCharacterSoundSlot = 1;
                }

                if ((this->animationFrame == 4) && (this->frameTick == 0)) {
                    spawn.type = 0x194;
                    spawn.x = (double)((int)this->positionX - (int)this->facing * 0x50);
                    spawn.y = (double)((int)this->positionY - 0x28);
                    spawn.group = 2;
                    spawn.layer = 1;
                    spawn.owner = 1;
                    spawn.direction = (unsigned char)this->facing;
                    this->EmitLocalEffect(&spawn);
                }

                ++this->frameTick;
                if (this->frameTick >= frameDuration) {
                    this->frameTick = 0;
                    ++this->animationFrame;
                    if (this->animationFrame < 5) {
                        this->attackCollisionResult = 0;
                    }
                    if (this->animationFrame >= animationFrameCount) {
                        this->actionState = 9;
                        this->ResetPose();
                    }
                }
        }
        break;

    case 256:
        {
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->ResetFrame();
                this->remainingHitCount = 2;
            }

            if (this->positionY < 0.0) {
                this->velocityY = this->velocityY + this->gravity;
                if ((this->velocityY + this->positionY) >= 0.0) {
                    this->positionY = 0.0;
                    this->ResetPose();
                    this->ResetFrame();
                    this->actionState = 0x103;
                    return;
                }
            } else if ((this->animationFrame == 0) && (this->frameTick != 0)) {
                // Remain grounded through the later ticks of the first frame.
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                this->attackCollisionResult = 0;

                if (this->animationFrame == 3) {
                    this->velocityY = -2.5;
                    this->gravity = 0.045;

                    spawn.type = 0x1b9;
                    spawn.x = this->positionX;
                    spawn.y = this->positionY;
                    spawn.owner = 1;
                    spawn.direction = (unsigned char)this->facing;
                    spawn.group = 2;
                    spawn.layer = 1;
                    this->EmitLocalEffect(&spawn);
                }

                if (this->animationFrame >= animationFrameCount) {
                    this->animationFrame = this->animationFrame - 2;
                }
            }
        }
        break;

    case 257:
        {
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->StartTrail(1);
                if (this->poseStateB == 0) {
                    this->ResetFrame();
                    if (this->icActive == 0) {
                        this->icGauge = this->icGauge - 500.0;
                    } else {
                        this->icGauge = this->icGauge - 250.0;
                    }

                    spawn.type = 0x21;
                    spawn.palette = 0xb;
                    spawn.x = (double)(int)this->positionX;
                    spawn.y = (double)((int)this->positionY - 0x32);
                    spawn.group = 2;
                    spawn.layer = 1;
                    this->contextOwner->EmitEffect(&spawn);
                    this->poseStateB = this->poseStateB + 1;
                }
                this->remainingHitCount = 1;
            }

            if ((this->animationFrame == 1) && (this->frameTick == 0)) {
                spawn.type = 0x1b9;
                spawn.x = this->positionX;
                spawn.y = this->positionY;
                spawn.owner = 1;
                spawn.direction = (unsigned char)this->facing;
                spawn.group = 2;
                spawn.layer = 1;
                this->EmitLocalEffect(&spawn);
            }

            if (this->positionY < 0.0) {
                this->velocityY = this->velocityY + this->gravity;
                if ((this->velocityY + this->positionY) >= 0.0) {
                    this->positionY = 0.0;
                    this->ResetPose();
                    this->ResetFrame();
                    this->actionState = 0x103;
                    return;
                }
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                this->attackCollisionResult = 0;

                if ((this->animationFrame == 3) && (this->poseStateB == 1)) {
                    this->velocityY = -3.5;
                    this->gravity = 0.015;
                    this->poseStateB = this->poseStateB + 1;
                }

                if ((this->animationFrame == 8) && (this->poseStateA < 5)) {
                    this->animationFrame = 0;
                    this->poseStateA = this->poseStateA + 1;
                }

                if (this->animationFrame == 9) {
                    this->remainingHitCount = 1;
                }

                if (this->animationFrame >= animationFrameCount) {
                    this->ResetPose();
                    this->actionState = 9;
                }
            }
        }
        break;

    case 259:
        ++this->frameTick;
        if (this->frameTick >= frameDuration) {
            this->frameTick = 0;
            ++this->animationFrame;
            this->attackCollisionResult = 0;
            if (this->animationFrame >= animationFrameCount) {
                this->actionState = 3;
                this->FaceOpponent();
                this->ResetPose();
            }
        }
        break;

    case 263:
        {
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                    this->ResetFrame();
                }

                if ((this->animationFrame == 0) && (this->frameTick == 0)) {

                    spawn.type = 0x190;

                    spawn.x = (double)((int)this->positionX + (int)this->facing * 0x1e);
                    spawn.y = (double)((int)this->positionY - 0x28);
                    spawn.group = 0;
                    spawn.layer = 1;
                    spawn.facing = (this->facing != 1);
                    spawn.direction = (unsigned char)this->facing;
                    spawn.castShadow = 1;
                    spawn.owner = 1;
                    this->EmitLocalEffect(&spawn);

                    this->meter = this->meter + 45;
                    this->pendingCharacterSoundSlot = 2;
                }

                ++this->frameTick;
                if (this->frameTick >= frameDuration) {
                    this->frameTick = 0;
                    ++this->animationFrame;
                    if (this->animationFrame > 9) {
                        this->attackCollisionResult = 0;
                    }
                    if (this->animationFrame >= animationFrameCount) {
                        this->actionState = 0;
                        this->ResetPose();
                    }
                }
        }
        break;

    case 264:
        {
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                    this->ResetFrame();
                }

                if ((this->animationFrame == 0) && (this->frameTick == 0)) {

                    spawn.type = 0x191;

                    spawn.x = (double)((int)this->positionX + (int)this->facing * 0x1e);
                    spawn.y = (double)((int)this->positionY - 0x28);
                    spawn.group = 0;
                    spawn.layer = 1;
                    spawn.facing = (this->facing != 1);
                    spawn.direction = (unsigned char)this->facing;
                    spawn.castShadow = 1;
                    spawn.owner = 1;
                    this->EmitLocalEffect(&spawn);

                    this->meter = this->meter + 45;
                    this->pendingCharacterSoundSlot = 2;
                }

                ++this->frameTick;
                if (this->frameTick >= frameDuration) {
                    this->frameTick = 0;
                    ++this->animationFrame;
                    if (this->animationFrame > 9) {
                        this->attackCollisionResult = 0;
                    }
                    if (this->animationFrame >= animationFrameCount) {
                        this->actionState = 0;
                        this->ResetPose();
                    }
                }
        }
        break;

    case 265:
        {
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                    this->ResetFrame();
                }

                if ((this->animationFrame == 0) && (this->frameTick == 0)) {

                    spawn.type = 0x192;

                    spawn.x = (double)((int)this->positionX + (int)this->facing * 0x1e);
                    spawn.y = (double)((int)this->positionY - 0x28);
                    spawn.group = 0;
                    spawn.layer = 1;
                    spawn.facing = (this->facing != 1);
                    spawn.direction = (unsigned char)this->facing;
                    spawn.castShadow = 1;
                    spawn.owner = 1;
                    this->EmitLocalEffect(&spawn);

                    this->meter = this->meter + 45;
                    this->pendingCharacterSoundSlot = 2;
                }

                ++this->frameTick;
                if (this->frameTick >= frameDuration) {
                    this->frameTick = 0;
                    ++this->animationFrame;
                    if (this->animationFrame > 9) {
                        this->attackCollisionResult = 0;
                    }
                    if (this->animationFrame >= animationFrameCount) {
                        this->actionState = 0;
                        this->ResetPose();
                    }
                }
        }
        break;

    case 266:
        {
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->ResetFrame();
            }

            if ((this->animationFrame == 7) && (this->frameTick == 0)) {
                spawn.type = 0x195;
                spawn.x = (double)((int)this->positionX + (int)this->facing * 0x23);
                spawn.y = (double)((int)this->positionY - 0x3f);
                spawn.group = 2;
                spawn.layer = 1;
                spawn.facing = (this->facing != 1);
                spawn.direction = (unsigned char)this->facing;
                spawn.castShadow = 0;
                spawn.owner = 1;
                this->EmitLocalEffect(&spawn);
            }

            if ((this->animationFrame == 8) && (this->frameTick == 0)) {
                spawn.type = 0x196;
                spawn.x = (double)((int)this->positionX + (int)this->facing * 0x50);
                spawn.y = (double)((int)this->positionY - 0x3f);
                spawn.group = 2;
                spawn.layer = 1;
                spawn.facing = (this->facing != 1);
                spawn.direction = (unsigned char)this->facing;
                spawn.castShadow = 0;
                spawn.owner = 1;
                this->EmitLocalEffect(&spawn);

                this->meter = this->meter + 45;
                this->pendingCharacterSoundSlot = 2;
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 0;
                    this->ResetPose();
                }
            }
        }
        break;

    case 267:
        {
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->ResetFrame();
                this->StartTrail(3);

                if (this->icActive == 0) {
                    this->icGauge = this->icGauge - 500.0;
                } else {
                    this->icGauge = this->icGauge - 250.0;
                }

                spawn.type = 0x21;
                spawn.palette = 0xb;
                spawn.x = (double)(int)this->positionX;
                spawn.y = (double)((int)this->positionY - 0x32);
                spawn.group = 2;
                spawn.layer = 1;
                this->contextOwner->EmitEffect(&spawn);
            }

            if ((this->animationFrame == 7) && (this->frameTick == 0)) {
                spawn.type = 0x1ad;
                spawn.x = (double)((int)this->positionX + (int)this->facing * 0x23);
                spawn.y = (double)((int)this->positionY - 0x3f);
                spawn.group = 2;
                spawn.layer = 1;
                spawn.owner = 1;
                spawn.facing = (this->facing != 1);
                spawn.direction = (unsigned char)this->facing;
                spawn.castShadow = 0;
                this->EmitLocalEffect(&spawn);
            }

            if ((this->animationFrame == 8) && (this->frameTick == 0)) {
                this->meter = this->meter + 45;
                this->pendingCharacterSoundSlot = 2;
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 0;
                    this->ResetPose();
                }
            }
        }
        break;

    case 300:
        {
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->velocityX = 0.0;
                this->velocityY = 0.0;
                this->gravity = 0.0;
            }

            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->hitstunFrames = 0xc6;
                this->meter = this->meter - 3000;
                this->SetTint(0xb0, 3);

                spawn.type = 0x46;
                spawn.palette = 0x40;
                spawn.x = (double)((int)this->positionX + (char)this->facing * 0x1d);
                spawn.y = (double)((int)this->positionY - 0x3f);
                spawn.group = 2;
                spawn.owner = 1;
                spawn.layer = 1;
                this->contextOwner->EmitEffect(&spawn);
                this->remainingHitCount = 99;
                this->pendingContextSoundSlot = 0x25;
            }

            if (this->animationFrame > 2) {
                this->contextOwner->SetSceneTimer(0x0f);
            }

            if ((this->animationFrame == 7) && (this->frameTick == 0)) {
                spawn.type = 0x19f;
                spawn.x = this->positionX - (double)((char)this->facing * 0x23);
                spawn.y = this->positionY - 67.0;
                spawn.direction = this->facing;
                spawn.group = 2;
                spawn.layer = 0;
                spawn.palette = 0xff;
                spawn.ignoreOwnerHitstun = 1;
                spawn.owner = 1;
                this->EmitLocalEffect(&spawn);
            }

            if (this->animationFrame > 3) {
                this->SetHorizontalShake(0x32, 3);
            }

            if ((this->animationFrame == 0x0d) && (this->frameTick == 0)) {
                this->pendingCharacterSoundSlot = 5;
            }

            if ((this->animationFrame > 0x0d) && (this->animationFrame < 0x11)) {
                this->poseStateB = this->poseStateB + 1;
                if ((double)(unsigned short)this->RandomRange(0, 100) > ((double)this->poseStateB * 0.08 + 60.0)) {
                    spawn.type = 0x1a1;
                    spawn.layer = 1;
                    spawn.owner = 1;

                    if ((unsigned short)this->RandomRange(0, 100) > 0x32) {
                        spawn.type = 0x1a0;
                        spawn.layer = 0;
                    }

                    spawn.x = this->positionX - (double)((char)this->facing * 300);
                    spawn.y = (double)(int)((unsigned short)this->RandomRange(0, 0x140) - 0x140);
                    spawn.direction = this->facing;
                    spawn.group = 2;
                    this->EmitLocalEffect(&spawn);
                }
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                this->attackCollisionResult = 0;

                if ((this->poseStateA < 0x0d) && (this->animationFrame == 0x11)) {
                    this->animationFrame = this->animationFrame - 3;
                    this->poseStateA = this->poseStateA + 1;
                    break;
                }
                if (this->animationFrame >= animationFrameCount) {
                    this->FaceOpponent();
                    this->ResetPose();
                    this->actionState = 0;
                    if (this->positionY < 0.0) {
                        this->actionState = 9;
                        this->gravity = 0.035;
                    }
                }
            }
        }
        break;

    case 303:
        {
            this->velocityX = 0.0;
            this->velocityY = 0.0;

            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->velocityX = 0.0;
                this->velocityY = 0.0;
                this->gravity = 0.0;
                this->poseStateA = 10;
            }

            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->hitstunFrames = 0x78;
                this->meter = this->meter - 3000;
                this->SetTint(0xb0, 3);

                spawn.type = 0x46;
                spawn.palette = 0x40;
                spawn.x = (double)(int)this->positionX;
                spawn.y = (double)((int)this->positionY - 0x28);
                spawn.group = 2;
                spawn.owner = 1;
                spawn.layer = 1;
                this->contextOwner->EmitEffect(&spawn);
                this->remainingHitCount = 99;
            }

            if ((this->animationFrame > 6) && (this->animationFrame < 0x0c)) {
                this->SetHorizontalShake(0x32, 3);
            }

            if ((this->animationFrame == 8) && (this->frameTick == 0)) {
                this->SetVerticalShake(3, 0x14);

                spawn.type = 0x1a2;
                spawn.x = (this->positionX + 0.0) - 30.0;
                spawn.y = this->positionY;
                spawn.direction = this->facing;
                spawn.group = 2;
                spawn.layer = 1;
                spawn.owner = 1;
                this->EmitLocalEffect(&spawn);

                spawn.x = (this->positionX - (double)((char)this->facing * 0x28)) - 30.0;
                spawn.direction = (char)-this->facing;
                this->EmitLocalEffect(&spawn);
                this->pendingContextSoundSlot = 0x12;
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                this->attackCollisionResult = 0;

                if ((this->animationFrame == 0x0d) && (this->poseStateA > 0)) {
                    this->animationFrame = this->animationFrame - 2;
                    this->poseStateA = this->poseStateA - 1;
                }
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 0;
                    this->FaceOpponent();
                    this->ResetPose();
                }
            }
        }
        break;

    case 306:
        {
            this->velocityX = 0.0;
            this->velocityY = 0.0;

            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->velocityX = 0.0;
                this->velocityY = 0.0;
                this->gravity = 0.035;
            }

            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->hitstunFrames = 0x78;
                this->meter = this->meter - 3000;
                this->SetTint(0xb0, 0x21);

                spawn.type = 0x46;
                spawn.palette = 0x40;
                spawn.x = (double)(int)this->positionX;
                spawn.y = (double)((int)this->positionY - 0x28);
                spawn.group = 2;
                spawn.owner = 1;
                spawn.layer = 1;
                this->contextOwner->EmitEffect(&spawn);
            }

            if ((this->animationFrame > 6) && (this->animationFrame < 0x0c)) {
                this->SetHorizontalShake(0x32, 3);
            }

            if ((this->animationFrame == 8) && (this->frameTick == 0)) {
                spawn.type = 0x1aa;
                spawn.x = this->positionX;
                spawn.y = this->positionY;
                spawn.direction = this->facing;
                spawn.group = 2;
                spawn.layer = 1;
                spawn.owner = 1;
                this->EmitLocalEffect(&spawn);
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                this->attackCollisionResult = 0;
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 9;
                    this->FaceOpponent();
                    this->ResetPose();
                }
            }
        }
        break;

    case 309:
        {
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->ResetFrame();
            }

            if ((this->animationFrame == 4) && (this->frameTick == 0)) {
                this->hitstunFrames = 0x78;
                this->meter = this->meter - 3000;
                this->SetTint(0xb0, 3);

                spawn.type = 0x46;
                spawn.palette = 0x40;
                spawn.x = (double)(int)this->positionX;
                spawn.y = (double)((int)this->positionY - 0x28);
                spawn.group = 2;
                spawn.owner = 1;
                spawn.layer = 1;
                this->contextOwner->EmitEffect(&spawn);

                spawn.type = 0x47;
                this->contextOwner->EmitEffect(&spawn);
                this->remainingHitCount = 99;
            }

            if ((this->animationFrame == 5) && (this->frameTick == 0)) {
                spawn.type = 0x1b2;
                spawn.x = (double)(int)this->positionX;
                spawn.y = (double)(int)this->positionY;
                spawn.group = 2;
                spawn.layer = 1;
                spawn.direction = this->facing;
                spawn.owner = 1;
                this->EmitLocalEffect(&spawn);
            }

            if ((this->animationFrame == 0x10) && (this->frameTick == 0)) {
                spawn.type = 0x1b3;
                spawn.x = (double)(int)this->positionX;
                spawn.y = (double)(int)this->positionY;
                spawn.group = 2;
                spawn.layer = 1;
                spawn.owner = 1;
                spawn.direction = this->facing;
                this->EmitLocalEffect(&spawn);
            }

            if (((this->animationFrame == 8) || (this->animationFrame == 0x12)) &&
                (this->attackCollisionResult == 3)) {
                (*this->opponentSlot)->hitstopFrames = 0x10e;
            }

            if ((this->animationFrame == 0x20) && (this->frameTick == 0)) {
                spawn.type = 0x1b0;
                spawn.x = (double)(int)this->positionX;
                spawn.y = (double)(int)this->positionY;
                spawn.group = 2;
                spawn.layer = 1;
                spawn.owner = 1;
                spawn.direction = this->facing;
                this->EmitLocalEffect(&spawn);
                (*this->opponentSlot)->koDelayFrames = 30000;
            }

            if ((this->animationFrame == 0x2c) && (this->frameTick == 0)) {
                this->hitstunFrames = 0x23a;
                this->SetTint(0xb0, 3000);

                spawn.type = 9;
                spawn.palette = 5;
                spawn.x = (double)(int)this->positionX;
                spawn.y = (double)((int)this->positionY - 0x28);
                spawn.group = 2;
                spawn.owner = 1;
                spawn.layer = 1;
                this->contextOwner->EmitEffect(&spawn);

                this->remainingHitCount = 99;
                (*this->opponentSlot)->positionX = this->positionX;
                this->pendingCharacterSoundSlot = 10;
                this->contextOwner->superFreezeFrames = 30000;
            }

            if ((this->animationFrame == 0x33) && (this->frameTick == 0)) {
                this->velocityY = -7.5;
                this->gravity = 0.035;

                spawn.type = 0x1b4;
                spawn.x = 0.0;
                spawn.y = 0.0;
                spawn.group = 2;
                spawn.layer = 0;
                spawn.owner = 1;
                spawn.payload = 1;
                spawn.direction = 1;
                spawn.ignoreOwnerHitstun = 1;
                this->EmitLocalEffect(&spawn);

                spawn.type = 0x1b5;
                spawn.x = 0.0;
                spawn.y = 0.0;
                spawn.group = 2;
                spawn.layer = 0;
                spawn.owner = 1;
                spawn.payload = 1;
                spawn.direction = 1;
                spawn.ignoreOwnerHitstun = 1;
                this->EmitLocalEffect(&spawn);

                spawn.type = 0x1b6;
                spawn.x = 0.0;
                spawn.y = 0.0;
                spawn.group = 2;
                spawn.layer = 1;
                spawn.owner = 1;
                spawn.payload = 1;
                spawn.direction = 1;
                spawn.ignoreOwnerHitstun = 1;
                this->EmitLocalEffect(&spawn);
                this->pendingCharacterSoundSlot = 11;
            }

            if ((this->animationFrame == 0x35) && (this->attackCollisionResult == 3)) {
                this->frameTick = 0;
                this->animationFrame = 0x36;
                (*this->opponentSlot)->hitstopFrames = 3000;
                this->velocityY = -0.05;
                this->gravity = 0.0;
                this->SetTint(0xb0, 3);
                this->pendingCharacterSoundSlot = 12;

                spawn.type = 0x1b7;
                spawn.x = this->positionX;
                spawn.y = this->positionY - 160.0;
                spawn.group = 2;
                spawn.layer = 1;
                spawn.owner = 1;
                spawn.direction = 1;
                spawn.ignoreOwnerHitstun = 1;
                this->EmitLocalEffect(&spawn);
                (*this->opponentSlot)->contextOwner->superFreezeFrames = 0;
            }

            if ((this->animationFrame == 0x37) && (this->frameTick == 0)) {
                this->velocityY = -7.0;
                this->gravity = 0.03;

                spawn.type = 0x1c0;
                spawn.x = this->positionX;
                spawn.y = this->positionY - 150.0;
                spawn.group = 2;
                spawn.layer = 1;
                spawn.owner = 1;
                spawn.direction = 1;
                spawn.ignoreOwnerHitstun = 1;
                this->EmitLocalEffect(&spawn);

                spawn.x = this->positionX + 40.0;
                spawn.y = this->positionY - 140.0;
                this->EmitLocalEffect(&spawn);

                spawn.x = this->positionX - 50.0;
                spawn.y = this->positionY - 150.0;
                this->EmitLocalEffect(&spawn);

                spawn.type = 0x1b8;
                spawn.x = this->positionX;
                spawn.y = this->positionY - 150.0;
                this->EmitLocalEffect(&spawn);
            }

            if ((this->animationFrame == 0x37) && (this->attackCollisionResult == 3)) {
                (*this->opponentSlot)->koDelayFrames = 0;
            }

            if ((this->animationFrame > 0) && (this->animationFrame < 0x37)) {
                this->SetHorizontalShake(0x32, 3);
            }

            if ((this->animationFrame > 0x25) && (this->animationFrame < 0x37)) {
                this->SetHorizontalOffset(0x32, 3);
            }

            if (this->positionY < 0.0) {
                this->velocityY = this->velocityY + this->gravity;
            }

            if ((this->animationFrame == 0x35) && (this->velocityY > 1.0)) {
                this->velocityY = 1.0;
            }

            if ((this->animationFrame > 0x37) && ((this->positionY + this->velocityY) > 0.0)) {
                this->ResetFrame();
                this->ResetPose();
                this->positionY = 0.0;
                this->actionState = 0x0d;
                break;
            } {
                ++this->frameTick;
                if (this->frameTick >= frameDuration) {
                    this->frameTick = 0;
                    ++this->animationFrame;

                    if ((this->animationFrame < 0x12) || (this->animationFrame == 0x23) ||
                        (this->animationFrame > 0x32)) {
                        this->attackCollisionResult = 0;
                    }

                    if ((this->animationFrame == 0x0e) && (this->poseStateA > 0)) {
                        this->animationFrame = this->animationFrame - 2;
                        this->poseStateA = this->poseStateA - 1;
                    }

                    if ((this->animationFrame == 0x1b) &&
                        ((this->attackCollisionResult != 3) ||
                         ((*this->opponentSlot)->health <= 0))) {
                        this->ResetPose();
                        this->FaceOpponent();
                        this->actionState = 0;
                        break;
                    } {
                        if ((this->animationFrame == 0x24) && (this->attackCollisionResult != 3)) {
                            this->ResetPose();
                            this->actionState = 0x136;
                        }

                        if (this->animationFrame == 0x2b) {
                            spawn.type = 0x1b1;
                            spawn.x = (double)(int)this->positionX;
                            spawn.y = (double)(int)this->positionY;
                            spawn.group = 2;
                            spawn.layer = 1;
                            spawn.owner = 1;
                            spawn.direction = this->facing;
                            spawn.ignoreOwnerHitstun = 1;
                            this->EmitLocalEffect(&spawn);
                        }

                        if (this->animationFrame == 0x35) {
                            this->pendingCharacterSoundSlot = 9;
                        }

                        if (this->animationFrame == 0x36) {
                            --this->animationFrame;
                        }

                        if (this->animationFrame >= animationFrameCount) {
                            this->animationFrame = this->animationFrame - 2;
                        }
                    }
                }

            }
        }
        break;

    case 310:
        {
            if ((this->animationFrame == 0) && (this->frameTick == 0)) {
                this->velocityX = 0.0;
                this->velocityY = 0.0;
                this->gravity = 0.0;
            }

            ++this->frameTick;
            if (this->frameTick >= frameDuration) {
                this->frameTick = 0;
                ++this->animationFrame;
                this->attackCollisionResult = 0;
                if (this->animationFrame >= animationFrameCount) {
                    this->actionState = 0;
                    this->FaceOpponent();
                    this->ResetPose();
                }
            }
        }
        break;

    }
    }
    }
}
