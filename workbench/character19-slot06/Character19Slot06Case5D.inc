Secondary *target = *this->opponentSlot;

if ((this->field000a == 4) && (this->field000c == 0)) {
    ApplyDamage(0x4e2, 750.0);
}

this->field000c = this->field000c + 1;
if (timing.frameDuration <= this->field000c) {
    this->field000c = 0;
    this->field000a = this->field000a + 1;
    this->attackCollisionResult = 0;

    if (this->field000a == 1) {
        target->field0008 = 0x67;
        target->ResetFrame();
        target->ResetPose();
        target->positionY = -86.0;
        target->positionX = this->positionX + (double)((int)this->facing * 0x29);
    }

    if (this->field000a == 2) {
        target->positionY = -97.0;
        target->positionX = this->positionX + (double)((int)this->facing * 0x24);
    }

    if (this->field000a == 3) {
        target->positionY = -97.0;
        target->positionX = this->positionX + (double)((int)this->facing * 0x22);
        target->facing = -this->facing;
    }

    if (this->field000a == 4) {
        target->positionY = 0.0;
        target->positionX = this->positionX + (double)((int)this->facing * 0x24);
        target->facing = -this->facing;
        this->SetVerticalShake(3, 0);
        target->field0008 = 0x61;
        target->ResetFrame();
        target->ResetPose();
    }

    if (timing.animationFrameCount <= this->field000a) {
        this->field0008 = 0;
        this->FaceOpponent();
        this->ResetPose();
    }
}
