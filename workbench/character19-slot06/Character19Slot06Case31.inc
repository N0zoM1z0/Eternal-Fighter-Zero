if ((this->field000a == 0) && (this->field000c == 0)) {
    if (this->field3144 == 0) {
        spawn.type = 0x1f0;
        spawn.x = (double)(int)this->positionX;
        spawn.y = (double)(int)this->positionY;
        spawn.group = 0;
        spawn.layer = 0;
        spawn.owner = 1;
        spawn.flag0018 = (unsigned char)this->facing;
        this->EmitLocalEffect(&spawn);
        this->field3144 = 1;
    }

    if (this->field0120 != 0) {
        this->field0118 = this->field0118 - 30.0;
    }
    this->pendingContextSoundSlot = 0x21;
    this->velocityY = -1.5;
    this->velocityX = -0.8;
    this->meter = this->meter + 30;
}

this->velocityY = this->velocityY + 0.04;
if ((this->field000a != 0) || ((this->positionY + this->velocityY) <= 0.0)) {
    if (this->field000a == 1) {
        this->velocityX = this->velocityX + 0.01;
    }
    if ((this->field000a == 2) && (this->field000c == 0)) {
        this->velocityX = -2.0;
    }
    if (this->field000a > 1) {
        this->velocityX = this->velocityX + 0.06;
    }
    if (this->velocityX > 0.0) {
        this->velocityX = 0.0;
    }

    this->field000c = this->field000c + 1;
    if (timing.frameDuration <= this->field000c) {
        this->field000c = 0;
        this->field000a = this->field000a + 1;
        if (timing.animationFrameCount <= this->field000a) {
            this->field0008 = 0;
            this->ResetPose();
            this->FaceOpponent();
        }
    }
} else {
    this->positionY = 0.0;
    this->velocityY = 0.0;
    this->field000c = 0;
    this->field000a = 1;
}
