this->StartTrail(3);
    this->dashMomentumFlag = 0;

    if (this->field000a < 3) {
        if ((unsigned char)this->dashMomentumFlag == 0) {
            this->velocityX = 0.0;
        }
        if ((this->velocityX > 0.0) &&
            ((unsigned char)this->dashMomentumFlag == 1)) {
            this->velocityX = this->velocityX - 0.07;
        } else {
            this->velocityX = 0.0;
            this->dashMomentumFlag = 0;
        }
    }

    if ((this->field000a > 2) && (this->field000a < 0xf)) {
        this->velocityY = this->velocityY + this->gravity;
        if ((this->velocityY + this->positionY) > 0.0) {
            this->field000c = 0;
            this->ResetFrame();
            this->positionY = 0.0;
            this->field000a = 0xf;
        }
    }

    if ((this->field000a == 7) && (this->field000c == 0)) {
        this->pendingContextSoundSlot = 0x14;
        this->remainingHitCount = 1;
        this->meter = this->meter + 35;
    }

    ++this->field000c;
    if (this->field000c >= timing.frameDuration) {
        this->field000c = 0;
        ++this->field000a;
        if (this->field000a < 3) {
            this->attackCollisionResult = 0;
        }
        if (this->field000a == 3) {
            this->velocityX = 1.5;
            this->velocityY = -1.5;
            this->gravity = 0.032;
        }
        if (this->field000a >= timing.animationFrameCount) {
            this->field0008 = 0;
            this->ResetPose();
        }
    }
