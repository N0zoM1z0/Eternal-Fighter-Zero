this->gravity = 0.042;
    this->velocityY = this->velocityY + this->gravity;

    if ((this->field000a == 0) && (this->field000c == 0)) {
        this->velocityX = -1.0;
        this->velocityY = -2.4;
    }

    ++this->field000c;
    if (this->field000c >= timing.frameDuration) {
        this->field000c = 0;
        ++this->field000a;
        this->attackCollisionResult = 0;
        if (this->field000a >= timing.animationFrameCount) {
            this->field0008 = 9;
            this->ResetPose();
        }
    }
