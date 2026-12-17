#ifndef GAME_UNKSHORTARRAY_H
#define GAME_UNKSHORTARRAY_H

// Array with 16-bit indices.
template <typename T>
class UnkShortArray {
public:
    unsigned long fn_80028330() { return m4; }
    T fn_80028338(unsigned short i) { return m0[i]; }

    T* m0;
    unsigned long m4;
};

#endif
