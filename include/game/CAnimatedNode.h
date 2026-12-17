#ifndef GAME_CANIMATEDNODE_H
#define GAME_CANIMATEDNODE_H

#include "game/CSGBranch.h"
#include "game/UnkAnimController.h"
#include "game/UnkRef.h"

// Class name from RTTI (.sdata 0x805CB3B8). vtable 0x804E5260
class CAnimatedNode : public CSGBranch {
public:
    UnkAnimController* fn_80028DF8() { return m30.fn_8001086C(); }
    UnkMatrix& fn_80250114(unsigned char bone);

    char m14[0x1C];
    UnkRef<UnkAnimController> m30;
};

#endif
