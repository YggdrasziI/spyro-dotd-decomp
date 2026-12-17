#ifndef GAME_UNKFLAGS_H
#define GAME_UNKFLAGS_H

// 16-bit value read from the stream through its address.
class UnkFlags {
public:
    UnkFlags() {}
    ~UnkFlags() {}
    unsigned short* fn_8000D710() { return &m0; }
    unsigned short fn_800108F8(int shift, int width) const; // field

    unsigned short m0;
};

#include "game/UnkFlags.inl"

#endif
