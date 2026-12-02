if ((this->field000a == 0) && (this->field000c == 0)) {
    this->StartTrail(3);
    this->ResetFrame();
}

if ((this->field000a == 3) && (this->field000c == 0)) {
    this->velocityX = 2.0;
    this->velocityY = -1.0;
    this->gravity = 0.02;
    this->pendingCharacterSoundSlot = 0;
}

if ((this->positionY >= 0.0) ||
    ((this->velocityY = this->velocityY + this->gravity),
     (this->positionY + this->velocityY <= 0.0))) {
    if (this->field000a > 6) {
    this->velocityX = this->velocityX - 0.04;
    if (this->velocityX < 0.0) {
        this->velocityX = 0.0;
    }
}

    this->field000c = this->field000c + 1;
    if (timing.frameDuration <= this->field000c) {
        this->field000c = 0;
        this->field000a = this->field000a + 1;
        if (this->field000a == 7) {
    this->field000a = this->field000a - 2;
}
        if (timing.animationFrameCount <= this->field000a) {
            this->field0008 = 0;
this->ResetPose();
        }
    }
} else {
    this->positionY = 0.0;
    this->velocityY = 0.0;
this->field000c = 0;
this->field000a = 7;
}
