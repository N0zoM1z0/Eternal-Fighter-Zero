if ((this->field000a == 0) && (this->field000c == 0)) {
    this->velocityX = 0.0;
    this->velocityY = 0.0;
    this->gravity = 0.0;
}

if ((this->field000a == 0) && (this->field000c == 0)) {
    this->hitstunFrames = 0xc6;
    this->meter = this->meter - 3000;
    this->SetTint(0xb0, 3);

    spawn.type = 0x46;
    spawn.x = (double)((int)this->positionX + (char)this->facing * 0x1d);
    spawn.y = (double)((int)this->positionY - 0x3f);
    spawn.palette = 0x40;
    spawn.group = 2;
    spawn.owner = 1;
    spawn.layer = 1;
    this->contextOwner->EmitEffect(&spawn);
    this->remainingHitCount = 99;
    this->pendingContextSoundSlot = 0x25;
}

if (this->field000a > 2) {
    this->contextOwner->SetSceneTimer(0x0f);
}

if ((this->field000a == 7) && (this->field000c == 0)) {
    spawn.type = 0x19f;
    spawn.x = this->positionX - (double)((char)this->facing * 0x23);
    spawn.y = this->positionY - 67.0;
    spawn.flag0018 = this->facing;
    spawn.group = 2;
    spawn.layer = 0;
    spawn.palette = 0xff;
    spawn.field0030 = 1;
    spawn.owner = 1;
    this->EmitLocalEffect(&spawn);
}

if (this->field000a > 3) {
    this->SetHorizontalShake(0x32, 3);
}

if ((this->field000a == 0x0d) && (this->field000c == 0)) {
    this->pendingCharacterSoundSlot = 5;
}

if ((this->field000a > 0x0d) && (this->field000a < 0x11)) {
    this->field313c = this->field313c + 1;
    randomValue = (unsigned short)this->RandomRange(0, 100);
    if (((double)this->field313c * 0.08 + 60.0) < (double)randomValue) {
        spawn.type = 0x1a1;
        spawn.layer = 1;
        spawn.owner = 1;

        randomValue = (unsigned short)this->RandomRange(0, 100);
        if (0x32 < randomValue) {
            spawn.type = 0x1a0;
            spawn.layer = 0;
        }

        spawn.x = this->positionX - (double)((char)this->facing * 300);
        spawn.y = (double)(int)((unsigned short)this->RandomRange(0, 0x140) - 0x140);
        spawn.flag0018 = this->facing;
        spawn.group = 2;
        this->EmitLocalEffect(&spawn);
    }
}

this->field000c = this->field000c + 1;
if (timing.frameDuration <= this->field000c) {
    this->field000c = 0;
    this->field000a = this->field000a + 1;
    this->attackCollisionResult = 0;

    if ((this->field3138 < 0x0d) && (this->field000a == 0x11)) {
        this->field000a = this->field000a - 3;
        this->field3138 = this->field3138 + 1;
    } else if (timing.animationFrameCount <= this->field000a) {
        this->FaceOpponent();
        this->ResetPose();
        this->field0008 = 0;
        if (this->positionY < 0.0) {
            this->field0008 = 9;
            this->gravity = 0.035;
        }
    }
}
