#ifndef GAME_UNKCOLLISION_H
#define GAME_UNKCOLLISION_H

#include "game/UnkHitPart.h"
#include "game/UnkSegment.h"
#include "game/UnkVec3.h"

// Result of a test of UnkCollision.
class UnkHit {
public:
    UnkHit() {}
    ~UnkHit() {}

    UnkVec3 m0;
    UnkVec3 mC;
    double m18; // type not known, the object is aligned to 8 bytes
    int m20;
    UnkHitPart m24;
};

// Object at 0x58 of the globals; its real class is unknown.
class UnkCollision {
public:
    int fn_802BFF80(const UnkSegment& segment, UnkHit& hit, float a, float b, int, int, int);
};

#endif
