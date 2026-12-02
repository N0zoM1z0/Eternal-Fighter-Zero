Secondary *target = *this->opponentSlot;
this->velocityX = 0.0;
this->velocityY = 0.0;

if ((this->field000a == 1) && (this->field000c == 0) &&
    (target->positionY == 0.0)) {
    this->remainingHitCount = 1;
} else {
    this->remainingHitCount = 0;
}

if ((this->field000a == 1) && (this->attackCollisionResult == 3)) {
    this->velocityX = 0.0;
    this->velocityY = 0.0;
    this->outgoingPushbackVelocityX = 0.0;
    this->ResetPose();
    this->ResetFrame();
    target->ResetFrame();
    target->ResetPose();
    this->field0008 = 0xdd;
    target->airActionDisabled = 1;

    spawn.type = 0;
    spawn.x = (double)((int)this->positionX + (int)this->facing * 0x25);
    spawn.y = (double)((int)this->positionY - 0x2a);
    spawn.group = 2;
    spawn.layer = 1;
    this->contextOwner->EmitEffect(&spawn);
    return;
}

this->field000c = this->field000c + 1;
if (timing.frameDuration <= this->field000c) {
    this->field000c = 0;
    this->field000a = this->field000a + 1;
    this->attackCollisionResult = 0;
    if (timing.animationFrameCount <= this->field000a) {
        this->field0008 = 0;
        if (this->inputY == 1) {
            this->field0008 = 3;
        }
        this->FaceOpponent();
        this->ResetPose();
    }
}
