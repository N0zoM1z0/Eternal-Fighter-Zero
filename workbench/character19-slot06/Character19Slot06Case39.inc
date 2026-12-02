if ((this->health > 0) && (this->field000c > 60) && (this->field000a == 0)) {
        this->field0008 = 0x60;
        this->ResetPose();
        this->dashMomentumFlag = 0;
    }

    ++this->field000c;
    if (this->field000c >= timing.frameDuration) {
        this->field000c = 0;
        ++this->field000a;
        if (this->field000a == timing.animationFrameCount) {
            this->FaceOpponent();
        }
        if (this->field000a >= timing.animationFrameCount) {
            this->field0008 = 0x60;
            this->ResetPose();
        }
    }
