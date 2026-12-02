this->velocityY = this->velocityY + this->gravity;
this->dashMomentumFlag = 0;
if (this->field3148 == 0) {
    this->velocityX = this->velocityX * 0.3;
    this->field3148 = this->field3148 + 1;
}
if (this->velocityY > 0.4) {
    this->velocityY = 0.4;
}

if ((this->inputY == -1) && (this->field015c < 3) && (this->airActionCount < 2)) {
    this->airActionCount = this->airActionCount + 1;
    this->field0008 = 0x0e;
    if (this->inputX == this->facing) {
        this->field0008 = 0x0f;
    }
    if (this->inputX == -this->facing) {
        this->field0008 = 0x10;
    }
    this->attackCollisionResult = 0;
    this->ResetPose();
} else {
    if (this->inputY == 1) {
        this->field0008 = 9;
        this->ResetPose();
        if ((this->airActionCount < 2) && (this->inputX != 0) &&
            (this->field015c < 3)) {
            this->airActionCount = this->airActionCount + 1;
            if (this->inputX == this->facing) {
                this->field0008 = 0x12;
            }
            if (this->inputX == -this->facing) {
                this->field0008 = 0x14;
            }
            this->attackCollisionResult = 0;
            this->ResetPose();
            return;
        }
    }

    if ((this->airActionCount < 2) && (this->field015c < 3)) {
        if (this->inputX == this->facing) {
            this->field0008 = 0x11;
            this->airActionCount = this->airActionCount + 1;
            this->ResetPose();
            this->attackCollisionResult = 0;
            return;
        }
        if (this->inputX == -this->facing) {
            this->field0008 = 0x13;
            this->airActionCount = this->airActionCount + 1;
            this->ResetPose();
            this->attackCollisionResult = 0;
            return;
        }
    }

    this->field000c = this->field000c + 1;
    if (timing.frameDuration <= this->field000c) {
        this->field000c = 0;
        this->field000a = this->field000a + 1;
        if (timing.animationFrameCount <= this->field000a) {
            this->field000a = 0;
        }
    }

    if (this->positionY + this->velocityY >= 0.0) {
        this->positionY = 0.0;
        this->pendingContextSoundSlot = 9;
        this->field0008 = 0x0d;
        this->ResetPose();
    }
}
