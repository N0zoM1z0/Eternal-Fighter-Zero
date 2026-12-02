this->velocityY = this->velocityY + this->gravity;

if ((this->field000a == 0) && (this->field000c == 0)) {
    this->meter = this->meter + 30;
    this->pendingContextSoundSlot = 0x14;
    this->remainingHitCount = 1;
    this->velocityX = this->velocityX / 2.0;
    this->gravity = 0.07;
}

if (this->attackCollisionResult > 1) {
    this->field0008 = 0xd5;
    this->ResetPose();
    this->ResetFrame();
    return;
}

if ((this->positionY + this->velocityY) >= 0.0) {
    this->positionY = 0.0;
    this->ResetFrame();
    this->velocityY = 0.0;
    this->SetVerticalShake(3, 0);

    spawn.type = 3;
    spawn.x = (double)(int)this->positionX;
    spawn.y = (double)(int)this->positionY;
    spawn.group = 2;
    spawn.layer = 0;
    spawn.palette = 7;
    this->contextOwner->EmitEffect(&spawn);

    this->pendingContextSoundSlot = 7;
    this->field0008 = 0xd6;
    this->ResetPose();
    return;
}

this->field000c = this->field000c + 1;
if (timing.frameDuration <= this->field000c) {
    this->field000c = 0;
    this->field000a = this->field000a + 1;
    this->attackCollisionResult = 0;
    if (timing.animationFrameCount <= this->field000a) {
        this->field000a = this->field000a - 2;
    }
}
