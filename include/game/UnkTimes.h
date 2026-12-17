#ifndef GAME_UNKTIMES_H
#define GAME_UNKTIMES_H

// Argument of many update methods: an array of time steps (4 is a guess).
struct UnkTimes {
    float fn_8000CFB0(int i) { return m1C[i]; }

    char m0[0x1C];
    float m1C[4];
};

#endif
