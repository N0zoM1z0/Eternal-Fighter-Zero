if (this->field0120 != 0) {
        this->field0118 = this->field0118 - 0.6;
    }

    this->dashMomentumFlag = 0;
    if ((this->field000a == 0) && (this->field000c == 0)) {
        this->meter = this->meter + 30;
        if (this->field0120 != 0) {
            this->field0118 = this->field0118 - 30.0;
        }
        this->velocityX = 2.2;
    }

    this->velocityY = 0.0;
    this->positionY = 0.0;
    this->gravity = 0.0;
    this->horizontalDeceleration = 0.06;
    this->velocityX = this->velocityX - this->horizontalDeceleration;
    if (this->velocityX < 0.0) {
        this->velocityX = 0.0;
    }

    if ((this->positionX - 20.0 <= 0.0) || (639.0 <= this->positionX + 20.0)) {
        this->outgoingPushbackVelocityX =
            (1.0 - (double)((*this->opponentSlot)->positionY < 0.0) * 0.25) *
            this->velocityX;
    } else {
        this->outgoingPushbackVelocityX = 0.0;
    }

    this->field000c = this->field000c + 1;
    if (timing.frameDuration <= this->field000c) {
        this->field000c = 0;
        this->field000a = this->field000a + 1;
        if (timing.animationFrameCount <= this->field000a) {
            this->field0008 = 7;
            if (this->inputY == 1) {
                this->field0008 = 3;
            }
            this->ResetPose();
        }
    }
