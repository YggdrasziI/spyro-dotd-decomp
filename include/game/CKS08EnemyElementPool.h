#ifndef GAME_CKS08ENEMYELEMENTPOOL_H
#define GAME_CKS08ENEMYELEMENTPOOL_H

#include "game/CKS08EnemyElement.h"
#include "game/IKSerializable.h"
#include "game/UnkVector.h"

// Class name from RTTI (.rodata 0x804B8AE8) and from its registration (0x804B8B00).
// vtable 0x804C9438
class CKS08EnemyElementPool : public IKSerializable {
public:
    CKS08EnemyElementPool() {}
    virtual ~CKS08EnemyElementPool() {}
    virtual int vfC(unsigned long id) {
        if (id == 0x7a4c) {
            return 1;
        }
        return IKSerializable::vfC(id);
    }
    virtual void vf14();
    virtual int vf18() { return 12; }
    virtual unsigned long vf1C() { return 489; }
    virtual int vf28(int mode);
    virtual int vf2C(UnkStream* stream, int mode);
    virtual int vf30(UnkStream* stream, int mode);
    virtual int vf34(int mode);
    virtual int vf54() { return 489; }

    unsigned long fn_8004600C() { return m4.fn_8000D9E4(); }
    CKS08EnemyElement* fn_80046014(unsigned long i) { return m4.fn_8000FBF8(i); }

    UnkVector<CKS08EnemyElement*, 1> m4;
    bool m10;
    long m14;
    float m18;
    float m1C;
    void* m20;
};

#endif
