#ifndef GAME_UNKNODE_H
#define GAME_UNKNODE_H

#include "game/UnkFlags32.h"
#include "game/UnkMatrix.h"

struct UnkNodeData {
    char m0[0x10];
    UnkMatrix m10;
    UnkMatrix m50;
};

// Node of the scene; its real class is unknown.
class UnkNode {
public:
    UnkVec3& fn_80010794() { return m4->m10.fn_800107B8(); }
    UnkVec3& fn_800107A0() { return m4->m50.fn_800107B8(); }
    UnkMatrix& fn_800107AC() { return m4->m10; }

    void fn_80015440(bool value) { m10.fn_800108D8(2, value); }

    int m0;
    UnkNodeData* m4;
    int m8;
    int mC;
    UnkFlags32 m10;
};

#endif
