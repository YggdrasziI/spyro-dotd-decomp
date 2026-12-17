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
    virtual int vf2C(UnkStream* stream, int mode);
    virtual int vf30(UnkStream* stream, int mode);
    virtual int vf34(int mode);
    virtual int vfBC();
    virtual int vfD0() { return 0; }
    virtual int vfF0() { return 46; }

    float fn_8002A914() { return m30; }
    float fn_8002A91C() { return m2C; }
    float fn_8002A924() { return m34; }
    float fn_8002A92C() { return m38; }
    float fn_8002A934() { return m3C; }
    float fn_8002A93C() { return m44; }
    float fn_8002A944() { return m40; }
    float fn_8002A94C() { return m48; }
    float fn_8002A954() { return m4C; }

    float m2C; // weight of a weapon
    float m30; // gravity
    float m34; // speeds of rotation
    float m38;
    float m3C;
    float m40; // smallest angle above the ground of a thrown weapon
    float m44; // time before a weapon on the ground disappears
    float m48; // strength given to a thrown weapon
    float m4C; // time it lasts
    float m50;
};

#endif
