this->velocityX = this->velocityX - 0.03;
    this->velocityX = this->velocityX;
    if (this->velocityX < 0.0) {
        this->velocityX = 0.0;
        this->dashMomentumFlag = 0;
    }

    if ((this->inputY == -1) && (this->field000a > 0) && (this->field015c < 3)) {
        this->field0008 = 4;
        if (this->inputX == this->facing) {
            this->field0008 = 5;
        }
        if (this->inputX == -this->facing) {
            this->field0008 = 6;
        }
        this->attackCollisionResult = 0;
        this->ResetPose();
        break;
    } else {
        ++this->field000c;
        if (this->field000c >= timing.frameDuration) {
            this->field000c = 0;
            ++this->field000a;
            if (this->field000a >= timing.animationFrameCount) {
                this->field0008 = 0;
                this->ResetPose();
                break;
            }
        }
        break;
    }
