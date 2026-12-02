++this->field000c;
    if (this->field000c >= frameDuration) {
        this->field000c = 0;
        ++this->field000a;
        if (this->field000a == animationFrameCount - 1) {
            this->FaceOpponent();
        }
        if (this->field000a >= animationFrameCount) {
            this->field0008 = 7;
            if (this->inputY == 1) {
                this->field0008 = 3;
            }
            this->ResetPose();
        }
    }
