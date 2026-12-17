#ifndef GAME_UNKPATHPOINT_H
#define GAME_UNKPATHPOINT_H

#include "game/UnkVec3.h"

// Position and index of the sector it is in, -1 when not known.
class UnkPathPoint {
public:
    UnkPathPoint() { mC = -1; }
    ~UnkPathPoint() {}

    short fn_80027A88() const { return mC; }
    void fn_80027A90(const UnkVec3& position) { m0 = position; }
    void fn_80027A94(short sector) { mC = sector; }
    const UnkVec3& fn_80027A9C() const { return m0; }

    UnkVec3 m0;
    short mC;
};

#endif
