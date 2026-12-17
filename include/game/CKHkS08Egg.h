#ifndef GAME_CKHKS08EGG_H
#define GAME_CKHKS08EGG_H

#include "game/IKHook.h"

class CKHkS08Enemy;

// Class name from RTTI and the registration at 0x8013F4A0. vtable 0x804D5170
class CKHkS08Egg : public IKHook {
public:
    float fn_80034728() { return m48; }
    float fn_80034730() { return m3C; }
    float fn_80034738() { return m38; }
    void fn_8013F1D4();
    void fn_8013F2C4(CKHkS08Enemy* enemy);
    UnkVec3 fn_8013F384(int i);

    char m20[0x18];
    float m38;
    float m3C; // duration of the way out
    char m40[8];
    float m48; // delay
};

#endif
