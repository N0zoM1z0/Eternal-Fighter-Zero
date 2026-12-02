if ((this->field000a == 0) && (this->field000c == 0)) {
        this->field3138 = (int)(this->velocityX * 100.0);
        this->field313c = (int)(this->velocityY * 100.0);
        this->velocityX = 0.0;
        this->velocityY = 0.0;
        if (this->gravity == 0.0) {
            this->gravity = 0.035;
        }
        this->guardInputFrames = 0;
        this->outgoingPushbackVelocityX = 0.0;
        this->hitstunFrames = 60;
    }

    if ((this->hitstunFrames == 0) && (this->field3140 == 0)) {
        this->field3140 = this->field3140 + 1;
        this->velocityX = (double)this->field3138 * 0.01;
        this->velocityY = (double)this->field313c * 0.01;
    }

    if (this->hitstunFrames == 0) {
        this->velocityY = this->velocityY + this->gravity;
    }

    if ((this->positionY + this->velocityY) > 0.0) {
        this->ResetFrame();
        this->positionY = 0.0;
        this->field0008 = 0xa9;
    } else {
        ++this->field000c;
        if (this->field000c >= timing.frameDuration) {
            this->field000c = 0;
            ++this->field000a;
            if (this->field000a >= timing.animationFrameCount) {
                this->field0008 = 9;
                this->ResetPose();
            }
        }
    }
