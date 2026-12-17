#ifndef GAME_UNKGROUPDATA_H
#define GAME_UNKGROUPDATA_H

#include "game/UnkArray.h"

// Object at 0x1C of a group; its real class is unknown.
class UnkGroupData {
public:
    unsigned char fn_80010B28() { return m4C.fn_8000CEAC(); }

    char m0[0x4C];
    UnkArray<unsigned char, 1> m4C;
};

#endif
