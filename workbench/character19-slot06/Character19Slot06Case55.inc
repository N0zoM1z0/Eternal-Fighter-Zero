this->velocityY = this->velocityY + this->gravity;

if ((this->inputY == -1) && (this->field000a > 0) && (this->field015c < 3) &&
    (this->attackCollisionResult >= 2) && (this->airActionCount < 2)) {
    ++this->airActionCount;
    this->field0008 = 14;
    if (this->inputX == this->facing) {
        this->field0008 = 15;
    }
    if (this->inputX == -this->facing) {
        this->field0008 = 16;
    }
    this->attackCollisionResult = 0;
    this->ResetPose();
    return;
}

if ((this->inputY == 0) && (this->inputX != 0) && (this->field000a > 0) &&
    (this->field015c < 3) && (this->attackCollisionResult >= 2) &&
    (this->airActionCount < 2)) {
    ++this->airActionCount;
    if (this->inputX == this->facing) {
        this->field0008 = 0xa5;
    }
    if (this->inputX == -this->facing) {
        this->field0008 = 0xa6;
    }
    this->attackCollisionResult = 0;
    this->ResetPose();
    return;
}

if ((this->field000a == 2) && (this->field000c == 0)) {
    this->meter = this->meter + 13;
    this->pendingContextSoundSlot = (char)0x14;
    this->remainingHitCount = 1;
}



if ((this->field000a == 3) && (this->field000c == 0)) {
    spawn.type = 0x1a7;
    spawn.x = (double)(int)this->positionX;
    spawn.y = (double)(int)this->positionY;
    spawn.group = 2;
    spawn.layer = 1;
    spawn.owner = 1;
    spawn.flag0018 = (unsigned char)this->facing;
    this->EmitLocalEffect(&spawn);
}

if ((this->positionY + this->velocityY) >= 0.0) {
    this->positionY = 0.0;
    this->field0008 = 13;
    this->ResetPose();
    return;
}

++this->field000c;
if (this->field000c >= timing.frameDuration) {
    this->field000c = 0;
    ++this->field000a;
    if (this->field000a < 4) {
        this->attackCollisionResult = 0;
    }
    if (this->field000a >= timing.animationFrameCount) {
        this->field0008 = 9;
        this->ResetPose();
    }
}
