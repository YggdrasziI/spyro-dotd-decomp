#ifndef GAME_IKFXDATA_H
#define GAME_IKFXDATA_H

#include "game/IKSerializable.h"

// Class name from RTTI (.sdata 0x805CA6D8), which also gives a base IKComponent between the
// two. vtable 0x804E8BD8
class IKFxData : public IKSerializable {
public:
    virtual int vf54();
    virtual int vf58() = 0; // class id of the effects it describes
    virtual int vf5C() { return m4; }

    int m4;
};

#endif
