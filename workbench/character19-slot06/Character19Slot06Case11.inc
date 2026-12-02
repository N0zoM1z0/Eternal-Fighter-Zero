if ((this->field000a == 0) && (this->field000c == 0)) {
    this->velocityX = 0.0;
    this->velocityY = 0.0;
}

this->field3140 = this->field3140 + 1;
if (this->field3148 < this->field3140) {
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
            this->field0008 = 0x12;
        }
        if (this->inputX == -this->facing) {
            this->field0008 = 0x14;
        }
        this->attackCollisionResult = 0;
        this->ResetPose();
        return;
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

}

if ((this->field000a == 2) && (this->field000c == 0)) {
    this->gravity = 0.045;
    this->velocityY = -0.5;
    this->velocityX = -1.5;
    reinterpret_cast<unsigned char *>(&this->soundSlots[49])[0] = 0;
}

if (this->field000a > 1) {
    this->velocityY = this->velocityY + this->gravity;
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

if ((this->positionY + this->velocityY >= 0.0) && (this->field000a > 3)) {
    this->positionY = 0.0;
    reinterpret_cast<unsigned char *>(&this->soundSlots[49])[1] = 9;
    this->FaceOpponent();
    this->field0008 = 0x0d;
    this->ResetPose();
}
