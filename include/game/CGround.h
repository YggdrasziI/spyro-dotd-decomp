#ifndef GAME_CGROUND_H
#define GAME_CGROUND_H

#include "game/ICollisionMesh.h"

// Part of the ground. Class name from RTTI (.sdata 0x805CB4B8). vtable 0x804E6408
class CGround : public ICollisionMesh {
public:
    virtual unsigned long vf1C() { return 18; } // 19 for a CDynamicGround

    bool fn_8001B660(int flags) { return (m38 & flags) == flags; }

    unsigned short m38;
};

#endif
