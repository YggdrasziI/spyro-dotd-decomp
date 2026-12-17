#ifndef GAME_CKFIGHTZONESECTORGRPROOT_H
#define GAME_CKFIGHTZONESECTORGRPROOT_H

#include "game/IKGroup.h"

// Class name from RTTI (.rodata 0x804B8B60) and from its registration (0x804B8B7C). Its
// groups are the fight zones. vtable 0x804C9768
class CKFightZoneSectorGrpRoot : public IKGroup<IKHook> {
public:
    CKFightZoneSectorGrpRoot();
    virtual ~CKFightZoneSectorGrpRoot();
    virtual int vfC(unsigned long id) {
        if (id == 0x1904) {
            return 1;
        }
        return IKGroup<IKHook>::vfC(id);
    }
    virtual void vf14();
    virtual int vf18() { return 4; }
    virtual unsigned long vf1C() { return 100; }
    virtual int vf28(int mode);
    virtual int vf2C(UnkStream* stream, int mode);
    virtual int vf30(UnkStream* stream, int mode);
    virtual int vf34(int mode);
    virtual void vf54();
    virtual void vf58();
    virtual void vf6C();
    virtual void vf74();
    virtual void vf7C();
    virtual void vf80(UnkTimes* times);
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual int vfBC();
    virtual int vfD0() { return 0; }
};

#endif
