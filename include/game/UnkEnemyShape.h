#ifndef GAME_UNKENEMYSHAPE_H
#define GAME_UNKENEMYSHAPE_H

#include "game/UnkVec3.h"

class CKPathFindingCpnt;
class UnkAvoider;
class UnkContactTest;

// Part of the description of an enemy, how it moves; its real class is unknown.
struct UnkEnemyShape {
    int fn_80034C88() { return m7C; }
    void fn_8004ED1C(UnkVec3* position, float* angle, UnkVec3* speed, const UnkVec3& target,
                     const UnkVec3& direction, float* time, UnkContactTest* test,
                     UnkAvoider* avoider, CKPathFindingCpnt* path, unsigned char, int, bool, bool);
    void fn_80050348(UnkVec3* position, float* angle, UnkVec3* speed, const UnkVec3& target,
                     const UnkVec3& direction, float* time, UnkContactTest* test,
                     UnkAvoider* avoider, CKPathFindingCpnt* path, unsigned char, int, bool);
    void fn_800509CC(UnkVec3* position, float* angle, UnkVec3* speed, const UnkVec3& target,
                     const UnkVec3& direction, float* time, UnkContactTest* test,
                     UnkAvoider* avoider, CKPathFindingCpnt* path, unsigned char, int, bool, bool);

    float m0;
    float m4; // radius
    float m8; // radius for the others to avoid
    char mC[0x70];
    int m7C;
};

#endif
