// Unit 0x800294DC-0x8002AA08: CKHkS08Weapon, then the inline functions of its headers, one
// block per header. The static initializer (0x8002A984) comes last, with UnkFloat2.h.
// Bounds: start: first function that the static initializer registers; end: the static
// initializer is the last function of the unit.
// Real file name unknown.

#include "game/CKHkS08Weapon.h"
#include "game/CKGrpFightZone.h"
#include "game/CKGrpS08Enemy.h"
#include "game/CKGrpS08WeaponPool.h"
#include "game/CKHkDetectorGroup.h"
#include "game/CSGBranch.h"
#include "game/CSGHotSpot.h"
#include "game/UnkClassRegistry.h"
#include "game/UnkCollision.h"
#include "game/UnkFloat2.h"
#include "game/UnkGame.h"
#include "game/UnkGameGlobal.h"
#include "game/UnkLifeManager.h"
#include "game/UnkMath.h"
#include "game/UnkMessage.h"
#include "game/UnkServices.h"
#include "game/UnkTimes.h"

extern UnkVec3 lbl_80518E5C;

static void* fn_800294DC() { return new (1) CKHkS08Weapon; }

static void fn_80029510(void* object) { delete (CKHkS08Weapon*)object; }

static void* fn_80029530(int count, unsigned short* size) {
    if (size != 0) {
        *size = sizeof(CKHkS08Weapon);
    }
    return new (1) CKHkS08Weapon[count];
}

static void fn_80029594(void* objects) { delete[] (CKHkS08Weapon*)objects; }

static UnkClassEntry lbl_805CC7E8(2, 164, 3, fn_800294DC, fn_80029510, fn_80029530, fn_80029594,
                                  "CKHkS08Weapon");

// Number of ends of each kind of weapon.
static unsigned long lbl_804C9F28[9] = {0, 0, 0, 0, 2, 0, 0, 2, 0};

void CKHkS08Weapon::vf14() {
    IKHook::vf14();
    if (mAC != 0) {
        fn_801F4008(mAC);
        mAC = 0;
    }
}

int CKHkS08Weapon::vf20(unsigned long message, void* data) {
    return fn_80012A84(IKBaseClass::vf20(message, data), 1);
}

int CKHkS08Weapon::vf28(int mode) {
    IKHook::vf28(mode);
    return 1;
}

int CKHkS08Weapon::vf2C(UnkStream* stream, int mode) {
    IKHook::vf2C(stream, mode);
    stream->fn_8000DD78(&m20, 1);
    if (mode == 0) {
        stream->fn_8000DD78(&lbl_804C9F28[m20], 1);
        stream->fn_8002A88C(mAC, lbl_804C9F28[m20]);
    }
    return 1;
}

int CKHkS08Weapon::vf30(UnkStream* stream, int mode) {
    IKHook::vf30(stream, mode);
    stream->fn_8000D714(&m20, 1);
    if (mode == 0) {
        unsigned long count;
        stream->fn_8000D714(&count, 1);
        mAC = (CSGHotSpot**)fn_801F4068(4, lbl_804C9F28[m20]);
        stream->fn_80027DC0(mAC, count);
    }
    return 1;
}

int CKHkS08Weapon::vf34(int mode) {
    IKHook::vf34(mode);
    fn_8001084C()->fn_80015440(true);
    return 1;
}

void CKHkS08Weapon::vf54() {
    IKHook::vf54();
    fn_80029AEC();
}

// Puts its node at the root of the scene.
void CKHkS08Weapon::vf6C() {
    IKHook::vf6C();
    CSGBranch* root = fn_800281F8();
    if (fn_8001084C()->fn_8001B1B4() != root) {
        if (fn_8001084C()->fn_8001B1B4() != 0) {
            CSGLeaf* node = fn_8001084C();
            fn_8001084C()->fn_8001B1B4()->vf7C(node);
        }
        CSGLeaf* node = fn_8001084C();
        fn_800281F8()->vf74(node);
    }
}

void CKHkS08Weapon::vf74() { IKHook::vf74(); }

void CKHkS08Weapon::vf7C() { IKHook::vf7C(); }

void CKHkS08Weapon::vf80(UnkTimes* times) {
    IKHook::vf80(times);
    mB8.fn_8002A718(this, times);
}

void CKHkS08Weapon::vfC4() {}

// The weapon is used: it moves to the group of the weapons in use and appears.
void CKHkS08Weapon::vfC8() {
    UnkLifeManager* manager = fn_80012678();
    CKGrpS08Enemy* group = (CKGrpS08Enemy*)fn_80010544(-1)->fn_80010534();
    if (group->fn_8002A8D4(fn_8002A6D0())->vfB4()->fn_800293C4(this) == true) {
        manager->fn_80203A38(this, group->fn_8002A8FC(), group->fn_8002A8D4(fn_8002A6D0()), 0);
    }
    mA8 = true;
    mA9 = false;
    mAB = false;
    mB8.fn_8002A7A8(this, 0, 0xff);
    manager->fn_80203C38(this, true, group->fn_8002A8FC());
    fn_8001084C()->fn_80015440(false);
}

// The weapon goes back to its group and disappears.
void CKHkS08Weapon::vfCC() {
    UnkLifeManager* manager = fn_80012678();
    CKGrpS08Enemy* group = (CKGrpS08Enemy*)fn_80010544(-1)->fn_80010534();
    manager->fn_80203C38(this, false, group->fn_8002A8FC());
    if (group->fn_8002A8FC()->vfB4()->fn_800293C4(this) == true) {
        manager->fn_80203A38(this, group->fn_8002A8D4(fn_8002A6D0()), group->fn_8002A8FC(), 0);
    }
    fn_8001084C()->fn_80015440(true);
    mAA = false;
    mAB = false;
}

void CKHkS08Weapon::vfD0() {}

void CKHkS08Weapon::fn_80029AEC() {
    fn_80029B28();
    fn_80029B70();
    mB4 = 0;
}

void CKHkS08Weapon::fn_80029B28() {
    mC0[0] = (UnkStateMachine<IKHook>::State)&CKHkS08Weapon::fn_80029BD8;
    mC0[1] = (UnkStateMachine<IKHook>::State)&CKHkS08Weapon::fn_8002A0D0;
    mB8.fn_8002A838(mC0, 2);
}

void CKHkS08Weapon::fn_80029B70() {
    m6C.fn_800276F4(0.2f);
    m6C.fn_800276FC(1.0f);
    m6C.fn_80027704(false);
    m6C.fn_8002A700().fn_80027788(1, 2);
    m7C.fn_800276D4();
}

// State 0: the weapon is in the air.
unsigned char CKHkS08Weapon::fn_80029BD8(UnkTimes* times, int phase, unsigned char other) {
    switch (phase) {
        case 1:
            m24 = fn_8001084C()->fn_80010794();
            m30 = 0.0f;
            m58 = 0.0f;
            m34.fn_800157A4(m5C, lbl_80518E5C);
            m34.fn_8001069C();
            m34 = fn_8001084C()->fn_8001B6C4();
            m4C = UnkVec3(0.0f, 0.0f, 0.0f);
            m5C.y = -m5C.y;
            break;
        case 0: {
            UnkLifeManager* manager = fn_80012678();
            CKGrpS08Enemy* group = (CKGrpS08Enemy*)fn_80010544(-1)->fn_80010534();
            CKGrpS08WeaponPool* pool = group->fn_8002A8D4(fn_8002A6D0());
            if (!group->fn_80012ADC()->fn_8002A90C()->vfC8(m24)) {
                vfCC();
                vfD0();
                return 0xff;
            }
            if (lbl_804C9F28[m20] == 2 && mAC[0] != 0 && mAC[1] != 0) {
                UnkVec3 position;
                mAC[0]->fn_8025244C(&position);
                UnkCollision* collision = fn_8001B438();
                collision->fn_802BE9EC(m6C, m7C, position, 1);
                switch (m7C.fn_8001B648()) {
                    case 3:
                        vfCC();
                        vfD0();
                        return 0xff;
                    case 1:
                    case 2:
                        m24.y += m7C.fn_8001B658();
                        fn_8002A2EC();
                        mAB = true;
                        return 1;
                }
                mAC[1]->fn_8025244C(&position);
                collision->fn_802BE9EC(m6C, m7C, position, 1);
                switch (m7C.fn_8001B648()) {
                    case 3:
                        vfCC();
                        vfD0();
                        return 0xff;
                    case 1:
                    case 2:
                        m24.y += m7C.fn_8001B658();
                        fn_8002A2EC();
                        mAB = true;
                        return 1;
                }
            } else {
                vfCC();
                vfD0();
                return 0xff;
            }
            float time = times->fn_8000CFB0(0);
            m58 += time;
            m40 = UnkVec3(0.0f, -pool->fn_8002A914(), 0.0f);
            if (m58 < m68) {
                m40.fn_8001B238(m40, m5C, 1.0f / pool->fn_8002A91C());
            }
            m4C.fn_8001B238(m4C, m40, time);
            m24.fn_8001B238(m24, m4C, time);
            UnkMatrix& matrix = fn_8001084C()->fn_800107AC();
            matrix.fn_80261370(fn_8001084C()->fn_8001B6C4(),
                               57.29578f * (time * pool->fn_8002A924()));
            matrix.fn_80261370(fn_8001084C()->fn_8001B6D0(),
                               57.29578f * (time * pool->fn_8002A92C()));
            matrix.fn_80261370(fn_8001084C()->fn_8001B6DC(),
                               57.29578f * (time * pool->fn_8002A934()));
            fn_8002A2EC();
            break;
        }
        case 2:
            mAA = false;
            break;
    }
    return 0;
}

// State 1: the weapon is on the ground.
unsigned char CKHkS08Weapon::fn_8002A0D0(UnkTimes* times, int phase, unsigned char other) {
    switch (phase) {
        case 2:
            break;
        case 1: {
            fn_8001B438()->fn_802BE9EC(m6C, m7C, m24, 1);
            switch (m7C.fn_8001B648()) {
                case 0:
                    m24.y -= m7C.fn_8001B658();
                    break;
                case 1:
                case 2:
                    m24.y += m7C.fn_8001B658();
                    break;
            }
            UnkMatrix& matrix = fn_8001084C()->fn_800107AC();
            matrix.fn_80015960(lbl_80518E5C);
            UnkVec3 direction(matrix.fn_800107C0());
            direction.y = 0.0f;
            direction.fn_8001069C();
            matrix.fn_8001593C(direction);
            UnkVec3 side;
            side.fn_8001B2CC(direction);
            side.fn_8001069C();
            matrix.fn_80015984(side);
            fn_8002A2EC();
            mB0 = 0.0f;
            break;
        }
        case 0: {
            if (mA8 == true) {
                return 0xff;
            }
            mB0 += times->fn_8000CFB0(0);
            CKGrpS08Enemy* group = (CKGrpS08Enemy*)fn_80010544(-1)->fn_80010534();
            CKGrpS08WeaponPool* pool = group->fn_8002A8D4(fn_8002A6D0());
            unsigned long most = group->fn_8002A904();
            if (group->fn_800183EC() > most || mB0 >= pool->fn_8002A93C()) {
                vfCC();
                vfD0();
                return 0xff;
            }
            break;
        }
    }
    return 1;
}

void CKHkS08Weapon::fn_8002A2EC() { fn_8001084C()->fn_8001B688(m24); }

// Puts the weapon in the air.
void CKHkS08Weapon::fn_8002A320(bool value) {
    UnkLifeManager* manager = fn_80012678();
    CKGrpS08Enemy* group = (CKGrpS08Enemy*)fn_80010544(-1)->fn_80010534();
    mAA = value;
    if (mAA == true) {
        mB8.fn_8002A7A8(this, 0, 0);
    }
}

// Puts it on the ground.
void CKHkS08Weapon::fn_8002A388(bool value) {
    UnkLifeManager* manager = fn_80012678();
    CKGrpS08Enemy* group = (CKGrpS08Enemy*)fn_80010544(-1)->fn_80010534();
    mAB = value;
    if (mAB == true) {
        mB8.fn_8002A7A8(this, 0, 1);
    }
}

// Gives the force the weapon is thrown with, high enough above the ground.
void CKHkS08Weapon::fn_8002A3F0(const UnkVec3& force) {
    UnkLifeManager* manager = fn_80012678();
    CKGrpS08Enemy* group = (CKGrpS08Enemy*)fn_80010544(-1)->fn_80010534();
    CKGrpS08WeaponPool* pool = group->fn_8002A8D4(fn_8002A6D0());
    m5C = force;
    UnkVec3 flat(m5C);
    UnkVec3 direction(m5C);
    flat.y = 0.0f;
    flat.fn_8001069C();
    direction.fn_8001069C();
    float angle = fn_80015918(fn_8002A95C(-1.0f, direction.fn_8001576C(flat), 1.0f));
    if (angle < pool->fn_8002A944()) {
        UnkVec3 side;
        side.fn_8001B2CC(flat);
        double storage[8]; // not a UnkMatrix: no constructor call, and aligned to 8 bytes
        UnkMatrix& matrix = *(UnkMatrix*)storage;
        matrix.fn_8001593C(flat);
        matrix.fn_80015984(lbl_80518E5C);
        matrix.fn_80015960(side);
        matrix.fn_802615E4(-(57.29578f * pool->fn_8002A944()));
        m5C = matrix.fn_800107C0();
    }
    m5C.fn_8001069C();
    m5C.fn_8001B288(m5C, -pool->fn_8002A94C());
    m68 = pool->fn_8002A954();
}
