if (this->field0120 != 0) {
    this->field0118 = this->field0118 - 0.8;
}

if ((this->field000a != 0) &&
    this->Slot06OpponentWithinKnockbackRange()) {
    this->field0008 = 0x46;
    this->ResetPose();
    return;
}

if ((this->field000a == 0) && (this->field000c == 0)) {
    this->meter = this->meter + 30;
    this->velocityX = this->knockbackVelocityX;
    this->velocityY = this->velocityY * 0.75 + this->knockbackVelocityY;
    if (-4.0 <= this->velocityY) {
    if (-0.5 < this->velocityY) {
        this->velocityY = -0.5;
    }
} else {
    this->velocityY = -4.0;
}
    this->gravity = 0.032;
}

if ((this->velocityY <= 0.0) &&
    (this->field000a < 2)) {
    this->field000a = 1;
    this->field000c = 0;
}

if ((0.0 <= this->velocityY) && (this->field000a < 2)) {
    this->field000a = 2;
    this->field000c = 0;
}

this->velocityY = this->velocityY + this->gravity;
this->field000c = this->field000c + 1;
if (timing.frameDuration <= this->field000c) {
    this->field000c = 0;
    this->field000a = this->field000a + 1;
    if (timing.animationFrameCount <= this->field000a) {
        this->field000a = this->field000a - 2;
    }
}

if (((this->positionY + this->velocityY) >= 0.0) && (this->field000a > 1)) {
    this->positionY = 0.0;
    if (this->knockdownOnLanding == 0) {
        this->field0008 = 0x62;
    } else {
        this->field0008 = 0x61;
    }
    this->ResetPose();
}
