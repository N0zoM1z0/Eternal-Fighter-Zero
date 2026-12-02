if (this->field0120 != 0) {
    this->field0118 = this->field0118 - 0.6;
}
this->dashMomentumFlag = 0;

if ((this->field000a == 0) && (this->field000c == 0)) {
    this->meter = this->meter + 20;
    this->velocityX = (2.0 - (*this->opponentSlot)->comboDamageScale / 10000.0) *
                -1.8;
    if (this->field0120 != 0) {
        this->field0118 = this->field0118 - 30.0;
    }
}

this->velocityY = 0.0;
this->positionY = 0.0;
this->velocityX = this->velocityX + 0.06;
if (this->velocityX > 0.0) {
    this->velocityX = 0.0;
}

if (((this->positionX - 20.0 <= 0.0) || (639.0 <= this->positionX + 20.0))) {
    if (this->positionY < 0.0) {
        stateIndex = 1;
    } else {
        stateIndex = 0;
    }
    this->outgoingPushbackVelocityX =
        (1.0 - (double)stateIndex * 0.2) * this->velocityX;
} else {
    this->outgoingPushbackVelocityX = 0.0;
}

this->field000c = this->field000c + 1;
if (timing.frameDuration <= this->field000c) {
    this->field000c = 0;
    this->field000a = this->field000a + 1;
    if (timing.animationFrameCount <= this->field000a) {
                this->field0008 = 0;
        if (this->inputY == 1) {
            this->field0008 = 3;
        }
        this->ResetPose();
    }
}
