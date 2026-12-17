#ifndef GAME_UNKANGLE_H
#define GAME_UNKANGLE_H

#include "game/UnkMath.h"
#include "game/UnkVec3.h"

// Angle of a direction around the vertical axis
inline float fn_80034BCC(const UnkVec3& direction) {
    float angle = direction.z;
    if (angle < 0.0f) {
        angle = -angle;
    }
    if (angle > 1.0f) {
        angle = direction.z < 0.0f ? 3.1415927f : 0.0f;
    } else {
        angle = fn_80015918(direction.z);
        if (direction.x < 0.0f) {
            angle = 6.2831855f - angle;
        }
    }
    return angle;
}

#endif
