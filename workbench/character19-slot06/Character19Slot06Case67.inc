if ((this->field000a == 0) && (this->field000c == 0)) {
        this->velocityX = this->velocityX * 0.3;
        this->velocityY = this->velocityY * 0.3;
    }

    this->velocityY = this->velocityY + 0.01;
    if (this->velocityY > 0.3) {
        this->velocityY = 0.3;
    }

    if ((this->field000a == 4) && (this->field000c == 0)) {
        this->remainingHitCount = 1;
        this->meter = this->meter + 45;
        this->pendingCharacterSoundSlot = 1;
    }

    if ((this->field000a == 4) && (this->field000c == 0)) {
        spawn.type = 0x194;
        spawn.x = (double)((int)this->positionX - (int)this->facing * 0x50);
        spawn.y = (double)((int)this->positionY - 0x28);
        spawn.group = 2;
        spawn.layer = 1;
        spawn.owner = 1;
        spawn.flag0018 = (unsigned char)this->facing;
        this->EmitLocalEffect(&spawn);
    }

    ++this->field000c;
    if (this->field000c >= timing.frameDuration) {
        this->field000c = 0;
        ++this->field000a;
        if (this->field000a < 5) {
            this->attackCollisionResult = 0;
        }
        if (this->field000a >= timing.animationFrameCount) {
            this->field0008 = 9;
            this->ResetPose();
        }
    }
