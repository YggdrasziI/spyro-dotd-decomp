#ifndef GAME_UNKENDIAN_H
#define GAME_UNKENDIAN_H

// In-place byte swaps of little-endian file data.

inline void fn_8000CF90(unsigned long* data, int count) {
    while (count != 0) {
        *data = __lwbrx(data, 0);
        data++;
        count--;
    }
}

inline void fn_8000D7E8(unsigned short* data, int count) {
    while (count != 0) {
        *data = __lhbrx(data, 0);
        data++;
        count--;
    }
}

inline void fn_8000DE0C(unsigned long* data) { *data = __lwbrx(data, 0); }

inline void fn_80016B70(unsigned short* data) { *data = __lhbrx(data, 0); }

#endif
