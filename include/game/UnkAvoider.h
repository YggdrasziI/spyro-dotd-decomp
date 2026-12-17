#ifndef GAME_UNKAVOIDER_H
#define GAME_UNKAVOIDER_H

#include "game/CSGLeaf.h"
#include "game/UnkStream.h"
#include "game/UnkVec3.h"

// What the other objects must avoid; its real class is unknown.
class UnkAvoider {
public:
    UnkAvoider() {}
    ~UnkAvoider() {}
    void fn_80027B30(CSGLeaf* node) { m8 = node; }
    void fn_80027B38(float value) { m0 = value; }
    int fn_80027EB0(UnkStream* stream, int mode); // reads

    float m0; // radius
    float m4;
    CSGLeaf* m8;
    UnkVec3 mC;
};

#include "game/UnkAvoider.inl"

#endif
