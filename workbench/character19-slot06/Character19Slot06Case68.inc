if ((this->field000a == 0) && (this->field000c == 0)) {
    this->ResetFrame();
    this->remainingHitCount = 2;
}

if ((this->positionY < 0.0) &&
    ((this->velocityY = this->velocityY + this->gravity),
     ((this->positionY + this->velocityY) >= 0.0))) {
    this->positionY = 0.0;
    this->ResetPose();
    this->ResetFrame();
    this->field0008 = 0x103;
} else {
    ++this->field000c;
    if (this->field000c >= timing.frameDuration) {
        this->field000c = 0;
        ++this->field000a;
        this->attackCollisionResult = 0;

        if (this->field000a == 3) {
            this->velocityY = -2.5;
            this->gravity = 0.045;

            spawn.type = 0x1b9;
            spawn.x = this->positionX;
            spawn.y = this->positionY;
            spawn.owner = 1;
            spawn.flag0018 = (unsigned char)this->facing;
            spawn.group = 2;
            spawn.layer = 1;
            this->EmitLocalEffect(&spawn);
        }

        if (this->field000a >= timing.animationFrameCount) {
            this->field000a = this->field000a - 2;
        }
    }
}
