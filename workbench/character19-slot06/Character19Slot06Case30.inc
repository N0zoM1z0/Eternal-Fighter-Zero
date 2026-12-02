if (this->field0120 != 0) {
    this->field0118 = this->field0118 - 0.8;
}

if ((this->field000a == 0) && (this->field000c == 0) && (this->field3138 == 0)) {
    this->pendingContextSoundSlot = 0x1e;
    this->velocityY = -0.45;
    this->velocityX = -0.1;
    this->field3138 = this->field3138 + 1;
    this->meter = this->meter + 30;
}

if ((this->field000a == 4) && (this->field000c == 0)) {
    this->velocityX = this->knockbackVelocityX;
    this->velocityY = this->knockbackVelocityY;
    this->gravity = 0.032;
}

if ((this->velocityY > 0.0) && (this->field000a == 4)) {
    this->field000a = 5;
    this->field000c = 0;
}

if (this->field000a > 3) {
    this->velocityY = this->velocityY + this->gravity;
}

this->field000c = this->field000c + 1;
if (timing.frameDuration <= this->field000c) {
    this->field000c = 0;
    this->field000a = this->field000a + 1;
    if ((this->field000a == 4) && (this->field3138 < 8)) {
        this->field000a = 0;
        this->field3138 = this->field3138 + 1;
    }
    if (timing.animationFrameCount <= this->field000a) {
        this->field000a = this->field000a - 2;
    }
}

if (((this->positionY + this->velocityY) >= 0.0) && (this->field000a > 4)) {
    this->positionY = 0.0;
    if (this->knockdownOnLanding != 0) {
        this->field0008 = 0x61;
    } else {
        this->field0008 = 0x62;
    }
    this->ResetPose();
}
