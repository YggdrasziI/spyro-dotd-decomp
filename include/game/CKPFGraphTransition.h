#ifndef GAME_CKPFGRAPHTRANSITION_H
#define GAME_CKPFGRAPHTRANSITION_H

#include "game/IKSerializable.h"
#include "game/UnkFlags32.h"

class UnkPathFilter;

// Way between two sectors. Class name from RTTI (.sdata 0x805CB8E8). vtable 0x804EB288
class CKPFGraphTransition : public IKSerializable {
public:
    int fn_802D0FB0(UnkPathFilter& filter); // the object can take it
    bool fn_80028204() { return m4.fn_8001089C(0); }
    bool fn_80028210() { return m4.fn_800108B8(2); }

    UnkFlags32 m4;
};

#endif
