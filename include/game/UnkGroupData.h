#ifndef GAME_UNKGROUPDATA_H
#define GAME_UNKGROUPDATA_H

#include "game/UnkArray.h"
#include "game/UnkVec3.h"
#include "game/UnkVector.h"

// Place of a group (0x10 bytes).
struct UnkGroupPlace {
    char m0[6];
    short m6;
    int m8;
    int mC;
};

// Object at 0x1C of a group; its real class is unknown.
class UnkGroupData {
public:
    unsigned char fn_80010B28() { return m4C.fn_8000CEAC(); }

    bool fn_80012A10() { return m10F; }
    bool fn_80012A18() { return m110; }

    char m0[0x4C];
    UnkArray<UnkGroupPlace, 1> m4C;
    char m58[0x9C - 0x58];
    UnkVector<UnkVec3, 1> m9C;
    char mA8[0x10F - 0xA8];
    bool m10F;
    bool m110;
};

#endif
