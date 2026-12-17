#ifndef GAME_UNKANIMCONTROLLER_H
#define GAME_UNKANIMCONTROLLER_H

#include "game/IKSerializable.h"

// Plays the animations of a CAnimatedNode; its real class is unknown. Only vf64 is known.
class UnkAnimController : public IKSerializable {
public:
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
};

#endif
