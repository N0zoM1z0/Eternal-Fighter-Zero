if ((this->field000a == 0) && (this->field000c == 0)) {
    this->StartTrail(1);
    if (this->field313c == 0) {
        this->ResetFrame();
        if (this->field0120 == 0) {
            this->field0118 = this->field0118 - 500.0;
        } else {
            this->field0118 = this->field0118 - 250.0;
        }

        spawn.type = 0x21;
        spawn.x = (double)(int)this->positionX;
        spawn.y = (double)((int)this->positionY - 0x32);
        spawn.group = 2;
        spawn.layer = 1;
        spawn.palette = 0xb;
        this->contextOwner->EmitEffect(&spawn);
        this->field313c = this->field313c + 1;
    }
    this->remainingHitCount = 1;
}

if ((this->field000a == 1) && (this->field000c == 0)) {
    spawn.owner = 1;
    spawn.type = 0x1b9;
    spawn.x = this->positionX;
    spawn.y = this->positionY;
    spawn.flag0018 = (unsigned char)this->facing;
    spawn.group = 2;
    spawn.layer = 1;
    this->EmitLocalEffect(&spawn);
}

if (this->positionY < 0.0) {
    this->velocityY = this->velocityY + this->gravity;
}

if ((this->positionY >= 0.0) || ((this->positionY + this->velocityY) < 0.0)) {
    this->field000c = this->field000c + 1;
    if (timing.frameDuration <= this->field000c) {
        this->field000c = 0;
        this->field000a = this->field000a + 1;
        this->attackCollisionResult = 0;

        if ((this->field000a == 3) && (this->field313c == 1)) {
            this->velocityY = -3.5;
            this->gravity = 0.015;
            this->field313c = this->field313c + 1;
        }

        if ((this->field000a == 8) && (this->field3138 < 5)) {
            this->field000a = 0;
            this->field3138 = this->field3138 + 1;
        }

        if (this->field000a == 9) {
            this->remainingHitCount = 1;
        }

        if (timing.animationFrameCount <= this->field000a) {
            this->ResetPose();
            this->field0008 = 9;
        }
    }
} else {
    this->positionY = 0.0;
    this->ResetPose();
    this->ResetFrame();
    this->field0008 = 0x103;
}
