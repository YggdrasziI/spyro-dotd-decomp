#ifndef GAME_UNKFLAGS32_H
#define GAME_UNKFLAGS32_H

// 32-bit counterpart of UnkFlags.
class UnkFlags32 {
public:
    UnkFlags32() {}
    ~UnkFlags32() {}
    unsigned long* fn_8000DE18() { return &m0; }
    void fn_80010874(unsigned long value, int shift, int width);
    bool fn_8001089C(int bit) const;
    bool fn_800108B8(int bit) const;
    void fn_800108D8(int bit, bool value);
    void fn_800195C0();
    void fn_800195CC(int bit);
    void fn_800195E4(int bit);
    unsigned long fn_800279E0(int shift, int width) const;

    unsigned long m0;
};

#include "game/UnkFlags32.inl"

#endif
