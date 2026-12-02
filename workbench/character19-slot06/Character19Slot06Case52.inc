if ((unsigned char)this->dashMomentumFlag == 0) {
    this->velocityX = 0.0;
    this->velocityY = 0.0;
}

if ((this->velocityX > 0.0) && ((unsigned char)this->dashMomentumFlag == 1)) {
    this->velocityX = this->velocityX - 0.03;
} else {
    this->velocityX = 0.0;
    this->dashMomentumFlag = 0;
}



if ((this->inputY == -1) && (this->field000a > 0) &&
    (this->field015c < 3) && (this->attackCollisionResult >= 2)) {
    this->field0008 = 4;
    if (this->inputX == this->facing) {
        this->field0008 = 5;
    }
    if (this->inputX == -this->facing) {
        this->field0008 = 6;
    }
    this->attackCollisionResult = 0;
    this->ResetPose();
    return;
}

if ((this->field000a == 2) && (this->field000c == 0)) {
    this->meter = this->meter + 13;
    this->pendingContextSoundSlot = (char)20;
    this->remainingHitCount = 1;
}



if ((this->field000a == 1) && (this->field000c == 0)) {
    spawn.type = 0x1a6;
    spawn.x = (double)(int)this->positionX;
    spawn.y = (double)(int)this->positionY;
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
    if (this->field000a < 3) {
        this->attackCollisionResult = 0;
    }
    if (this->field000a >= timing.animationFrameCount) {
        this->field0008 = 0;
        if (this->inputY == 1) {
            this->field0008 = 3;
        }
        this->FaceOpponent();
        this->ResetPose();
    }
}
