#ifndef GAME_CKGRPPOOLSQUAD_H
#define GAME_CKGRPPOOLSQUAD_H

#include "game/IKGroup.h"
#include "game/UnkVector.h"

// Class name from RTTI (.sdata 0x805CA290) and from its registration (0x804B8B40). Group the
// enemies are taken from. vtable 0x804C95E0
class CKGrpPoolSquad : public IKGroup<IKHook> {
public:
    CKGrpPoolSquad() {}
    virtual ~CKGrpPoolSquad() {}
    virtual int vfC(unsigned long id) {
        if (id == 0xb04) {
            return 1;
        }
        return IKGroup<IKHook>::vfC(id);
    }
    virtual void vf14();
    virtual int vf18() { return 4; }
    virtual unsigned long vf1C() { return 44; }
    virtual int vf28(int mode);
    virtual int vf2C(UnkStream* stream, int mode);
    virtual int vf30(UnkStream* stream, int mode);
    virtual int vf34(int mode);
    virtual int vfBC();
    virtual int vfD0() { return 0; }

    IKSerializable*& fn_80015194(unsigned long i) { return m30.fn_8000FBF8(i); }

    unsigned char m2C;
    UnkVector<IKSerializable*, 5> m30; // one for each kind of enemy
};

#endif
