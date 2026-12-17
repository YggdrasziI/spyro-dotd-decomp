#ifndef GAME_UNKCOLLISION_H
#define GAME_UNKCOLLISION_H

#include "game/UnkHitPart.h"
#include "game/UnkSegment.h"
#include "game/UnkVec3.h"

class CKDynamicBoundingSphere;
class IKBoundingVolume;
class UnkContact;
class UnkContactTest;

// Result of a test of UnkCollision.
class UnkHit {
public:
    UnkHit() {}
    ~UnkHit() {}
    UnkVec3& fn_80028474() { return m0; }

    UnkVec3 m0;
    UnkVec3 mC;
    double m18; // type not known, the object is aligned to 8 bytes
    int m20;
    UnkHitPart m24;
};

// Object at 0x58 of the globals; its real class is unknown.
class UnkCollision {
public:
    void fn_802BD120(IKBoundingVolume* volume); // activates it
    void fn_802BD17C(IKBoundingVolume* volume);
    CKDynamicBoundingSphere* fn_802BD280(); // takes a free sphere
    void fn_802BD314(CKDynamicBoundingSphere* sphere);
    void fn_802BE9EC(const UnkContactTest& test, UnkContact& contact, const UnkVec3& position,
                     int);
    int fn_802BFF80(const UnkSegment& segment, UnkHit& hit, float a, float b, int, int, int);
};

#endif
