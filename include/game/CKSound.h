#ifndef GAME_CKSOUND_H
#define GAME_CKSOUND_H

#include "game/IKSerializable.h"

class CSGLeaf;

// Class name from RTTI (.sdata 0x805CBB30).
class CKSound : public IKSerializable {
public:
    void fn_802FFFDC(bool loop);
    void fn_802FFFEC(float value);
    void fn_80300038(int);
    void fn_8030009C(CSGLeaf* node); // plays it from a node
};

#endif
