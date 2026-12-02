if (this->field0120 != 0) {
        this->field0118 = this->field0118 - 1.5;
    }

    this->meter = this->meter + 3;
    this->velocityX = this->knockbackVelocityX;
    this->velocityY = this->knockbackVelocityY;
    ++this->field000c;
    if (this->Slot06OpponentWithinKnockbackRange()) {
        this->field0008 = 0x46;
        this->ResetPose();
    } else {
if (this->field000c >= timing.frameDuration) {
        this->field000c = 0;
        ++this->field000a;
        if (this->field000a >= timing.animationFrameCount) {
            this->field000a = this->field000a - 2;
        }
    }

    if ((this->positionY + this->velocityY) >= 0.0) {
        this->positionY = 0.0;
        if (this->knockdownOnLanding != 0) {
            this->field0008 = 0x61;
            this->ResetPose();
        } else {
            this->field0008 = 0x62;
            this->ResetPose();
        }
    }
    }

