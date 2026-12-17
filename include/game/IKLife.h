#ifndef GAME_IKLIFE_H
#define GAME_IKLIFE_H

#include "game/CSPriorityBaseNode.h"
#include "game/IKUpdatable.h"
#include "game/UnkFlags32.h"

// Class name from RTTI (.sdata2 0x805CECF8). vtable 0x804C863C
class IKLife : public IKUpdatable, public CSPriorityBaseNodeClassNameNextUpdatableLife<IKLife*> {
public:
    IKLife() {}
    virtual ~IKLife() {}
    virtual int vfC(unsigned long id);
    virtual int vf28(int mode);
    virtual int vf2C(UnkStream* stream, int mode);
    virtual int vf30(UnkStream* stream, int mode);
    virtual int vf34(int mode);
    virtual void vf8C();
    virtual void vf90();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0() = 0;
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();

    void fn_80027DBC();
    bool fn_80010B50();
    bool fn_8001F378();
    bool fn_8001F384();

    UnkFlags32 mC;
    int m10;
};

#include "game/IKLife.inl"

#endif
