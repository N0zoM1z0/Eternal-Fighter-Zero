this->StartTrail(3);
this->dashMomentumFlag = 0;

this->velocityX = this->velocityX - 0.03;
if (this->velocityX < 0.0) {
    this->velocityX = 0.0;
}

if ((this->field000a == 0) && (this->field000c == 0)) {
    this->velocityY = 0.0;
    this->velocityX = 2.0;
}

if ((this->field000a == 2) && (this->field000c == 0)) {
    this->meter = this->meter + 10;
    this->pendingContextSoundSlot = (char)0x14;
    this->remainingHitCount = 1;
}

++this->field000c;
if (this->field000c >= timing.frameDuration) {
    this->field000c = 0;
    ++this->field000a;
    if (this->field000a < 3) {
        this->attackCollisionResult = 0;
    }
    if (this->field000a >= timing.animationFrameCount) {
        this->field0008 = 0;
        this->ResetPose();
    }
}
