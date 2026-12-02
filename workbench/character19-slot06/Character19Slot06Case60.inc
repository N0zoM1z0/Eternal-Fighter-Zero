this->StartTrail(3);
this->dashMomentumFlag = 0;

if (this->field000a < 3) {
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

if ((this->field000a == 3) && (this->field000c == 0)) {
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
