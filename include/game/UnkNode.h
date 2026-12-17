#ifndef GAME_UNKNODE_H
#define GAME_UNKNODE_H

#include "game/UnkVec3.h"

// Object with a position and flags; its real class is unknown.
class UnkNode {
public:
    void fn_8000DB34(const UnkVec3& position) {
        m30 = position;
        fn_8000DB70(0x20000);
    }
    void fn_8000DB70(unsigned long flags) { mC &= ~flags; }

    char m0[0xC];
    unsigned long mC;
    char m10[0x20];
    UnkVec3 m30;
};

#endif
