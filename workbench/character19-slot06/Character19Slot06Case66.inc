if ((this->field000a == 0) && (this->field000c == 0)) {
    this->ResetFrame();
    this->StartTrail(3);
    if (this->field0120 == 0) {
        this->field0118 = this->field0118 - 500.0;
    } else {
        this->field0118 = this->field0118 - 250.0;
    }

    spawn.type = 0x21;
    spawn.palette = 0xb;
    spawn.x = (double)(int)this->positionX;
    spawn.y = (double)((int)this->positionY - 0x32);
    spawn.group = 2;
    spawn.layer = 1;
    this->contextOwner->EmitEffect(&spawn);

    this->remainingHitCount = 1;
    this->velocityX = 0.0;
    this->velocityY = 0.0;
    this->horizontalDeceleration = 0.0;
    this->remainingHitCount = 1;
    if (this->positionY < 0.0) {
        this->field000a = 6;
    }
}

if ((this->field000a == 4) && (this->field000c == 0)) {
    spawn.type = 0x1f;
    spawn.x = (double)(int)this->positionX;
    spawn.y = (double)(int)this->positionY;
    spawn.group = 0;
    spawn.layer = 1;
    spawn.facing = (this->facing != 1);
    this->contextOwner->EmitEffect(&spawn);

    this->remainingHitCount = 1;
    this->meter = this->meter + 45;
    this->pendingCharacterSoundSlot = 1;

}

if ((this->field000a == 2) && (this->field000c == 0)) {
    spawn.type = 0x1ab;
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
    if (this->field000a < 5) {
        this->attackCollisionResult = 0;
    }
    if (this->field000a >= timing.animationFrameCount) {
        this->field0008 = 0;
        this->ResetPose();
    }
}
