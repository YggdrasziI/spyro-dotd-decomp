#ifndef GAME_UNKAABB_H
#define GAME_UNKAABB_H

#include "game/UnkVec3.h"

// Box along the axes.
class UnkAABB {
public:
    bool fn_80028348(const UnkVec3& point) const { // holds the point
        bool result = false;
        if (mC.x <= point.x && m0.x >= point.x && mC.z <= point.z && m0.z >= point.z &&
            mC.y <= point.y && m0.y >= point.y) {
            result = true;
        }
        return result;
    }
    void fn_800283C4(UnkVec3* center) const {
        center->x = 0.5f * (m0.x + mC.x);
        center->y = 0.5f * (m0.y + mC.y);
        center->z = 0.5f * (m0.z + mC.z);
    }
    void fn_80028408(UnkVec3* size) const { // half of it
        size->x = 0.5f * (m0.x - mC.x);
        size->y = 0.5f * (m0.y - mC.y);
        size->z = 0.5f * (m0.z - mC.z);
    }

    UnkVec3 m0; // maximum
    UnkVec3 mC; // minimum
};

#endif
