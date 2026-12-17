// Unit 0x8000DF34-0x80010D30: CKGrpSquad (first part), then the inline functions of its
// headers and of its base classes, one block per header.
// Bounds: static initializer at 0x8000F428. Start: first function it registers; end: first
// virtual function of CKGrpSquad, whose virtual table (0x804C8810) comes after a jump table
// (0x804C87C8) of the functions that follow: both are in the next object.
// Real file name unknown.

#include "game/CKGrpSquad.h"
#include "game/CKChoreography.h"
#include "game/UnkCamera.h"
#include "game/UnkClassRegistry.h"
#include "game/UnkGame.h"
#include "game/UnkGameGlobal.h"
#include "game/UnkHeroes.h"

// Constant vectors shared by the whole game: zero (0x80518EA4), axes (0x80518E5C,
// 0x80518E74).
extern UnkVec3 lbl_80518E5C;
extern UnkVec3 lbl_80518E74;
extern UnkVec3 lbl_80518EA4;

static void* fn_8000DF34() { return new (1) CKGrpSquad; }

static void fn_8000DF68(void* object) { delete (CKGrpSquad*)object; }

static void* fn_8000DF88(int count, unsigned short* size) {
    if (size != 0) {
        *size = sizeof(CKGrpSquad);
    }
    return new (1) CKGrpSquad[count];
}

static void fn_8000DFEC(void* objects) { delete[] (CKGrpSquad*)objects; }

static UnkClassEntry lbl_805CC750(4, 24, 27, fn_8000DF34, fn_8000DF68, fn_8000DF88, fn_8000DFEC,
                                  "CKGrpSquad");

CKGrpSquad::CKGrpSquad() { m4 = 0x80000013; }

// Stand-in, see the end of the file.
void UnkStrippedConstruct(int* element, int value) {
    fn_8000DAB0(element, value);
}

IKGrpEnemy* CKGrpSquad::fn_8000E0A8() { return fn_80010544(-1)->fn_80010534(); }

UnkGroupData* CKGrpSquad::fn_8000E0D0() { return m1C; }

// Places an enemy on the nearest free slot of the current key.
void CKGrpSquad::fn_8000E0D8(IKHkEnemy* enemy) {
    CKChoreoKey* key = m58.fn_8000FBF8(m55).m34->fn_8000C8B0();
    int slot = enemy->vfF0()->fn_80010550();
    unsigned char kind = enemy->vfF0()->fn_80010558();
    float nearest = 3.4028235e38f;
    unsigned char rank;
    if (slot < 0) {
        rank = 0xFF;
    } else if (slot >= key->fn_8000CFC0()) {
        rank = 0xFF;
        slot = -1;
    } else {
        rank = key->fn_80010594(slot);
        key->fn_8000CFC8(slot, false);
    }
    if (enemy->vfF0()->fn_80010560() == true) {
        rank = 0;
        slot = -1;
    }
    int i = key->fn_8000CFC0();
    while (i--) {
        if (!key->fn_8000CFFC(i) && kind == key->fn_800105BC(i) && key->fn_80010594(i) <= rank) {
            UnkVec3 position;
            m64->fn_80261114(&position, key->fn_800105E4(i), 1);
            float distance = position.fn_80010644(enemy->fn_8001084C()->fn_80010794());
            if (distance < nearest) {
                nearest = distance;
                rank = key->fn_80010594(i);
                slot = i;
            }
        }
    }
    UnkVec3 position;
    UnkVec3 direction;
    if (slot >= 0) {
        key->fn_8000CFC8(slot, true);
        m64->fn_80261114(&position, key->fn_800105E4(slot), 1);
        if (m58.fn_8000FBF8(m55).m38 == 0) {
            m64->fn_80261130(&direction, key->fn_800105EC(slot), 1);
        }
    } else {
        position = m64->fn_800107B8();
        direction = m64->fn_800107C0();
    }
    if (m58.fn_8000FBF8(m55).m38 == 1) {
        UnkVec3 hero(fn_80010544(-1)->fn_8001053C()->fn_800D53A0()[0]->fn_800CB61C());
        direction.fn_80010668(hero, position);
        direction.y = 0.0f;
        if (direction.x == 0.0f && direction.z == 0.0f) {
            direction = lbl_80518E74;
        } else {
            direction.fn_8001069C();
        }
    }
    enemy->vfF0()->fn_80010568(slot);
    enemy->vfF0()->fn_80010570(position);
    enemy->vfF0()->fn_80010574(direction);
    enemy->vfF0()->fn_8001057C(key->fn_80010614());
}

// Places every enemy, the last one first.
void CKGrpSquad::fn_8000E48C() { fn_8000E4D4((IKHkEnemy*)vfB4()->fn_8001031C()); }

void CKGrpSquad::fn_8000E4D4(IKHkEnemy* enemy) {
    if (enemy != 0) {
        fn_8000E4D4((IKHkEnemy*)enemy->fn_800100F0());
        fn_8000E0D8(enemy);
    }
}

// Takes every enemy off its slot.
void CKGrpSquad::fn_8000E530() {
    for (IKHkEnemy* enemy = (IKHkEnemy*)vfB4()->fn_8001031C(); enemy != 0;
         enemy = (IKHkEnemy*)enemy->fn_800100F0()) {
        enemy->vfF0()->fn_80010568(-1);
    }
}

// Moves the squad.
void CKGrpSquad::fn_8000E5A0(UnkTimes* times) {
    if (m58.fn_8000FBF8(m55).m4 == 0) {
        m64->fn_800107C8(*m58.fn_8000FBF8(m55).m0);
    }
    switch (m58.fn_8000FBF8(m55).m10) {
    case 1:
        fn_8000EC5C();
        break;
    case 2:
        fn_8000ED1C();
        break;
    case 3:
        if (m58.fn_8000FBF8(m55).m2C != 0) {
            fn_8000EDC8();
        }
        break;
    case 4:
        fn_8000EE7C();
        break;
    case 6:
        fn_8000EF30();
        break;
    case 0:
    case 5:
        break;
    }
    if (m58.fn_8000FBF8(m55).m4 == 1) {
        if (m58.fn_8000FBF8(m55).m10 != 5) {
            UnkVec3 position;
            if (m58.fn_8000FBF8(m55).m8 != 0) {
                position = m58.fn_8000FBF8(m55).m8->fn_8001084C()->fn_800107A0();
            } else {
                __declspec(align(8)) char buffer[sizeof(UnkMatrix)];
                UnkMatrix* matrix = (UnkMatrix*)buffer;
                UnkVec3 unused;
                fn_8000E0A8()->vf150(m58.fn_8000FBF8(m55).mC, matrix);
                position = matrix->fn_800107B8();
            }
            if (m58.fn_8000FBF8(m55).m14 == 1) {
                float limit = m58.fn_8000FBF8(m55).m18;
                if (m64->fn_800107B8().fn_80010720(position) > limit) {
                    m64->fn_8000DB34(position);
                }
            } else {
                m64->fn_8000DB34(position);
            }
        } else {
            UnkVec3 position(m64->fn_800107B8());
            if (m58.fn_8000FBF8(m55).m8 != 0) {
                m64->fn_800107C8(m58.fn_8000FBF8(m55).m8->fn_8001084C()->fn_800107AC());
            } else {
                fn_8000E0A8()->vf150(m58.fn_8000FBF8(m55).mC, m64);
            }
            if (m58.fn_8000FBF8(m55).m14 == 1) {
                float limit = m58.fn_8000FBF8(m55).m18;
                if (m64->fn_800107B8().fn_80010720(position) < limit) {
                    m64->fn_8000DB34(position);
                }
            }
        }
    }
}

// Stand-in, see the end of the file.
unsigned char UnkStrippedCount(CKGrpSquad* squad) {
    return squad->fn_8000F57C() != 0 ? squad->mB4.fn_8000CE9C(0) : 0;
}

// Goes to a state.
void CKGrpSquad::fn_8000E8B8(unsigned char state) {
    if (state < m58.fn_8000D9E4()) {
        unsigned char current;
        unsigned long i;
        unsigned long j;
        unsigned long count;
        m80.fn_80271FF4(this);
        if (m94 == 1) {
            current = m55;
            if (current < m58.fn_8000D9E4() && m58.fn_8000FBF8(current).m3C != 0) {
                fn_80010B1C()->fn_80010918(this, true);
            }
            fn_80010544(-1)->fn_8001053C()->fn_800D5414(false);
            m94 = 0;
        }
        count = fn_8000E0D0()->fn_80010B28();
        if (fn_80010B50()) {
            mA4 = 0;
            if (!mA8.fn_8000D994()) {
                mA8.fn_8000D9A8();
            }
            unsigned long size = mA8.fn_8000D9E4();
            for (i = 0; i < size; i++) {
                mA8.fn_8000FBF8(i) = 0;
            }
            for (unsigned long k = size; k < count; k++) {
                mA8.fn_8000D9EC(0);
            }
        }
        mB4.fn_8000CDC0(count);
        mC0.fn_8000CDC0(count);
        for (unsigned long k = 0; k < count; k++) {
            mB4.fn_8000CE9C(k) = 1;
            mC0.fn_8000CE9C(k) = 0;
        }
        m55 = state;
        m64->fn_800107C8(*m58.fn_8000FBF8(state).m0);
        m58.fn_8000FBF8(m55).m34->fn_8000C870();
        fn_8000E530();
        m50.fn_8000FDE4();
        m98 = 0.0f;
        m58.fn_8000FBF8(m55).m54 = m58.fn_8000FBF8(m55).m50;
        mCC = false;
        if (m55 != m54 && m58.fn_8000FBF8(m55).m3C != 0) {
            fn_80010B1C()->fn_80010918(this, false);
            if (fn_80010B1C()->fn_80010B8C().y <=
                m58.fn_8000FBF8(m55).m3C->fn_80010B94().y - 1.0f) {
                fn_80010B1C()->fn_8001095C(m58.fn_8000FBF8(m55).m3C, 0.0f, false, true);
            } else {
                fn_80010B1C()->fn_8001095C(m58.fn_8000FBF8(m55).m3C, m58.fn_8000FBF8(m55).m44,
                                           false, true);
            }
            m94 = 1;
            m90 = 0.0f;
            fn_80010544(-1)->fn_8001053C()->fn_800D5414(true);
            mCC = true;
        }
        unsigned long enemies = fn_8000E0A8()->fn_80010B9C();
        for (j = 0; j < enemies; j++) {
            fn_8000E0D8(fn_8000E0A8()->fn_80010BA4()[j]);
        }
    }
}

void CKGrpSquad::fn_8000EC14(unsigned char state) {
    if (state < m58.fn_8000D9E4()) {
        m54 = state;
    }
}

// Turns to the first hero.
void CKGrpSquad::fn_8000EC5C() {
    UnkHero* hero = fn_80010544(-1)->fn_8001053C()->fn_800D53A0()[0];
    UnkVec3 direction;
    direction.fn_80010668(hero->fn_800CB680(), m64->fn_800107B8());
    direction.y = 0.0f;
    if (direction != lbl_80518EA4) {
        direction.fn_8001069C();
        m64->fn_80260D5C(direction, lbl_80518E5C);
    }
}

// Turns to a fixed position.
void CKGrpSquad::fn_8000ED1C() {
    UnkVec3 direction;
    direction.fn_80010668(m58.fn_8000FBF8(m55).m20, m64->fn_800107B8());
    direction.y = 0.0f;
    if (direction != lbl_80518EA4) {
        direction.fn_8001069C();
        m64->fn_80260D5C(direction, lbl_80518E5C);
    }
}

// Turns to another object.
void CKGrpSquad::fn_8000EDC8() {
    UnkVec3 direction;
    direction.fn_80010668(m58.fn_8000FBF8(m55).m2C->fn_8001084C()->fn_80010794(),
                          m64->fn_800107B8());
    direction.y = 0.0f;
    if (direction != lbl_80518EA4) {
        direction.fn_8001069C();
        m64->fn_80260D5C(direction, lbl_80518E5C);
    }
}

// Turns to the camera.
void CKGrpSquad::fn_8000EE7C() {
    UnkCameraManager* camera = fn_80010B1C();
    UnkVec3 direction;
    direction.fn_80010668(camera->fn_80010B8C(), m64->fn_800107B8());
    direction.y = 0.0f;
    if (direction != lbl_80518EA4) {
        direction.fn_8001069C();
        m64->fn_80260D5C(direction, lbl_80518E5C);
    }
}

// Turns to the nearest hero.
void CKGrpSquad::fn_8000EF30() {
    UnkHeroes* heroes = fn_80010544(-1)->fn_8001053C();
    UnkHero* hero;
    UnkHero* nearest = 0;
    int count = heroes->fn_800D5420();
    UnkVec3 direction;
    UnkVec3 nearestDirection;
    float nearestDistance = 100000.0f;
    while (count--) {
        hero = heroes->fn_800D53A8()[count];
        if (hero != 0) {
            direction.fn_80010668(hero->fn_800CB680(), m64->fn_800107B8());
            direction.y = 0.0f;
            if (direction != lbl_80518EA4) {
                float distance = direction.fn_8001069C();
                if (nearest == 0 || distance < nearestDistance) {
                    nearestDistance = distance;
                    nearestDirection = direction;
                    nearest = hero;
                }
            }
        }
    }
    if (nearest != 0) {
        m64->fn_80260D5C(nearestDirection, lbl_80518E5C);
    }
}

// Advances the choreography.
void CKGrpSquad::fn_8000F080(UnkTimes* times) {
    if (m58.fn_8000FBF8(m55).m34->fn_8000C708(times) == true) {
        fn_8000F124(true);
        m70.fn_80271FF4(this);
        if (m58.fn_8000FBF8(m55).m34->fn_80010BAC() == 0) {
            m78.fn_80271FF4(this);
        }
    } else {
        fn_8000F124(false);
    }
}

void CKGrpSquad::fn_8000F124(bool value) {
    for (IKHkEnemy* enemy = (IKHkEnemy*)vfB4()->fn_8001031C(); enemy != 0;
         enemy = (IKHkEnemy*)enemy->fn_800100F0()) {
        enemy->vfF0()->fn_8001058C(value);
    }
}

void CKGrpSquad::fn_8000F1A0() {
    if (m55 == m54 && mA0 == 1 && m9C != 0) {
        unsigned long count = m58.fn_8000D9E4();
        for (unsigned long i = 0; i < count; i++) {
            if (&m58.fn_8000FBF8(i) == m9C) {
                fn_8000E8B8(i);
                break;
            }
        }
    }
}

void CKGrpSquad::fn_8000F248() {
    mA4 = 0;
    unsigned long count = fn_8000E0D0()->fn_80010B28();
    if (!mA8.fn_8000D994()) {
        mA8.fn_8000D9A8();
    }
    unsigned long size = mA8.fn_8000D9E4();
    for (unsigned long i = 0; i < size; i++) {
        mA8.fn_8000FBF8(i) = 0;
    }
    for (unsigned long j = size; j < count; j++) {
        mA8.fn_8000D9EC(0);
    }
}

void CKGrpSquad::fn_8000F2EC() {
    if (m58.fn_8000FBF8(m55).m3C != 0 && !mCC) {
        UnkCameraManager* camera = fn_80010B1C();
        camera->fn_80010918(this, false);
        if (camera->fn_80010B8C().y <= m58.fn_8000FBF8(m55).m3C->fn_80010B94().y - 1.0f) {
            camera->fn_8001095C(m58.fn_8000FBF8(m55).m3C, 0.0f, false, true);
        } else {
            camera->fn_8001095C(m58.fn_8000FBF8(m55).m3C, m58.fn_8000FBF8(m55).m44, false, true);
        }
        m94 = 1;
        m90 = 0.0f;
        fn_80010544(-1)->fn_8001053C()->fn_800D5414(true);
        mCC = true;
    }
}

// Stand-ins, not in the DOL: the linker stripped the original functions, which are unknown.
// They use the inline functions nothing else uses here, and the classes derived from the
// base classes give the inline virtual functions the order of the DOL (CKGrpSquad itself
// has its virtual table in the next object).
unsigned long UnkStrippedSquad(CKGrpSquad* squad) {
    if (squad->fn_8000F57C() == 0) {
        squad->m2C.fn_8000FBF8(0).m0 = 0;
    }
    return squad->mB4.fn_8000CEAC();
}

class UnkStrippedGroup : public IKGroup<IKHkEnemy> {
public:
    virtual int vfC(unsigned long id) { return 0; }
    virtual int vf18() { return 0; }
    virtual int vf1C() { return 0; }
    virtual int vf28(int mode) { return IKGroup<IKHkEnemy>::vf28(mode); }
    virtual int vf2C(int mode) { return IKGroup<IKHkEnemy>::vf2C(mode); }
    virtual int vf30(UnkStream* stream, int mode) {
        return IKGroup<IKHkEnemy>::vf30(stream, mode);
    }
    virtual void vf54() {}
    virtual void vf58() {}
    virtual void vf6C() {}
    virtual void vf74() {}
    virtual void vf7C() {}
    virtual void vf80(UnkTimes* times) {}
    virtual int vfBC() { return 0; }
    virtual int vfD0() { return 0; }
};

void UnkStrippedNewGroup() { UnkStrippedGroup object; }

class UnkStrippedUpdatable : public IKUpdatable {
public:
    virtual int vf18() { return 0; }
    virtual int vf1C() { return 0; }
    virtual void vf54() {}
    virtual void vf58() {}
    virtual void vf6C() {}
    virtual void vf74() {}
    virtual void vf7C() {}
    virtual void vf80(UnkTimes* times) {}
};

void UnkStrippedNewUpdatable() { UnkStrippedUpdatable object; }

class UnkStrippedLife : public IKLife {
public:
    virtual int vf18() { return 0; }
    virtual int vf1C() { return 0; }
    virtual void vf54() {}
    virtual void vf58() {}
    virtual void vf6C() {}
    virtual void vf74() {}
    virtual void vf7C() {}
    virtual void vf80(UnkTimes* times) {}
    virtual void vfA0() {}
};

void UnkStrippedNewLife() { UnkStrippedLife object; }
