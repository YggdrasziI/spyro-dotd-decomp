#ifndef GAME_UNKFLAGS16_H
#define GAME_UNKFLAGS16_H

// 16 flags.
class UnkFlags16 {
public:
    bool fn_800285B8(int bit) const { return (m0 & (1 << bit)) != 0; }

    unsigned short m0;
};

#endif
