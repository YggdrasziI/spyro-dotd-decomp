#ifndef GAME_UNKWEAPONGROUP_H
#define GAME_UNKWEAPONGROUP_H

#include "game/IKGroup.h"
#include "game/IKHook.h"

// Group at 0x190 of CKGrpS08Enemy; its real class is unknown.
class UnkWeaponGroup : public IKGroup<IKHook> {
public:
    unsigned long fn_8001962C() { return vfB4()->fn_800194EC(); }
    IKHook* fn_8001965C(unsigned long i) { return vfB4()->fn_800194A8(i); }
};

#endif
