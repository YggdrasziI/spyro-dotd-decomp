#ifndef GAME_UNKPATHFILTER_H
#define GAME_UNKPATHFILTER_H

#include "game/UnkFlags32.h"

extern float lbl_805CB94C; // 0.2

// What an object can cross; its real class is unknown.
class UnkPathFilter {
public:
    UnkPathFilter() {
        m0.fn_800195C0();
        fn_80027968(7);
        fn_80027974(0x80);
        fn_80027980(0.2f * lbl_805CB94C);
        m8 = 0.2f;
        mC = 1.0f;
    }
    ~UnkPathFilter() {}

    void fn_80027968(unsigned long value) { m0.fn_80010874(value, 0, 3); }
    void fn_80027974(unsigned long value) { m0.fn_80010874(value, 3, 8); }
    void fn_80027980(float radius) { m4 = radius; }

    UnkFlags32 m0;
    float m4;
    float m8;
    float mC;
};

#endif
