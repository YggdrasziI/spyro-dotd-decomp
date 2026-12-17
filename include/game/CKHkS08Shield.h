#ifndef GAME_CKHKS08SHIELD_H
#define GAME_CKHKS08SHIELD_H

#include "game/IKHook.h"

// Shield of an enemy. Class name from RTTI (.sdata 0x805CA300) and the registration at
// 0x800294C8. vtable 0x804C9E18
class CKHkS08Shield : public IKHook {
public:
    enum { CLASS_ID = 0x2f82 };

    CKHkS08Shield() {}
    virtual int vfC(unsigned long id) {
        if (id == 0x2f82) {
            return 1;
        }
        return IKHook::vfC(id);
    }
    virtual int vf18() { return 2; }
    virtual unsigned long vf1C() { return 190; }
    unsigned long fn_80029380() { return m20; }
    virtual ~CKHkS08Shield() {}
    virtual void vf14();
    virtual int vf20(unsigned long message, void* data);
    virtual int vf28(int mode);
    virtual int vf2C(UnkStream* stream, int mode);
    virtual int vf30(UnkStream* stream, int mode);
    virtual int vf34(int mode);
    virtual void vf54();
    virtual void vf6C();
    virtual void vf74();
    virtual void vf7C();
    virtual void vf80(UnkTimes* times);
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC();
    virtual void vfD0();

    unsigned long m20; // its group among those of CKGrpS08Enemy
};

#endif
