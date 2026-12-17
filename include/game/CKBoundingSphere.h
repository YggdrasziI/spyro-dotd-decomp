#ifndef GAME_CKBOUNDINGSPHERE_H
#define GAME_CKBOUNDINGSPHERE_H

#include "game/IKBoundingVolume.h"

// Class name from RTTI (.sdata 0x805CB340). m20 is its radius.
class CKBoundingSphere : public IKBoundingVolume {
public:
    void fn_800288E8(float radius) {
        if (radius > 0.0f) {
            m20 = radius;
        } else {
            m20 = 0.001f;
        }
    }
};

#endif
