if ((this->field000a == 0) && (this->field000c == 0)) {
    this->velocityX = 0.0;
    this->velocityY = 0.0;
    this->gravity = 0.0;
}

this->field000c = this->field000c + 1;
if (timing.frameDuration <= this->field000c) {
    this->field000c = 0;
    this->field000a = this->field000a + 1;
    this->attackCollisionResult = 0;
    if (timing.animationFrameCount <= this->field000a) {
        this->field0008 = 0;
        this->FaceOpponent();
        this->ResetPose();
    }
}
