this->velocityX = 0.0;
    this->velocityY = 0.0;

    if ((this->field000a == 0) && (this->field000c == 0)) {
        this->SetVerticalShake(3, 0);

        spawn.type = 3;
        spawn.x = (double)(int)this->positionX;
        spawn.y = (double)(int)this->positionY;
        spawn.group = 2;
        spawn.layer = 0;
        spawn.palette = 7;
        this->contextOwner->EmitEffect(&spawn);
    }

    ++this->field000c;
    if (this->field000c >= timing.frameDuration) {
        this->field000c = 0;
        ++this->field000a;
        this->attackCollisionResult = 0;
        if (this->field000a >= timing.animationFrameCount) {
            this->field0008 = 7;
            if (this->inputY == 1) {
                this->field0008 = 3;
            }
            this->FaceOpponent();
            this->ResetPose();
        }
    }
