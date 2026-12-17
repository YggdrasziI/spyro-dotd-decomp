#ifndef GAME_CKGRPS08SHIELDPOOL_H
#define GAME_CKGRPS08SHIELDPOOL_H

#include "game/IKGroup.h"

// Class name from RTTI (.rodata 0x804B8B18) and from its registration (0x804B8B2C).
// vtable 0x804C94A8
class CKGrpS08ShieldPool : public IKGroup<IKHook> {
public:
    CKGrpS08ShieldPool() {}
    virtual ~CKGrpS08ShieldPool() {}
    virtual int vfC(unsigned long id) {
        if (id == 0xd04) {
            return 1;
        }
        return IKGroup<IKHook>::vfC(id);
    }
    virtual void vf14();
    virtual int vf18() { return 4; }
    virtual unsigned long vf1C() { return 52; }
    virtual int vf28(int mode);
    virtual int vf2C(UnkStream* stream, int mode);
    virtual int vf30(UnkStream* stream, int mode);
    virtual int vf34(int mode);
    virtual int vfBC();
    virtual int vfD0() { return 0; }
    virtual int vfF0() { return 52; }
};

#endif
