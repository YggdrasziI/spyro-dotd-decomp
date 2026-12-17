#ifndef GAME_CPARTICLESNODEFX_H
#define GAME_CPARTICLESNODEFX_H

#include "game/INodeFx.h"

// Points and directions a particle starts from.
struct UnkParticlesData {
    char m0[0x10];
    UnkVec3* m10; // positions
    UnkVec3* m14; // directions
};

struct UnkParticlesState {
    int m0;
    unsigned long m4; // flags
};

// Class name from RTTI (.sdata 0x805CB3A0).
class CParticlesNodeFx : public INodeFx {
public:
    // Adds a starting point
    bool fn_80028658(const UnkVec3& position, const UnkVec3* direction) {
        bool result = false;
        if (m50 < 0x40) {
            fn_800286E0(m50, position);
            if (direction != 0) {
                fn_80028754(m50, *direction);
            }
            fn_80028894();
            m50++;
            result = true;
        }
        return result;
    }
    void fn_800286E0(unsigned long i, const UnkVec3& position) {
        fn_80028728()[i].fn_8001B26C(position);
    }
    UnkVec3* fn_80028728() { return fn_8002874C()->m10; }
    UnkParticlesData* fn_8002874C() { return m54; }
    void fn_80028754(unsigned long i, const UnkVec3& direction) {
        fn_8002879C()[i].fn_8001B26C(direction);
    }
    UnkVec3* fn_8002879C() { return fn_8002874C()->m14; }
    void fn_800287C0() {
        m10.fn_800108D8(9, true);
        fn_80028804(true);
    }
    void fn_80028804(bool value) {
        m10.fn_800108D8(10, value);
        fn_800288A4(false);
        if (value == true) {
            fn_8002888C(0.0f);
            m58->m4 |= 0xA;
        } else {
            m58->m4 &= ~8;
        }
    }
    void fn_8002888C(float time) { m4C = time; }

    float m4C;
    unsigned char m50; // number of starting points
    UnkParticlesData* m54;
    UnkParticlesState* m58;
};

#endif
