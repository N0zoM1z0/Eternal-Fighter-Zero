if ((this->field000a == 0) && (this->field000c == 0)) {
    this->velocityX = 0.0;
    this->velocityY = 0.0;
}

this->field3140 = this->field3140 + 1;
if (this->field3148 < this->field3140) {
    if ((this->inputY == -1) && (this->field015c < 3) && (this->airActionCount < 2)) {
        this->airActionCount = this->airActionCount + 1;
        this->field0008 = 14;
        if (this->inputX == this->facing) {
            this->field0008 = 15;
        }
        if (this->inputX == -this->facing) {
            this->field0008 = 16;
        }
        this->attackCollisionResult = 0;
        this->ResetPose();
        return;
    }

    if (this->inputY == 1) {
        this->field0008 = 9;
        this->ResetPose();
        if (this->airActionCount > 1) {
            return;
        }
        if (this->inputX == 0) {
            return;
        }
        if (this->field015c > 2) {
            return;
        }
        this->airActionCount = this->airActionCount + 1;
        if (this->inputX == this->facing) {
            this->field0008 = 18;
        }
        if (this->inputX == -this->facing) {
            this->field0008 = 20;
        }
        this->attackCollisionResult = 0;
        this->ResetPose();
        return;
    }

    if ((this->airActionCount < 2) && (this->field015c < 3)) {
        if (this->inputX == this->facing) {
            this->field0008 = 17;
            this->airActionCount = this->airActionCount + 1;
            this->ResetPose();
            this->attackCollisionResult = 0;
            return;
        }
        if (this->inputX == -this->facing) {
            this->field0008 = 19;
            this->airActionCount = this->airActionCount + 1;
            this->ResetPose();
            this->attackCollisionResult = 0;
            return;
        }
    }
}

if ((this->field000a == 2) && (this->field000c == 0)) {
    this->gravity = 0.045;
    this->velocityY = -0.5;
    this->velocityX = -2.0;
    this->pendingCharacterSoundSlot = 0;
}

if (this->field000a >= 2) {
    this->velocityY = this->velocityY + 0.01;
}

this->field000c = this->field000c + 1;
if (timing.frameDuration <= this->field000c) {
    this->field000c = 0;
    this->field000a = this->field000a + 1;
    if (timing.animationFrameCount <= this->field000a) {
        this->field0008 = 10;
        this->ResetPose();
    }
}

if (((this->positionY + this->velocityY) >= 0.0) && (this->field000a > 3)) {
    this->positionY = 0.0;
    this->pendingContextSoundSlot = 9;
    this->FaceOpponent();
    this->field0008 = 0x0d;
    this->ResetPose();
}
