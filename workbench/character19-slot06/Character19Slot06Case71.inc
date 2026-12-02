this->velocityX = 0.0;
this->velocityY = 0.0;

if ((this->field000a == 0) && (this->field000c == 0)) {
    this->velocityX = 0.0;
    this->velocityY = 0.0;
    this->gravity = 0.0;
    this->field3138 = 10;
}

if ((this->field000a == 0) && (this->field000c == 0)) {
    this->hitstunFrames = 0x78;
    this->meter = this->meter - 3000;
    this->SetTint(0xb0, 3);

    spawn.type = 0x46;
    spawn.x = (double)(int)this->positionX;
    spawn.y = (double)((int)this->positionY - 0x28);
    spawn.palette = 0x40;
    spawn.group = 2;
    spawn.layer = 1;
    spawn.owner = 1;
    this->contextOwner->EmitEffect(&spawn);
    this->remainingHitCount = 99;
}

if ((this->field000a > 6) && (this->field000a < 0x0c)) {
    this->SetHorizontalShake(0x32, 3);
}

if ((this->field000a == 8) && (this->field000c == 0)) {
    this->SetVerticalShake(3, 0x14);

    spawn.type = 0x1a2;
    spawn.x = this->positionX - 30.0;
    spawn.y = this->positionY;
    spawn.flag0018 = this->facing;
    spawn.group = 2;
    spawn.layer = 1;
    spawn.owner = 1;
    this->EmitLocalEffect(&spawn);

    spawn.x = (this->positionX - (double)((char)this->facing * 0x28)) - 30.0;
    spawn.flag0018 = (char)-this->facing;
    this->EmitLocalEffect(&spawn);
    this->pendingContextSoundSlot = 0x12;
}

this->field000c = this->field000c + 1;
if (timing.frameDuration <= this->field000c) {
    this->field000c = 0;
    this->field000a = this->field000a + 1;
    this->attackCollisionResult = 0;

    if ((this->field000a == 0x0d) && (this->field3138 > 0)) {
        this->field000a = this->field000a - 2;
        this->field3138 = this->field3138 - 1;
    }
    if (timing.animationFrameCount <= this->field000a) {
        this->FaceOpponent();
        this->ResetPose();
        this->field0008 = 0;
    }
}
