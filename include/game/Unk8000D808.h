#ifndef GAME_UNK8000D808_H
#define GAME_UNK8000D808_H

#include "game/UnkVec3.h"
#include "game/UnkVector.h"

// Element (0x6C bytes) of the array at 0x58 of the class registered at 0x8000F428.
struct Unk8000D808 {
    Unk8000D808() {}
    ~Unk8000D808() {}

    char m0[0x20];
    UnkVec3 m20;
    char m2C[0x30];
    UnkVector<void*, 1> m5C;
    int m68;
};

#endif
