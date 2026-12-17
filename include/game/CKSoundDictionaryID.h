#ifndef GAME_CKSOUNDDICTIONARYID_H
#define GAME_CKSOUNDDICTIONARYID_H

#include "game/IKSerializable.h"

class CKSound;

// Class name from RTTI (.sdata 0x805CBB40). vtable 0x804ED760
class CKSoundDictionaryID : public IKSerializable {
public:
    CKSound* fn_80301118(unsigned long i);
    unsigned long fn_800288BC() { return m8; }

    CKSound** m4;
    unsigned long m8;
};

#endif
