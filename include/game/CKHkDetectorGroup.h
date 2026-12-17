#ifndef GAME_CKHKDETECTORGROUP_H
#define GAME_CKHKDETECTORGROUP_H

#include "game/IKHook.h"
#include "game/UnkFlags32.h"

// Class name from RTTI (.sdata 0x805CA738). It derives in fact from IKHkDetectorGroup, which
// derives from IKHook. vtable 0x804D1758
class CKHkDetectorGroup : public IKHook {
public:
    virtual bool vfC4() { return m4C.fn_800108B8(0); }
    virtual bool vfC8(const UnkVec3& position); // it holds the point

    bool fn_800FC1EC(const UnkVec3& position, int);

    char m20[0x4C - 0x20];
    UnkFlags32 m4C;
};

#endif
