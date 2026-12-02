if ((this->field000a == 0) && (this->field000c == 0)) {
        this->dashMomentumFlag = 0;
        this->velocityX = 0.0;
        this->velocityY = 0.0;
        this->positionY = 0.0;
        this->gravity = 0.0;
        this->guardInputFrames = 0;
        this->outgoingPushbackVelocityX = 0.0;
        this->horizontalDeceleration = 0.0;

        spawn.type = 8;
        spawn.x = (double)(int)this->positionX;
        spawn.y = (double)(int)this->positionY;
        spawn.group = 2;
        spawn.layer = 1;
        this->contextOwner->EmitEffect(&spawn);
    }

    ++this->field000c;
    if (this->field000c >= timing.frameDuration) {
        this->field000c = 0;
        ++this->field000a;
        if (this->field000a == timing.animationFrameCount) {
            this->FaceOpponent();
        }
        if (this->field000a >= timing.animationFrameCount) {
            this->field0008 = 0;
            this->ResetPose();
        }
    }
