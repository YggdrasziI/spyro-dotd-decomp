#ifndef GAME_INODEFX_H
#define GAME_INODEFX_H

#include "game/CSGBranch.h"

// Effect placed in the scene. Class name from RTTI (list of CParticlesNodeFx, .sdata
// 0x805CB3A0), which also gives a base CNode between the two. vtable 0x804E50C0
class INodeFx : public CSGBranch {
public:
    void fn_80028894() { m10.fn_800108D8(13, true); }
    void fn_800288A4(bool value) { m10.fn_800108D8(19, value); }

    char m14[0x38];
};

#endif
