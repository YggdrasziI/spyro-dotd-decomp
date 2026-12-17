#ifndef GAME_UNKFLAGS32_H
#define GAME_UNKFLAGS32_H

// 32-bit counterpart of UnkFlags.
class UnkFlags32 {
public:
    UnkFlags32() {}
    ~UnkFlags32() {}
    unsigned long* fn_8000DE18() { return &m0; }

    unsigned long m0;
};

#endif
