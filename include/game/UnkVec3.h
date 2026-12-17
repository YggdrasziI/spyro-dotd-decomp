#ifndef GAME_UNKVEC3_H
#define GAME_UNKVEC3_H

// The original places the copy functions apart from the constructor and the destructor:
// they came from another file (see notes/COMPILER.md, "Headers").
extern "C" float fn_8020A250(float value); // square root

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

    float x;
    float y;
    float z;
};

#include "game/UnkVec3.inl"

#endif
