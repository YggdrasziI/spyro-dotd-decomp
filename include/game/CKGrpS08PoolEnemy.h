#ifndef GAME_CKGRPS08POOLENEMY_H
#define GAME_CKGRPS08POOLENEMY_H

#include "game/CKGrpPoolSquad.h"
#include "game/UnkVector.h"

class UnkPoolObject;

// Class name from RTTI (.rodata 0x804B8A60) and from its registration (0x804B8A84).
// vtable 0x804C9108
class CKGrpS08PoolEnemy : public CKGrpPoolSquad {
public:
    CKGrpS08PoolEnemy() {}
    virtual ~CKGrpS08PoolEnemy() {}
    virtual int vfC(unsigned long id) {
        if (id == 0xb44) {
            return 1;
        }
        return CKGrpPoolSquad::vfC(id);
    }
    virtual void vf14();
    virtual int vf18() { return 4; }
    virtual unsigned long vf1C() { return 45; }
    virtual int vf28(int mode);
    virtual int vf2C(UnkStream* stream, int mode);
    virtual int vf30(UnkStream* stream, int mode);
    virtual int vf34(int mode);
    virtual int vfBC();
    virtual int vfD0() { return 0; }
    virtual int vfF0() { return 45; }

    UnkVector<UnkPoolObject*, 1> m3C;
};

#endif
