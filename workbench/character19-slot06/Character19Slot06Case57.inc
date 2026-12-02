if ((this->field000a == 0) && (this->field000c == 0)) {
        this->velocityX = 0.0;
        this->velocityY = 0.0;
    }

    if ((this->field000a == 1) && (this->field000c == 0)) {
        this->velocityX = 1.4;
        this->velocityY = -1.5;
        this->gravity = 0.08;
    }

    if ((this->field000a == 2) && (this->field000c == 0)) {
        this->meter = this->meter + 15;
        this->pendingContextSoundSlot = 0x14;
        this->remainingHitCount = 1;
    }

    if ((this->field000a == 5) && (this->field000c == 0)) {
        this->velocityX = 0.0;
        this->velocityY = 0.0;
        this->gravity = 0.0;
    }

    if (this->field000a > 0) {
        this->velocityY = this->velocityY + this->gravity;
    }

    ++this->field000c;
    if (this->field000c >= timing.frameDuration) {
        this->field000c = 0;
        ++this->field000a;
        this->attackCollisionResult = 0;

        if (this->field000a == 5) {
            if ((this->positionY + this->velocityY) < 0.0) {
                this->field000a = this->field000a - 1;
            } else {
                this->positionY = 0.0;
            }
        }

        if (this->field000a >= timing.animationFrameCount) {
            this->field0008 = 0;
            this->FaceOpponent();
            this->ResetPose();
        }
    }
