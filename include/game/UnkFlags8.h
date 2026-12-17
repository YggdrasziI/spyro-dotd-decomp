#ifndef GAME_UNKFLAGS8_H
#define GAME_UNKFLAGS8_H

// 8 flags.
class UnkFlags8 {
public:
    bool fn_8001BA24(int bit) const { return (m0 & (1 << bit)) != 0; }
    void fn_8001BA44(int bit, bool value) {
        m0 &= ~(1 << bit);
        m0 |= value << bit;
    }

    unsigned char fn_8001ECE8(int shift, int width) const { // field
        return (m0 >> shift) & ~(0xFF << width);
    }
    unsigned char* fn_80021FEC() { return &m0; }

    unsigned char m0;
};

#endif
