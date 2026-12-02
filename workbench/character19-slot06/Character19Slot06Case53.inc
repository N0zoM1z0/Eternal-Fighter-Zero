if (((unsigned char)this->dashMomentumFlag == 0) && (this->field000a == 0) && (this->field000c == 0)) {
    this->velocityX = 0.0;
    this->velocityY = 0.0;
}

if ((this->velocityX > 0.0) && ((unsigned char)this->dashMomentumFlag == 1) && (this->field000a < 3)) {
    this->velocityX = this->velocityX - 0.03;
} else {
    this->dashMomentumFlag = 0;
}

if (this->velocityX < 0.0) {
    this->velocityX = 0.0;
}

if ((this->field000a == 1) && (this->field000c == 0)) {
    this->remainingHitCount = 1;
}

if ((this->field000a == 3) && (this->field000c == 0) && (this->field3138 == 0)) {
    this->meter = this->meter + 25;
    this->pendingContextSoundSlot = 0x14;
    this->field3138 = this->field3138 + 1;
}

++this->field000c;
if (this->field000c >= timing.frameDuration) {
    this->field000c = 0;
    ++this->field000a;
    this->attackCollisionResult = 0;
    if (this->field000a >= timing.animationFrameCount) {
        this->field0008 = 0;
        if (this->inputY == 1) {
            this->field0008 = 3;
        }
        this->FaceOpponent();
        this->ResetPose();
    }
}
