#ifndef GAME_UNKANIMATION_H
#define GAME_UNKANIMATION_H

#include "game/TVectorAnimationMark.h"

// Animation; its real class is unknown.
class UnkAnimation {
public:
    float fn_80034910() { return m10; }
    TVectorAnimationMark<unsigned int, false>* fn_80220D40(unsigned long id);

    char m0[0x10];
    float m10; // duration
};

#endif
