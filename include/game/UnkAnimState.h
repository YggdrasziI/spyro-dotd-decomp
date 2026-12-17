#ifndef GAME_UNKANIMSTATE_H
#define GAME_UNKANIMSTATE_H

// State of an animation; its real class is unknown.
class UnkAnimState {
public:
    float fn_80034768() { return m54; }

    char m0[0x54];
    float m54; // time
};

#endif
