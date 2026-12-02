if ((this->field000a == 0) && (this->field000c == 0)) {
    this->field3138 = (int)(this->velocityX * 100.0);
    this->field313c = (int)(this->velocityY * 100.0);
    this->velocityX = 0.0;
    this->velocityY = 0.0;
    if (this->field0120 == 1) {
        this->comboDamageScale = this->comboDamageScale + (this->field0118 * 5.0);
    }
    this->field0118 = 0.0;
    this->hitstunFrames = 90;
    this->SetTint(0xb0, 3);
}

if ((this->field000a == 1) && (this->field000c == 0)) {
    this->pendingContextSoundSlot = 0x12;
    spawn.type = 1;
    spawn.x = (double)(int)this->positionX;
    spawn.y = (double)(int)this->positionY;
    spawn.group = 2;
    spawn.layer = 1;
    this->contextOwner->EmitEffect(&spawn);
}

if ((this->field000a == 2) && (this->field000c == 0)) {
    spawn.type = 4;
    spawn.x = (double)(int)this->positionX;
    spawn.y = (double)(int)this->positionY;
    spawn.group = 2;
    spawn.layer = 1;
    this->contextOwner->EmitEffect(&spawn);
}

this->field000c = this->field000c + 1;
if (timing.frameDuration <= this->field000c) {
    this->field000c = 0;
    this->field000a = this->field000a + 1;
    this->attackCollisionResult = 0;
    if (timing.animationFrameCount <= this->field000a) {
        this->field0008 = 9;
        this->velocityX = (double)this->field3138 * 0.01;
        this->velocityY = (double)this->field313c * 0.01;
        this->gravity = 0.035;
        this->ResetPose();
    }
}
