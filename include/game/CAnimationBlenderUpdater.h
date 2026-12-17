#ifndef GAME_CANIMATIONBLENDERUPDATER_H
#define GAME_CANIMATIONBLENDERUPDATER_H

#include "game/CBlenderUpdater.h"

// Class name from RTTI (.sdata 0x805CB158). vtable 0x804E2E80
class CAnimationBlenderUpdater : public CBlenderUpdater {
public:
    CAnimationBlenderUpdater();
    virtual ~CAnimationBlenderUpdater() {}
    virtual void vfC(void* animation);

    float fn_80034740() { return fn_80034764()->fn_80034768(); }
    UnkAnimState* fn_80034764() { return fn_80034770(); }

    char m14[4];
};

#include "game/CAnimationBlenderUpdater.inl"

#endif
