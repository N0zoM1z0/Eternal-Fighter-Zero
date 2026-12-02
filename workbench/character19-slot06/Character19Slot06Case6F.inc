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
}

if ((this->field000a == 7) && (this->field000c == 0)) {
    spawn.type = 0x1ad;
    spawn.x = (double)((int)this->positionX + (int)this->facing * 0x23);
    spawn.y = (double)((int)this->positionY - 0x3f);
    spawn.group = 2;
    spawn.layer = 1;
    spawn.owner = 1;
    spawn.facing = (this->facing != 1);
    spawn.flag0018 = (unsigned char)this->facing;
    spawn.field0028 = 0;
    this->EmitLocalEffect(&spawn);
}

if ((this->field000a == 8) && (this->field000c == 0)) {
    this->meter = this->meter + 45;
    this->pendingCharacterSoundSlot = 2;
}

++this->field000c;
if (this->field000c >= timing.frameDuration) {
    this->field000c = 0;
    ++this->field000a;
    if (this->field000a >= timing.animationFrameCount) {
        this->field0008 = 0;
        this->ResetPose();
    }
}
