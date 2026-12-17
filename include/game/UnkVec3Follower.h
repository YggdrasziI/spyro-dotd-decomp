#ifndef GAME_UNKVEC3FOLLOWER_H
#define GAME_UNKVEC3FOLLOWER_H

#include "game/UnkMath.h"
#include "game/UnkVec3.h"

extern "C" float fn_8020A254(float value); // inverse of the square root

// Position that goes to another one at a constant speed; its real class is unknown.
class UnkVec3Follower {
public:
    UnkVec3Follower() {}
    ~UnkVec3Follower() {}
    void fn_80034AB0(const UnkVec3& value) { mC = value; }
    void fn_80034AB8(const UnkVec3& value) { m0 = value; }
    void fn_80034ABC(float value) { m18 = value; }
    // Moves the position, returns it
    const UnkVec3& fn_80034AC4(float time) {
        if (mC != m0) {
            UnkVec3 step;
            time = m18 * time;
            step.fn_80010668(m0, mC);
            float length = step.fn_8001B2B0();
            if (length < fn_8002846C(time)) {
                mC = m0;
            } else {
                mC.fn_80015828(step, time * fn_8020A254(length));
            }
        }
        return mC;
    }

    UnkVec3 m0; // target
    UnkVec3 mC; // position
    float m18;  // speed
};

// Time brought back between 0 and a period
inline float fn_80034B98(float value, float period) {
    while (value < 0.0f) {
        value += period;
    }
    while (value >= period) {
        value -= period;
    }
    return value;
}

#endif
