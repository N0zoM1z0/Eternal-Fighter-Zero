if (this->field0120 != 0) {
    this->field0118 = this->field0118 - 0.8;
}

if ((this->field000a == 0) && (this->field000c == 0)) {
    spawn.type = 499;
    spawn.x = (double)(int)this->positionX;
    spawn.y = (double)(int)this->positionY;
    spawn.flag0018 = (unsigned char)this->facing;
    spawn.layer = 1;
    this->EmitLocalEffect(&spawn);

    this->meter = this->meter + 30;
    this->velocityX = this->knockbackVelocityX;
    this->velocityY = this->knockbackVelocityY;
    this->gravity = 0.032;
}

this->velocityX = this->velocityX + 0.02;
this->velocityY = this->velocityY + this->gravity;
if (this->velocityX > 0.0) {
    this->velocityX = 0.0;
}

this->field000c = this->field000c + 1;
if (timing.frameDuration <= this->field000c) {
    this->field000c = 0;
    this->field000a = this->field000a + 1;
    if (timing.animationFrameCount <= this->field000a) {
        this->field000a = this->field000a - 1;
    }
}

if (((this->positionY + this->velocityY) >= 0.0) && (this->field000a == 1)) {
    this->positionY = 0.0;
    if (this->knockdownOnLanding != 0) {
        this->field0008 = 0x61;
    } else {
        this->field0008 = 0x62;
    }
    this->ResetPose();
}
