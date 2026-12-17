#ifndef GAME_CKGRPS08WEAPONPOOL_H
#define GAME_CKGRPS08WEAPONPOOL_H

#include "game/IKGroup.h"

// Class name from RTTI (.rodata 0x804B8A98) and from its registration (0x804B8AAC).
// vtable 0x804C9290
class CKGrpS08WeaponPool : public IKGroup<IKHook> {
public:
    CKGrpS08WeaponPool() {}
    virtual ~CKGrpS08WeaponPool() {}
    virtual int vfC(unsigned long id) {
        if (id == 0xb84) {
            return 1;
        }
        return IKGroup<IKHook>::vfC(id);
    }
    virtual void vf14();
    virtual int vf18() { return 4; }
    virtual unsigned long vf1C() { return 46; }
    virtual int vf28(int mode);
    virtual int vf2C(UnkStream* stream);
    virtual int vf30(UnkStream* stream, int mode);
    virtual int vf34(int mode);
    virtual int vfBC();
    virtual int vfD0() { return 0; }
    virtual int vfF0() { return 46; }

    float m2C;
    float m30;
    float m34;
    float m38;
    float m3C;
    float m40;
    float m44;
    float m48;
    float m4C;
    float m50;
};

#endif
