#ifndef GAME_CKS08ENEMYATTACK_H
#define GAME_CKS08ENEMYATTACK_H

#include "game/IKSerializable.h"
#include "game/UnkArray.h"
#include "game/UnkAttackValues.h"

class CKProjectileAccessor;

// Description of an attack of an enemy. Class name from RTTI (.sdata 0x805CA310) and the
// registration at 0x8002B134. vtable 0x804CA0A8
class CKS08EnemyAttack : public IKSerializable {
public:
    enum { CLASS_ID = 0x990c };

    CKS08EnemyAttack();
    virtual ~CKS08EnemyAttack();
    virtual int vfC(unsigned long id) {
        if (id == 0x990c) {
            return 1;
        }
        return IKSerializable::vfC(id);
    }
    virtual int vf18() { return 12; }
    virtual unsigned long vf1C() { return 612; }
    virtual void vf14();
    virtual int vf28(int mode);
    virtual int vf2C(UnkStream* stream, int mode);
    virtual int vf30(UnkStream* stream, int mode);
    virtual int vf34(int mode);

    unsigned long m4; // kind of enemy
    unsigned long m8;
    float mC;
    float m10;
    float m14;
    bool m18;
    float m1C;
    void* m20; // another object
    long m24;
    UnkAttackValues m28;
    CKProjectileAccessor* m40;
    float m44;
    UnkArray<bool, 1> m48; // one for each trail of the enemy
    UnkArray<bool, 1> m54; // one for each sphere of the enemy
    float m60;
    unsigned long m64;
    float m68;
    bool m6C;
};

#endif
