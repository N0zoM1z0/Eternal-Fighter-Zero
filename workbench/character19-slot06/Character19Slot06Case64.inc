if ((this->field000a == 0) && (this->field000c == 0)) {
        this->field00dc = 4;
        this->field00de = 0xec;
        this->velocityX = 0.0;
        this->remainingHitCount = 1;
        this->guardInputFrames = 0;
        this->hitstunFrames = 60;

        spawn.type = 0x28;
        spawn.x = (double)((int)this->positionX + (int)this->facing * 10);
        spawn.y = (double)((int)this->positionY - 0x28);
        spawn.group = 2;
        spawn.layer = 1;
        spawn.palette = 0x13;
        this->contextOwner->EmitEffect(&spawn);
    }

    ++this->field000c;
    if (this->field000c >= timing.frameDuration) {
        this->field000c = 0;
        ++this->field000a;
        this->attackCollisionResult = 0;
        if (this->field000a >= timing.animationFrameCount) {
            this->field0008 = 0;
            this->FaceOpponent();
            this->ResetPose();
        }
    }
