#ifndef GAME_CSGBRANCH_H
#define GAME_CSGBRANCH_H

#include "game/CSGLeaf.h"

// Node that has children. Class name from RTTI (.sdata 0x805CB380). vtable 0x804E54E8
class CSGBranch : public CSGLeaf {
public:
    virtual void vf74(CSGLeaf* node); // adds a child
    virtual void vf78();
    virtual void vf7C(CSGLeaf* node); // removes it
};

#endif
