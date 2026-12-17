#ifndef GAME_UNKANIMTABLE_H
#define GAME_UNKANIMTABLE_H

#include "game/UnkAnimation.h"

// Animations of a node, one row for each variant; its real class is unknown.
class UnkAnimTable {
public:
    UnkAnimation* fn_800348C4(unsigned long i, unsigned long row) { return m4[i + row * m8]; }

    int m0;
    UnkAnimation** m4;
    unsigned long m8; // length of a row
};

#endif
