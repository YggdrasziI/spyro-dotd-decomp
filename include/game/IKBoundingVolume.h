#ifndef GAME_IKBOUNDINGVOLUME_H
#define GAME_IKBOUNDINGVOLUME_H

#include "game/CSGLeaf.h"
#include "game/UnkFlags8.h"

// Volume of the scene. Class name from RTTI (.sdata 0x805CB318).
class IKBoundingVolume : public CSGLeaf {
public:
    void fn_800285D8(unsigned short flags) { m1A &= ~flags; }
    void fn_800285E8(unsigned short flags) { m1A |= flags; }
    void fn_800285F8(bool value) { m18.fn_8001BA44(3, value); }
    void fn_80028608(bool value) { m18.fn_8001BA44(5, value); }
    void fn_80028618() { m18.fn_8001BA44(2, true); }
    void fn_80028628(void* owner) { m24 = owner; }
    void fn_80028630() {
        m19 = 0;
        m1A = 0;
    }
    void fn_80028640(unsigned long kind) { m19 = kind; }
    void fn_80034C80(void* value) { m1C = value; }
    void fn_80028648(bool value) { m18.fn_8001BA44(7, value); }

    int m14;
    UnkFlags8 m18;
    unsigned char m19;  // kind
    unsigned short m1A; // what it can touch
    void* m1C;
    float m20;
    void* m24;
};

#endif
