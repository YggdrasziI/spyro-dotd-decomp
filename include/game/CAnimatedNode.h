#ifndef GAME_CANIMATEDNODE_H
#define GAME_CANIMATEDNODE_H

#include "game/CSGBranch.h"
#include "game/UnkAnimController.h"
#include "game/UnkRef.h"

extern unsigned short lbl_805CB410;

// Class name from RTTI (.sdata 0x805CB3B8). vtable 0x804E5260
class CAnimatedNode : public CSGBranch {
public:
    UnkAnimController* fn_80028DF8() { return m30.fn_8001086C(); }
    UnkMatrix& fn_80250114(unsigned char bone);

    bool fn_800345B0() { return m16 == lbl_805CB410; }

    unsigned short m14;
    unsigned short m16;
    char m18[0x18];
    UnkRef<UnkAnimController> m30;
};

#endif
