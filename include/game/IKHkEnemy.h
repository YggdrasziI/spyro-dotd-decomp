#ifndef GAME_IKHKENEMY_H
#define GAME_IKHKENEMY_H

#include "game/CKHkSquadCpnt.h"
#include "game/IKHook.h"

class CKGrpSquad;

// Class name from RTTI (.sdata 0x805CA2E0). Of its virtual functions, only vfF0 is known.
class IKHkEnemy : public IKHook {
public:
    enum { CLASS_ID = 0x1402 };

    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0();
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC();
    virtual void vfD0();
    virtual void vfD4();
    virtual void vfD8() {}
    virtual int vfDC(CKGrpSquad* group) { return 1; }
    virtual void vfE0(UnkVec3 position, UnkVec3 direction, unsigned char);
    virtual void vfE4();
    virtual void vfE8();
    virtual void vfEC();
    virtual CKHkSquadCpnt* vfF0();
    virtual void vfF4();
    virtual void vfF8();
    virtual void vfFC();
    virtual void vf100();
    virtual void vf104();
    virtual void vf108();
    virtual void vf10C();
    virtual void vf110();
    virtual void vf114();
    virtual void vf118();
    virtual void vf11C();
    virtual void vf120();
    virtual void vf124();
    virtual void vf128();

    IKHkEnemy* fn_80015114() { return mB8; }
    void fn_80015124(unsigned long place) { m1B4 = place; }
    void fn_8001512C(void* value) { m188 = value; }
    void fn_80015134(CKGrpSquad* group) { m168 = group; }
    void fn_8001513C(bool value) { mC.fn_800108D8(4, value); }
    bool fn_80015150() { return mC.fn_800108B8(5); }
    bool fn_8001515C() { return mC.fn_800108B8(3); }
    bool fn_80015168() { return mC.fn_800108B8(4); }
    void fn_80015174(bool value) { mC.fn_800108D8(5, value); }
    CKGrpSquad* fn_80015184() { return m168; }
    void fn_8003F6AC();
    const UnkVec3& fn_80016D9C() { return m134; }

    char m20[0xB8 - 0x20];
    IKHkEnemy* mB8; // next enemy of the group it comes from
    char mBC[0x134 - 0xBC];
    UnkVec3 m134;
    char m140[0x168 - 0x140];
    CKGrpSquad* m168;
    char m16C[0x188 - 0x16C];
    void* m188;
    char m18C[0x1B4 - 0x18C];
    unsigned long m1B4;
};

#endif
