if ((this->field000a == 0) && (this->field000c == 0)) {
        this->ResetFrame();
    }

    if ((this->field000a == 0) && (this->field000c == 0)) {
        
        spawn.type = 0x191;
        
        spawn.x = (double)((int)this->positionX + (int)this->facing * 0x1e);
        spawn.y = (double)((int)this->positionY - 0x28);
        spawn.group = 0;
        spawn.layer = 1;
        spawn.facing = (this->facing != 1);
        spawn.flag0018 = (unsigned char)this->facing;
        spawn.field0028 = 1;
        spawn.owner = 1;
        this->EmitLocalEffect(&spawn);

        this->meter = this->meter + 45;
        this->pendingCharacterSoundSlot = 2;
    }

    ++this->field000c;
    if (this->field000c >= timing.frameDuration) {
        this->field000c = 0;
        ++this->field000a;
        if (this->field000a > 9) {
            this->attackCollisionResult = 0;
        }
        if (this->field000a >= timing.animationFrameCount) {
            this->field0008 = 0;
            this->ResetPose();
        }
    }
