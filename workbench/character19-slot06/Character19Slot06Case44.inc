if ((this->field000a == 0) && (this->field000c == 0)) {
    this->StartTrail(2);
    this->ResetFrame();
}

if ((this->field000a == 2) && (this->field000c == 0)) {
    this->velocityX = -2.0;
    this->velocityY = -1.0;
    this->gravity = 0.035;
    this->pendingCharacterSoundSlot = 0;
}

if ((this->positionY >= 0.0) ||
    ((this->velocityY = this->velocityY + this->gravity),
     (this->positionY + this->velocityY <= 0.0))) {
    

    this->field000c = this->field000c + 1;
    if (timing.frameDuration <= this->field000c) {
        this->field000c = 0;
        this->field000a = this->field000a + 1;
        
        if (timing.animationFrameCount <= this->field000a) {
            this->field000a = this->field000a - 1;
        }
    }
} else {
    this->positionY = 0.0;
    this->ResetPose();
this->ResetFrame();
this->field0008 = 13;
}
