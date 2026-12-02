if ((this->field000a == 0) && (this->field000c == 0)) {
        spawn.type = 0x1ef;
        spawn.x = 60.0;
        spawn.y = 40.0;
        spawn.payload = 1;
        spawn.flag0018 = 1;
        spawn.group = 0;
        spawn.layer = 0;
        this->EmitLocalEffect(&spawn);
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
