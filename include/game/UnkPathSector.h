#ifndef GAME_UNKPATHSECTOR_H
#define GAME_UNKPATHSECTOR_H

#include "game/UnkAABB.h"

struct UnkPathArea {
    UnkAABB& fn_8002844C() { return m4; }

    int m0;
    UnkAABB m4;
};

// Sector of the path finding; its real class is unknown.
class UnkPathSector {
public:
    UnkPathArea& fn_80028454() { return m4; }

    int m0;
    UnkPathArea m4;
};

#endif
