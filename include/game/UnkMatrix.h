#ifndef GAME_UNKMATRIX_H
#define GAME_UNKMATRIX_H

#include "game/UnkVec3.h"

class UnkStream;

// Transformation: three axes and a position, each followed by a word (the first one
// holds flags).
class UnkMatrix {
public:
    void fn_8000DB34(const UnkVec3& position) {
        m30 = position;
        fn_8000DB70(0x20000);
    }
    void fn_800348B0(float x, float y, float z) {
        m30.x = x;
        m30.y = y;
        m30.z = z;
        fn_8000DB70(0x20000);
    }
    void fn_80260F40(int axis, float angle);
    void fn_8000DB70(unsigned long flags) { mC &= ~flags; }
    UnkVec3& fn_800107B8() { return m30; }
    UnkVec3& fn_800107C0() { return m20; }
    void fn_8001593C(const UnkVec3& axis) {
        m20.x = axis.x;
        m20.y = axis.y;
        m20.z = axis.z;
        fn_8000DB70(0x20003);
    }
    void fn_80015960(const UnkVec3& axis) {
        m0.x = axis.x;
        m0.y = axis.y;
        m0.z = axis.z;
        fn_8000DB70(0x20003);
    }
    void fn_80015984(const UnkVec3& axis) {
        m10.x = axis.x;
        m10.y = axis.y;
        m10.z = axis.z;
        fn_8000DB70(0x20003);
    }
    UnkVec3& fn_8001B6E8() { return m0; }
    UnkVec3& fn_8001B6EC() { return m10; }
    void fn_800107C8(const UnkMatrix& other) { *this = other; }

    void fn_80027F30() { // identity
        m0.x = m10.y = m20.z = 1.0f;
        m30.x = m30.y = m30.z = m10.z = m20.x = m20.y = m0.y = m0.z = m10.x = 0.0f;
        fn_80027F74(0x20003);
    }
    void fn_80027F74(unsigned long flags) { mC = flags; }
    void fn_80261080(const UnkMatrix& other);
    void fn_80260F2C(UnkStream* stream); // reads it
    void fn_80260D5C(const UnkVec3& direction, const UnkVec3& up);
    void fn_80261114(UnkVec3* out, const UnkVec3& position, int);
    void fn_80261130(UnkVec3* out, const UnkVec3& direction, int);

    void fn_80261370(const UnkVec3& axis, float angle); // rotations, in degrees
    void fn_802614E8(float angle);
    void fn_802615E4(float angle);

    UnkVec3 m0;
    unsigned long mC;
    UnkVec3 m10;
    int m1C;
    UnkVec3 m20;
    int m2C;
    UnkVec3 m30;
    int m3C;
};

// Takes a matrix from the pool, gives it back
extern "C" UnkMatrix* fn_80260964();
extern "C" void fn_80260968(UnkMatrix* matrix);

#endif
