#ifndef GAME_UNKVEC3_H
#define GAME_UNKVEC3_H

// The original places the copy functions apart from the constructor and the destructor:
// they came from another file (see notes/COMPILER.md, "Headers").
extern "C" float fn_8020A250(float value); // square root

#include "game/UnkMath.h"

class UnkVec3 {
public:
    UnkVec3() {}
    UnkVec3(const UnkVec3& other);
    ~UnkVec3() {}
    UnkVec3& operator=(const UnkVec3& other);
    float fn_80010644(const UnkVec3& other) const;
    void fn_80010668(const UnkVec3& a, const UnkVec3& b);
    float fn_8001069C();
    float fn_8001322C(const UnkVec3& other) const;
    float fn_80010720(const UnkVec3& other) const;
    bool operator!=(const UnkVec3& other) const;
    bool operator==(const UnkVec3& other) const;
    void operator+=(const UnkVec3& other);
    void fn_80027E7C(const UnkVec3& a, const UnkVec3& b);
    void operator-=(const UnkVec3& other);
    // Dot product
    float fn_8001576C(const UnkVec3& other) const {
        return x * other.x + y * other.y + z * other.z;
    }
    UnkVec3(float newX, float newY, float newZ) {
        x = newX;
        y = newY;
        z = newZ;
    }
    // Cross product
    void fn_800157A4(const UnkVec3& a, const UnkVec3& b) {
        x = a.y * b.z - a.z * b.y;
        y = a.z * b.x - a.x * b.z;
        z = a.x * b.y - a.y * b.x;
    }
    // Length
    float fn_800157E4() const { return fn_8020A250(x * x + y * y + z * z); }
    void fn_80015800(float factor) {
        x *= factor;
        y *= factor;
        z *= factor;
    }
    void fn_80015828(const UnkVec3& other, float factor) {
        x += other.x * factor;
        y += other.y * factor;
        z += other.z * factor;
    }
    // Largest absolute value of the coordinates
    float fn_8001585C() const {
        return UNK_MAX(fn_8001591C(x), UNK_MAX(fn_8001591C(y), fn_8001591C(z)));
    }
    void fn_8001B204(const UnkVec3& a, const UnkVec3& b);
    void fn_8001B238(const UnkVec3& a, const UnkVec3& b, float factor);
    void fn_8001B26C(const UnkVec3& other);
    void fn_8001B288(const UnkVec3& a, float factor);
    float fn_8001B2B0() const;
    void fn_8001B2CC(const UnkVec3& a);
    UnkVec3 operator-() const;
    void operator+=(float value);
    void operator-=(float value);
    float fn_80016D88() const { return x * x + z * z; }

    float x;
    float y;
    float z;
};

#include "game/UnkVec3.inl"

#endif
