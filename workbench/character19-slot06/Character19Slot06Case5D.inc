
if ((this->field000a == 4) && (this->field000c == 0)) {
    ApplyDamage(0x4e2, 750.0);
}

++this->field000c;
if (this->field000c >= timing.frameDuration) {
    this->field000c = 0;
    ++this->field000a;
    this->attackCollisionResult = 0;

    if (this->field000a == 1) {
        (*this->opponentSlot)->field0008 = 0x67;
        (*this->opponentSlot)->ResetFrame();
        (*this->opponentSlot)->ResetPose();
        (*this->opponentSlot)->positionY = -86.0;
        (*this->opponentSlot)->positionX = this->positionX + (double)((int)this->facing * 0x29);
    }

    if (this->field000a == 2) {
        (*this->opponentSlot)->positionY = -97.0;
        (*this->opponentSlot)->positionX = this->positionX + (double)((int)this->facing * 0x24);
    }

    if (this->field000a == 3) {
        (*this->opponentSlot)->positionY = -97.0;
        (*this->opponentSlot)->positionX = this->positionX + (double)((int)this->facing * 0x22);
        (*this->opponentSlot)->facing = -this->facing;
    }

    if (this->field000a == 4) {
        (*this->opponentSlot)->positionY = 0.0;
        (*this->opponentSlot)->positionX = this->positionX + (double)((int)this->facing * 0x24);
        (*this->opponentSlot)->facing = -this->facing;
        this->SetVerticalShake(3, 0);
        (*this->opponentSlot)->field0008 = 0x61;
        (*this->opponentSlot)->ResetFrame();
        (*this->opponentSlot)->ResetPose();
    }

    if (this->field000a >= timing.animationFrameCount) {
        this->field0008 = 0;
        this->FaceOpponent();
        this->ResetPose();
    }
}
