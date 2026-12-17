#ifndef GAME_CKDYNAMICBOUNDINGSPHERE_H
#define GAME_CKDYNAMICBOUNDINGSPHERE_H

#include "game/CKBoundingSphere.h"

extern UnkVec3 lbl_80518EA4;

// Class name from RTTI (.sdata 0x805CB350).
class CKDynamicBoundingSphere : public CKBoundingSphere {
public:
    void fn_80028908(const UnkVec3& position) {
        m2C = lbl_80518EA4;
        m38 = position;
        m44 = position;
    }

    int m28;
    UnkVec3 m2C; // move
    UnkVec3 m38; // position
    UnkVec3 m44; // previous position
};

#endif
