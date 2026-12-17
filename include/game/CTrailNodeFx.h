#ifndef GAME_CTRAILNODEFX_H
#define GAME_CTRAILNODEFX_H

#include "game/CAnimatedNode.h"
#include "game/CSGHotSpot.h"
#include "game/UnkFlags8.h"

extern UnkVec3 lbl_80518EA4;

// One trail (0x44 bytes at least): rows of points between a start and an end.
struct UnkTrail {
    UnkVec3* m0;
    unsigned char m4; // bone of the start
    unsigned char m5; // bone of the end
    UnkVec3 m8;       // start
    UnkVec3 m14;      // end
    UnkFlags8 m20;
    int m24;
    unsigned char m28;
    CSGHotSpot* m2C; // start
    CSGHotSpot* m30; // end
    unsigned long m34; // number of rows
    char m38[8];
    unsigned long m40; // points of a row
};

// Class name from RTTI (.sdata 0x805CB3A8).
class CTrailNodeFx : public CSGBranch {
public:
    bool fn_80028964(unsigned long i) {
        unsigned long count;
        return fn_800289A8(count)[i]->m20.fn_8001BA24(0);
    }
    UnkTrail** fn_800289A8(unsigned long& count) {
        count = m30;
        return m2C;
    }
    void fn_800289B8(unsigned long i, const UnkVec3& start, const UnkVec3& end) {
        unsigned long count;
        UnkTrail* trail = fn_800289A8(count)[i];
        trail->m8 = start;
        trail->m14 = end;
    }
    void fn_80028A20(unsigned char i, bool value, bool reset) {
        unsigned long count;
        UnkTrail* trail = fn_800289A8(count)[i];
        bool old = trail->m20.fn_8001BA24(0);
        if (old != value) {
            trail->m20.fn_8001BA44(0, value);
            trail->m28 = trail->m40;
            if (value) {
                fn_80028AD4(trail);
            } else if (reset == true) {
                fn_80028AD4(trail);
            }
        }
    }
    // Spreads the rows between the start and the end
    void fn_80028AD4(UnkTrail* trail) {
        UnkVec3 start(lbl_80518EA4);
        UnkVec3 end(lbl_80518EA4);
        if (fn_80028D7C() == 0) {
            CAnimatedNode* node = (CAnimatedNode*)mC;
            start = node->fn_80250114(trail->m4).fn_800107B8();
            node->fn_800288DC().fn_80261114(&start, start, 1);
            end = node->fn_80250114(trail->m5).fn_800107B8();
            node->fn_800288DC().fn_80261114(&end, end, 1);
        } else if (fn_80028D7C() == 1) {
            start = trail->m8;
            end = trail->m14;
        } else if (fn_80028D7C() == 2) {
            trail->m2C->fn_8025244C(&start);
            trail->m30->fn_8025244C(&end);
        }
        UnkVec3 step;
        for (unsigned char i = 0; i < trail->m40; i++) {
            trail->m0[i] = start;
            trail->m0[i + trail->m40 * (trail->m34 - 1)] = end;
        }
        step.fn_80027E7C(end, start);
        float length = step.fn_800157E4() / (trail->m34 - 1);
        step.fn_8001069C();
        step.fn_80015800(length);
        for (unsigned char row = 1; row < trail->m34 - 1; row++) {
            for (unsigned char i = 0; i < trail->m40; i++) {
                trail->m0[i + row * trail->m40] = trail->m0[(row - 1) * trail->m40];
                trail->m0[i + row * trail->m40] += step;
            }
        }
    }
    int fn_80028D7C(); // where the ends come from
    unsigned long fn_80028D74() { return m30; }

    char m14[0x18];
    UnkTrail** m2C;
    unsigned long m30;
};

#include "game/CTrailNodeFx.inl"

#endif
