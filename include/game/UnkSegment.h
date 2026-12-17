#ifndef GAME_UNKSEGMENT_H
#define GAME_UNKSEGMENT_H

#include "game/UnkVec3.h"

// Origin and vector.
class UnkSegment {
public:
    UnkSegment() {}
    ~UnkSegment() {}
    void fn_8001B3E4(const UnkVec3& start, const UnkVec3& end) {
        m0.fn_8001B26C(start);
        mC.fn_80010668(end, start);
    }

    UnkVec3 m0;
    UnkVec3 mC;
};

#endif
