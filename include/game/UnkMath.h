#ifndef GAME_UNKMATH_H
#define GAME_UNKMATH_H

extern "C" float fn_8038F680(float value); // calls acos
extern "C" float fn_8038F724(float value); // calls cos

#define UNK_MAX(a, b) ((a) > (b) ? (a) : (b))

inline float fn_80015918(float value) { return fn_8038F680(value); }

// Absolute value
inline float fn_8001591C(float value) {
    *(unsigned long*)&value &= 0x7FFFFFFF;
    return value;
}

#endif
