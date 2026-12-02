this->velocityX = 0.0;
this->velocityY = 0.0;

if ((this->field000a == 0) && (this->field000c == 0)) {
    this->velocityX = 0.0;
    this->velocityY = 0.0;
    this->gravity = 0.035;
}

if ((this->field000a == 0) && (this->field000c == 0)) {
    this->hitstunFrames = 0x78;
    this->meter = this->meter - 3000;
    this->SetTint(0xb0, 0x21);

    spawn.type = 0x46;
    spawn.palette = 0x40;
    spawn.x = (double)(int)this->positionX;
    spawn.y = (double)((int)this->positionY - 0x28);
    spawn.group = 2;
    spawn.owner = 1;
    spawn.layer = 1;
    this->contextOwner->EmitEffect(&spawn);
}

if ((this->field000a > 6) && (this->field000a < 0x0c)) {
    this->SetHorizontalShake(0x32, 3);
}

if ((this->field000a == 8) && (this->field000c == 0)) {
    spawn.type = 0x1aa;
    spawn.x = this->positionX;
    spawn.y = this->positionY;
    spawn.flag0018 = this->facing;
    spawn.group = 2;
    spawn.layer = 1;
    spawn.owner = 1;
    this->EmitLocalEffect(&spawn);
}

++this->field000c;
if (this->field000c >= timing.frameDuration) {
    this->field000c = 0;
    ++this->field000a;
    this->attackCollisionResult = 0;
    if (this->field000a >= timing.animationFrameCount) {
        this->field0008 = 9;
        this->FaceOpponent();
        this->ResetPose();
    }
}
