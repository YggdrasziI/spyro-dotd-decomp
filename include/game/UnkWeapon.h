#ifndef GAME_UNKWEAPON_H
#define GAME_UNKWEAPON_H

#include "game/IKGroup.h"
#include "game/IKHook.h"

// Group at 0x190 of CKGrpS08Enemy; its real class is unknown.
class UnkWeaponGroup : public IKGroup<IKHook> {
public:
    unsigned long fn_8001962C() { return vfB4()->fn_800194EC(); }
    IKHook* fn_8001965C(unsigned long i) { return vfB4()->fn_800194A8(i); }
};

// Hook of the group at 0x190 of CKGrpS08Enemy; its real class is unknown.
class UnkWeapon : public IKHook {
public:
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0();
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC();
    virtual void vfD0();

    bool fn_8001969C() { return mA8; }
    bool fn_800196A4() { return mAB; }

    char m20[0xA8 - 0x20];
    bool mA8;
    char mA9[2];
    bool mAB;
};

#endif
