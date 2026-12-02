if ((this->inputY == -1) && (this->field000a > 0) && (this->field015c < 3) && (this->attackCollisionResult >= 2)) {
this->field0008 = 4;
        if (this->inputX == this->facing) {
            this->field0008 = 5;
        }
        if (this->inputX == -this->facing) {
            this->field0008 = 6;
        }
        this->attackCollisionResult = 0;
        this->ResetPose();
        break;
} {
if ((this->field000a == 0) && (this->field000c == 0)) {
        this->velocityX = 0.0;
        this->velocityY = 0.0;
    }

    if ((this->field000a == 3) && (this->field000c == 0)) {
        this->meter = this->meter + 30;
        this->pendingContextSoundSlot = 0x14;
        this->remainingHitCount = 1;
    }

    ++this->field000c;
    if (this->field000c >= timing.frameDuration) {
        this->field000c = 0;
        ++this->field000a;
        this->attackCollisionResult = 0;
        if (this->field000a >= timing.animationFrameCount) {
            this->field0008 = 0;
            this->FaceOpponent();
            this->ResetPose();
        }
    }
}
