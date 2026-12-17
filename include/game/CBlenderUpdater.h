#ifndef GAME_CBLENDERUPDATER_H
#define GAME_CBLENDERUPDATER_H

#include "game/UnkAnimBlender.h"

// Class name from RTTI (.sdata 0x805CB160). vtable 0x804E2F20
class CBlenderUpdater {
public:
    CBlenderUpdater();
    virtual ~CBlenderUpdater() {}
    virtual void vfC(void* animation);

    UnkAnimState* fn_80034770() { return m4->fn_800347B0(fn_800347A8()); }
    unsigned long fn_800347A8() { return m10; }

    UnkAnimBlender* m4;
    char m8[8];
    unsigned long m10;
};

#endif
