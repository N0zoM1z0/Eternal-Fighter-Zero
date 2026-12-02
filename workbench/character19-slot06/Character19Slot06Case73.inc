if ((this->field000a == 0) && (this->field000c == 0)) {
    this->ResetFrame();
}

if ((this->field000a == 4) && (this->field000c == 0)) {
    this->hitstunFrames = 0x78;
    this->meter = this->meter - 3000;
    this->SetTint(0xb0, 3);

    spawn.type = 0x46;
    spawn.palette = 0x40;
    spawn.x = (double)(int)this->positionX;
    spawn.y = (double)((int)this->positionY - 0x28);
    spawn.group = 2;
    spawn.owner = 1;
    spawn.layer = 1;
    this->contextOwner->EmitEffect(&spawn);

    spawn.type = 0x47;
    this->contextOwner->EmitEffect(&spawn);
    this->remainingHitCount = 99;
}

if ((this->field000a == 5) && (this->field000c == 0)) {
    spawn.type = 0x1b2;
    spawn.x = (double)(int)this->positionX;
    spawn.y = (double)(int)this->positionY;
    spawn.group = 2;
    spawn.layer = 1;
    spawn.flag0018 = this->facing;
    spawn.owner = 1;
    this->EmitLocalEffect(&spawn);
}

if ((this->field000a == 0x10) && (this->field000c == 0)) {
    spawn.type = 0x1b3;
    spawn.x = (double)(int)this->positionX;
    spawn.y = (double)(int)this->positionY;
    spawn.group = 2;
    spawn.layer = 1;
    spawn.owner = 1;
    spawn.flag0018 = this->facing;
    this->EmitLocalEffect(&spawn);
}

if (((this->field000a == 8) || (this->field000a == 0x12)) &&
    (this->attackCollisionResult == 3)) {
    (*this->opponentSlot)->hitstopFrames = 0x10e;
}

if ((this->field000a == 0x20) && (this->field000c == 0)) {
    spawn.type = 0x1b0;
    spawn.x = (double)(int)this->positionX;
    spawn.y = (double)(int)this->positionY;
    spawn.group = 2;
    spawn.layer = 1;
    spawn.owner = 1;
    spawn.flag0018 = this->facing;
    this->EmitLocalEffect(&spawn);
    (*this->opponentSlot)->koDelayFrames = 30000;
}

if ((this->field000a == 0x2c) && (this->field000c == 0)) {
    this->hitstunFrames = 0x23a;
    this->SetTint(0xb0, 3000);

    spawn.type = 9;
    spawn.palette = 5;
    spawn.x = (double)(int)this->positionX;
    spawn.y = (double)((int)this->positionY - 0x28);
    spawn.group = 2;
    spawn.owner = 1;
    spawn.layer = 1;
    this->contextOwner->EmitEffect(&spawn);

    this->remainingHitCount = 99;
    (*this->opponentSlot)->positionX = this->positionX;
    this->pendingCharacterSoundSlot = 10;
    this->contextOwner->state1420e = 30000;
}

if ((this->field000a == 0x33) && (this->field000c == 0)) {
    this->velocityY = -7.5;
    this->gravity = 0.035;

    spawn.type = 0x1b4;
    spawn.x = 0.0;
    spawn.y = 0.0;
    spawn.group = 2;
    spawn.layer = 0;
    spawn.owner = 1;
    spawn.payload = 1;
    spawn.flag0018 = 1;
    spawn.field0030 = 1;
    this->EmitLocalEffect(&spawn);

    spawn.type = 0x1b5;
    spawn.x = 0.0;
    spawn.y = 0.0;
    spawn.group = 2;
    spawn.layer = 0;
    spawn.owner = 1;
    spawn.payload = 1;
    spawn.flag0018 = 1;
    spawn.field0030 = 1;
    this->EmitLocalEffect(&spawn);

    spawn.type = 0x1b6;
    spawn.x = 0.0;
    spawn.y = 0.0;
    spawn.group = 2;
    spawn.layer = 1;
    spawn.owner = 1;
    spawn.payload = 1;
    spawn.flag0018 = 1;
    spawn.field0030 = 1;
    this->EmitLocalEffect(&spawn);
    this->pendingCharacterSoundSlot = 11;
}

if ((this->field000a == 0x35) && (this->attackCollisionResult == 3)) {
    this->field000c = 0;
    this->field000a = 0x36;
    (*this->opponentSlot)->hitstopFrames = 3000;
    this->velocityY = -0.05;
    this->gravity = 0.0;
    this->SetTint(0xb0, 3);
    this->pendingCharacterSoundSlot = 12;

    spawn.type = 0x1b7;
    spawn.x = this->positionX;
    spawn.y = this->positionY - 160.0;
    spawn.group = 2;
    spawn.layer = 1;
    spawn.owner = 1;
    spawn.flag0018 = 1;
    spawn.field0030 = 1;
    this->EmitLocalEffect(&spawn);
    (*this->opponentSlot)->contextOwner->state1420e = 0;
}

if ((this->field000a == 0x37) && (this->field000c == 0)) {
    this->velocityY = -7.0;
    this->gravity = 0.03;

    spawn.type = 0x1c0;
    spawn.x = this->positionX;
    spawn.y = this->positionY - 150.0;
    spawn.group = 2;
    spawn.layer = 1;
    spawn.owner = 1;
    spawn.flag0018 = 1;
    spawn.field0030 = 1;
    this->EmitLocalEffect(&spawn);

    spawn.x = this->positionX + 40.0;
    spawn.y = this->positionY - 140.0;
    this->EmitLocalEffect(&spawn);

    spawn.x = this->positionX - 50.0;
    spawn.y = this->positionY - 150.0;
    this->EmitLocalEffect(&spawn);

    spawn.type = 0x1b8;
    spawn.x = this->positionX;
    spawn.y = this->positionY - 150.0;
    this->EmitLocalEffect(&spawn);
}

if ((this->field000a == 0x37) && (this->attackCollisionResult == 3)) {
    (*this->opponentSlot)->koDelayFrames = 0;
}

if ((this->field000a > 0) && (this->field000a < 0x37)) {
    this->SetHorizontalShake(0x32, 3);
}

if ((this->field000a > 0x25) && (this->field000a < 0x37)) {
    this->SetHorizontalOffset(0x32, 3);
}

if (this->positionY < 0.0) {
    this->velocityY = this->velocityY + this->gravity;
}

if ((this->field000a == 0x35) && (this->velocityY > 1.0)) {
    this->velocityY = 1.0;
}

if ((this->field000a > 0x37) && ((this->positionY + this->velocityY) > 0.0)) {
    this->ResetFrame();
    this->ResetPose();
    this->positionY = 0.0;
    this->field0008 = 0x0d;
    break;
} {
    ++this->field000c;
    if (this->field000c >= timing.frameDuration) {
        this->field000c = 0;
        ++this->field000a;

        if ((this->field000a < 0x12) || (this->field000a == 0x23) ||
            (this->field000a > 0x32)) {
            this->attackCollisionResult = 0;
        }

        if ((this->field000a == 0x0e) && (this->field3138 > 0)) {
            this->field000a = this->field000a - 2;
            this->field3138 = this->field3138 - 1;
        }

        if ((this->field000a == 0x1b) &&
            ((this->attackCollisionResult != 3) ||
             ((*this->opponentSlot)->health <= 0))) {
            this->ResetPose();
            this->FaceOpponent();
            this->field0008 = 0;
            break;
        } {
            if ((this->field000a == 0x24) && (this->attackCollisionResult != 3)) {
                this->ResetPose();
                this->field0008 = 0x136;
            }

            if (this->field000a == 0x2b) {
                spawn.type = 0x1b1;
                spawn.x = (double)(int)this->positionX;
                spawn.y = (double)(int)this->positionY;
                spawn.group = 2;
                spawn.layer = 1;
                spawn.owner = 1;
                spawn.flag0018 = this->facing;
                spawn.field0030 = 1;
                this->EmitLocalEffect(&spawn);
            }

            if (this->field000a == 0x35) {
                this->pendingCharacterSoundSlot = 9;
            }

            if (this->field000a == 0x36) {
                --this->field000a;
            }

            if (this->field000a >= timing.animationFrameCount) {
                this->field000a = this->field000a - 2;
            }
        }
    }

}
