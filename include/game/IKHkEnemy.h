#ifndef GAME_IKHKENEMY_H
#define GAME_IKHKENEMY_H

#include "game/IKHook.h"

// After IKHook.h: the order of the classes gives the order of the vtables.
#include "game/CKEnemyAnimControlParams.h"
#include "game/CKEnemySectorCpnt.h"
#include "game/CKHkSquadCpnt.h"
#include "game/CKPathFindingCpnt.h"
#include "game/CKSrvAvoidance.h"
#include "game/UnkEnemyShape.h"
#include "game/UnkAvoider.h"
#include "game/UnkContact.h"
#include "game/UnkServices.h"
#include "game/UnkShadowState.h"

class CKDynamicBoundingSphere;
class CKGrpSquad;
class CKShadowCpnt;
class CParticlesNodeFx;
class CTrailNodeFx;
class IKBoundingVolume;
class IKGrpEnemy;
class UnkHeroes;
class UnkHookZone;

// Where a node is attached.
struct UnkLink {
    unsigned char m0; // kind of parent: scene, hook, animated node, node, hot spot
    unsigned char m1; // which one
};

// Description of a sphere that moves with the enemy (0xC bytes).
struct UnkEnemySphere {
    unsigned short m0; // what it can touch
    unsigned long m4;  // kind
    UnkLink m8;
};

// Object at 0x188 of an enemy; its real class is unknown.
struct UnkEnemyParams {
    char m0[8];
    UnkEnemyShape m8;
    char m88[0x2C];
    float mB4;
};

// Argument of fn_800263AC; its real class is unknown. The vtable comes after its first field.
struct UnkEnemyAnim {
    int m0;
    virtual unsigned long vf8();
    virtual unsigned long vfC();
};

// Class name from RTTI (.sdata 0x805CA2E0). vtable 0x804C9C70
class IKHkEnemy : public IKHook {
public:
    enum { CLASS_ID = 0x1402 };

    IKHkEnemy();
    virtual int vfC(unsigned long id) {
        if (id == 0x1402) {
            return 1;
        }
        return IKHook::vfC(id);
    }
    virtual ~IKHkEnemy() {}
    virtual void vf14();
    virtual int vf18() { return 2; }
    virtual unsigned long vf1C() { return 80; }
    virtual int vf20(unsigned long message, void* data);
    virtual int vf28(int mode);
    virtual int vf2C(UnkStream* stream, int mode);
    virtual int vf30(UnkStream* stream, int mode);
    virtual int vf34(int mode);
    virtual void vf54();
    virtual void vf6C();
    virtual void vf74() {}
    virtual void vf7C() {}
    virtual void vf80(UnkTimes* times);
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC();
    virtual void vfD0();
    virtual void vfD4();
    virtual void vfD8() {}
    virtual int vfDC(CKGrpSquad* group) { return 1; }
    virtual void vfE0(UnkVec3 position, UnkVec3 direction, unsigned char);
    virtual int vfE4();
    virtual void vfE8();
    virtual CGround* vfEC() { return m80.fn_8001B650(); }
    virtual CKHkSquadCpnt* vfF0() = 0;
    virtual void vfF4(unsigned char i);
    virtual void vfF8(unsigned char i);
    virtual void vfFC(unsigned char list);
    virtual void vf100(unsigned char list);
    virtual void vf104(unsigned char list, unsigned short flags);
    virtual void vf108(unsigned char list, unsigned short flags);
    virtual void vf10C(unsigned char i);
    virtual void vf110(unsigned char i);
    virtual void vf114(unsigned char i, unsigned short flags);
    virtual void vf118(unsigned char i, unsigned short flags);
    virtual void vf11C(unsigned char i, const UnkVec3& start, const UnkVec3& end);
    virtual void vf120(unsigned char i);
    virtual void vf124(unsigned char i, const UnkVec3& start, const UnkVec3& end);
    virtual void vf128();

    IKGrpEnemy* fn_80025CEC();
    UnkHeroes* fn_80025D14();
    void fn_80025D3C();
    void fn_80025DD0();
    void fn_80026198(unsigned long i, UnkVec3 position, const UnkVec3* direction,
                     bool start);
    void fn_8002621C(unsigned long i, int, bool loop, CSGLeaf* node, float);
    void fn_800262D0(unsigned long i);
    void fn_80026330();
    unsigned long fn_800263AC(unsigned long id, UnkEnemyAnim* animation);
    void fn_8002699C(CSGLeaf* node, const UnkLink& link);
    void fn_80026AFC(UnkFollower* follower, const UnkLink& link);
    void fn_80026BBC(CSGLeaf* node);
    void fn_80026C18(CSGLeaf* node);
    void fn_80026D20();
    void fn_80027040();
    unsigned long fn_800272F4();
    void fn_80027350();

    unsigned char fn_800345C8() { return m6C; }
    UnkVec3& fn_800345D0() { return m134; }
    IKHkEnemy* fn_80015114() { return mB8; }
    void fn_80015124(unsigned long place) { m1B4 = place; }
    void fn_8001512C(void* value) { m188 = (UnkEnemyParams*)value; }
    void fn_80015134(CKGrpSquad* group) { m168 = group; }
    void fn_8001513C(bool value) { mC.fn_800108D8(4, value); }
    bool fn_80015150() { return mC.fn_800108B8(5); }
    bool fn_8001515C() { return mC.fn_800108B8(3); }
    bool fn_80015168() { return mC.fn_800108B8(4); }
    void fn_80015174(bool value) { mC.fn_800108D8(5, value); }
    CKGrpSquad* fn_80015184() { return m168; }
    void fn_8003F6AC();
    const UnkVec3& fn_80016D9C() { return m134; }
    void fn_80027F7C(bool value) { mC.fn_800108D8(6, value); }
    bool fn_80027F8C() { return mC.fn_800108B8(7); }
    UnkEnemyShape* fn_80027F98() { return &m188->m8; }
    UnkEnemyParams* fn_80027FA4() { return m188; }
    void fn_80027FAC(bool value) {
        if (value) {
            fn_800281E0()->fn_80263B7C(&m16C);
        } else {
            fn_800281E0()->fn_80263BE8(&m16C);
        }
    }
    void fn_80027FF8(bool value) { mC.fn_800108D8(3, value); }
    void fn_80028008(bool value) { mC.fn_800108D8(7, value); }
    CKEnemySectorCpnt* fn_80028018() { return m18C[fn_800272F4()]; }
    void fn_80028050(const UnkVec3& position) { m134 = position; }
    CKEnemySectorCpnt* fn_80028058(unsigned long i) { return m18C[i]; }

    UnkLink* m20;           // of the animated nodes of the sector
    UnkLink* m24;           // of its nodes
    UnkLink* m28;           // of its followers
    IKBoundingVolume** m2C; // volumes
    unsigned char m30;      // number of lists of volumes
    unsigned char* m34;     // number of volumes of each list
    unsigned char* m38;     // first volume of each list
    UnkVec3* m3C;           // offsets of the volumes
    UnkLink* m40;           // of the volumes
    CKDynamicBoundingSphere** m44;
    UnkEnemySphere* m48;
    float* m4C;   // radii of the spheres
    UnkVec3* m50; // their offsets
    CParticlesNodeFx** m54;
    UnkLink* m58;
    CTrailNodeFx** m5C;
    signed char* m60; // trail in use of each m5C, -1 when none
    UnkHookZone** m64;
    UnkLink* m68;
    unsigned char m6C; // kind of enemy
    UnkContactTest m70;
    UnkContact m80;
    int mAC;
    float mB0;
    int mB4;
    IKHkEnemy* mB8; // next enemy of the group it comes from
    CKPathFindingCpnt mBC;
    UnkVec3 m134; // position
    UnkVec3 m140; // previous position
    bool m14C;    // on an object that moves
    UnkMatrix* m150;
    float m154; // angle
    UnkVec3 m158;
    CKEnemyAnimControlParams** m164;
    CKGrpSquad* m168;
    UnkAvoider m16C;
    int m184;
    UnkEnemyParams* m188;
    CKEnemySectorCpnt** m18C; // one for each sector
    UnkShadowState m190;
    CKShadowCpnt* m1B0;
    unsigned long m1B4;
};

#endif
