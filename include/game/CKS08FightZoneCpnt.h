#ifndef GAME_CKS08FIGHTZONECPNT_H
#define GAME_CKS08FIGHTZONECPNT_H

#include "game/CKFightZoneCpnt.h"
#include "game/UnkArray.h"
#include "game/UnkVector.h"

class CKHkContextualMeca;
class CKHkS08CristalReceiver;
class CKHkS08CrumblyZoneMultiState;
class CKHkS08FogHorn;
class IKHkEnemy;
class IKHkTransportableObject;
class IKHook;
class UnkZoneTarget;

// Class name from RTTI (.rodata 0x804B8BB8) and from its registration (0x804B8BCC). Its m4
// says what ends the fight. vtable 0x804C9BD0
class CKS08FightZoneCpnt : public CKFightZoneCpnt {
public:
    CKS08FightZoneCpnt() {}
    virtual ~CKS08FightZoneCpnt() {}
    virtual int vfC(unsigned long id) {
        if (id == 0x1146) {
            return 1;
        }
        return CKFightZoneCpnt::vfC(id);
    }
    virtual void vf14();
    virtual int vf18() { return 6; }
    virtual unsigned long vf1C() { return 69; }
    virtual int vf28(int mode);
    virtual int vf2C(UnkStream* stream, int mode);
    virtual int vf30(UnkStream* stream, int mode);
    virtual int vf34(int mode);
    virtual void vf54(CKGrpSquad* group);
    virtual void vf58(CKGrpSquad* group);
    virtual void vf5C();
    virtual void vf60(UnkTimes* times);
    virtual void vf64();
    virtual void vf6C(int count);
    virtual int vf70();
    virtual int vf74() { return m30.fn_8000D9E4(); }
    virtual int vf78() { return mA8; }
    virtual void vf7C(int value);
    virtual void vf80(int);

    bool fn_800234CC(IKHkEnemy* enemy);
    IKHook* fn_80023B60();

    bool fn_800195FC() { return m10; }
    unsigned long fn_80019604() { return m4; }
    IKHkTransportableObject* fn_80034690() { return m94; }
    void fn_80034698(IKHkTransportableObject* object) { m94 = object; }
    float fn_800346A0() { return m48; }

    float mC;
    bool m10;
    int m14;
    float m18;
    float m1C;
    unsigned long m20;    // maximum number of attackers
    unsigned long m24[3]; // the same for each kind
    UnkVector<UnkZoneTarget*, 1> m30;
    unsigned long m3C;
    float m40; // duration of the fight
    float m44; // elapsed time
    float m48;
    CKHkContextualMeca* m4C;
    CKHkS08FogHorn* m50;
    IKHook* m54; // its class is unknown
    unsigned long m58;
    int m5C;
    float m60; // progress that changes the state of the squads
    UnkVector<CKHkS08CristalReceiver*, 1> m64;
    UnkArray<bool, 1> m70;
    UnkArray<bool, 1> m7C;
    UnkArray<bool, 1> m88;
    IKHkTransportableObject* m94;
    UnkVector<CKHkS08CrumblyZoneMultiState*, 1> m98;
    bool mA4; // no target remains
    int mA8;  // number of targets shown
    bool mAC;
};

#endif
