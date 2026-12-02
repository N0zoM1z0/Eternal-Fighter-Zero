if (this->field0120 != 0) {
        this->field0118 = this->field0118 - 0.8;
    }

    this->dashMomentumFlag = 0;
    this->velocityX = 0.0;
    this->velocityY = 0.0;

    if ((this->positionX - 20.0 <= 0.0) || (639.0 <= this->positionX + 20.0)) {
        this->outgoingPushbackVelocityX =
            (1.0 - (double)((*this->opponentSlot)->positionY < 0.0) * 0.25) *
            this->velocityX;
    } else {
        this->outgoingPushbackVelocityX = 0.0;
    }

    ++this->field000c;
    if (this->field000c >= timing.frameDuration) {
        this->field000c = 0;
        ++this->field000a;
        if (this->field000a >= timing.animationFrameCount) {
            this->field0008 = 7;
            if (this->inputY == 1) {
                this->field0008 = 3;
            }
            this->ResetPose();
        }
    }
