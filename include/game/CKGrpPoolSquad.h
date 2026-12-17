#ifndef GAME_CKGRPPOOLSQUAD_H
#define GAME_CKGRPPOOLSQUAD_H

#include "game/IKGroup.h"
#include "game/UnkVector.h"

// Class name from RTTI (.sdata 0x805CA290). Group the enemies are taken from.
// vtable 0x804C95E0
class CKGrpPoolSquad : public IKGroup<IKHook> {
public:
    void*& fn_80015194(unsigned long i) { return m30.fn_8000FBF8(i); }

    int m2C;
    UnkVector<void*, 1> m30;
};

#endif
