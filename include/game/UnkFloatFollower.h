#ifndef GAME_UNKFLOATFOLLOWER_H
#define GAME_UNKFLOATFOLLOWER_H

// Value that goes to another one at a constant speed; its real class is unknown.
class UnkFloatFollower {
public:
    UnkFloatFollower() {
        m0 = 0.0f;
        m4 = 0.0f;
        m8 = 0.0f;
    }
    void fn_8003492C(float value) { m8 = value; }
    void fn_80034934(float value) { m0 = value; }
    void fn_8003493C(float value) { m4 = value; }
    ~UnkFloatFollower();
    float fn_80262730(float time); // moves the value, returns it

    float m0; // target
    float m4; // speed
    float m8; // value
};

#include "game/UnkFloatFollower.inl"

#endif
