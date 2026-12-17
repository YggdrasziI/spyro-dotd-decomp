#ifndef GAME_UNKNODE_H
#define GAME_UNKNODE_H

#include "game/UnkFlags32.h"
#include "game/UnkMatrix.h"

class UnkBranch;

struct UnkNodeData {
    char m0[0x10];
    UnkMatrix m10;
    UnkMatrix m50;

    void fn_8020A258(); // marks it as changed
};

// Node of the scene; its real class is unknown.
class UnkNode {
public:
    UnkVec3& fn_80010794() { return m4->m10.fn_800107B8(); }
    UnkVec3& fn_800107A0() { return m4->m50.fn_800107B8(); }
    UnkMatrix& fn_800107AC() { return m4->m10; }

    UnkBranch* fn_8001B1B4() { return mC; }
    void fn_8001B688(const UnkVec3& position);
    UnkVec3& fn_8001B6C4();
    UnkVec3& fn_8001B6D0();
    UnkVec3& fn_8001B6DC();

    void fn_80015440(bool value) { m10.fn_800108D8(2, value); }
    bool fn_80024494() { return m10.fn_800108B8(2); }

    int m0;
    UnkNodeData* m4;
    int m8;
    UnkBranch* mC;
    UnkFlags32 m10;
};

#include "game/UnkNode.inl"

#endif
