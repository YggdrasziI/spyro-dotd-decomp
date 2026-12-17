#ifndef GAME_CKHKDETECTORGROUP_H
#define GAME_CKHKDETECTORGROUP_H

#include "game/IKHook.h"
#include "game/UnkFlags32.h"

// Class name from RTTI (.sdata 0x805CA738). It derives in fact from IKHkDetectorGroup, which
// derives from IKHook. vtable 0x804D1758
class CKHkDetectorGroup : public IKHook {
public:
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0();
    virtual bool vfC4() { return m4C.fn_800108B8(0); }

    char m20[0x4C - 0x20];
    UnkFlags32 m4C;
};

#endif
