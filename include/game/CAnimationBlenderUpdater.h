#ifndef GAME_CANIMATIONBLENDERUPDATER_H
#define GAME_CANIMATIONBLENDERUPDATER_H

// Class name from RTTI (.sdata 0x805CB160). vtable 0x804E2F20
class CBlenderUpdater {
public:
    CBlenderUpdater();
    virtual ~CBlenderUpdater() {}
    virtual void vfC(void* animation);

    int m4;
};

// Class name from RTTI (.sdata 0x805CB158). vtable 0x804E2E80
class CAnimationBlenderUpdater : public CBlenderUpdater {
public:
    CAnimationBlenderUpdater();
    virtual ~CAnimationBlenderUpdater() {}
    virtual void vfC(void* animation);

    char m8[0x10];
};

#include "game/CAnimationBlenderUpdater.inl"

#endif
