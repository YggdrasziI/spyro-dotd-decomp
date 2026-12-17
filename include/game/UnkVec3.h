#ifndef GAME_UNKVEC3_H
#define GAME_UNKVEC3_H

// The original places the copy functions apart from the constructor and the destructor:
// they came from another file (see notes/COMPILER.md, "Headers").
class UnkVec3 {
public:
    UnkVec3() {}
    UnkVec3(const UnkVec3& other);
    ~UnkVec3() {}
    UnkVec3& operator=(const UnkVec3& other);

    float x;
    float y;
    float z;
};

#include "game/UnkVec3.inl"

#endif
