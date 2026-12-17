#ifndef GAME_UNKMATH_H
#define GAME_UNKMATH_H

extern "C" float fn_8038F680(float value); // calls acos
extern "C" float fn_8038F724(float value); // calls cos

extern "C" unsigned short fn_8020A24C(); // calls rand

#define UNK_MIN(a, b) ((a) > (b) ? (b) : (a))
#define UNK_MAX(a, b) ((a) > (b) ? (a) : (b))

inline float fn_80015918(float value) { return fn_8038F680(value); }

// Smallest value
inline float fn_8002845C(float a, float b) {
    if (a < b) {
        return a;
    }
    return b;
}

// Square
inline float fn_8002846C(float value) { return value * value; }

// Value between two others
inline float fn_8002A95C(float smallest, float value, float largest) {
    return value <= smallest ? smallest : value >= largest ? largest : value;
}

// Absolute value
inline float fn_8001591C(float value) {
    *(unsigned long*)&value &= 0x7FFFFFFF;
    return value;
}

#endif
