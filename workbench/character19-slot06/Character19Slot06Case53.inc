if ((this->dashMomentumFlag == 0) && (this->field000a == 0) && (this->field000c == 0)) {
    this->velocityX = 0.0;
    this->velocityY = 0.0;
}

if ((this->velocityX <= 0.0) || (this->dashMomentumFlag != 1) || (this->field000a > 2)) {
    this->dashMomentumFlag = 0;
} else {
    this->velocityX = this->velocityX - 0.03;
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

this->field000c = this->field000c + 1;
if (timing.frameDuration <= this->field000c) {
    this->field000c = 0;
    this->field000a = this->field000a + 1;
    this->attackCollisionResult = 0;
    if (timing.animationFrameCount <= this->field000a) {
        this->field0008 = 0;
        if (this->inputY == 1) {
            this->field0008 = 3;
        }
        this->FaceOpponent();
        this->ResetPose();
    }
}
