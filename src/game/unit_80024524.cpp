// Unit 0x80024524-0x80028E64: IKHkEnemy, then the inline functions of its headers, one block per
// header. No static initializer.
// Bounds: start: the static initializer of the previous unit; end: the factories that the
// static initializer of the next one registers.
// Real file name unknown.

#include "game/IKHkEnemy.h"
#include "game/CAnimatedNode.h"
#include "game/CKDynamicBoundingSphere.h"
#include "game/CKGrpFightZone.h"
#include "game/CKGrpSquad.h"
#include "game/CKPFGraphTransition.h"
#include "game/CKSound.h"
#include "game/CKSoundDictionaryID.h"
#include "game/CKSrvPathFinding.h"
#include "game/CKSrvShadow.h"
#include "game/CParticlesNodeFx.h"
#include "game/CSGHotSpot.h"
#include "game/CTrailNodeFx.h"
#include "game/IKGrpEnemy.h"
#include "game/UnkCollision.h"
#include "game/UnkFollower.h"
#include "game/UnkGame.h"
#include "game/UnkGameGlobal.h"
#include "game/UnkHookZone.h"
#include "game/UnkMessage.h"

extern UnkVec3 lbl_80518E5C;
extern UnkVec3 lbl_80518EA4;

IKHkEnemy::IKHkEnemy() {
    m2C = 0;
    m34 = 0;
    m38 = 0;
    m20 = 0;
    m24 = 0;
    m28 = 0;
    m40 = 0;
    m58 = 0;
    m68 = 0;
    m44 = 0;
    m48 = 0;
    m4C = 0;
    m50 = 0;
    m54 = 0;
    m5C = 0;
    m60 = 0;
    m64 = 0;
    m164 = 0;
}

void IKHkEnemy::vfC4() {
    if (m2C != 0) {
        fn_801F4008(m2C);
        m2C = 0;
    }
    if (m34 != 0) {
        fn_801F4008(m34);
        m34 = 0;
    }
    if (m38 != 0) {
        fn_801F4008(m38);
        m38 = 0;
    }
    if (m20 != 0) {
        fn_801F4008(m20);
        m20 = 0;
    }
    if (m24 != 0) {
        fn_801F4008(m24);
        m24 = 0;
    }
    if (m28 != 0) {
        fn_801F4008(m28);
        m28 = 0;
    }
    if (m40 != 0) {
        fn_801F4008(m40);
        m40 = 0;
    }
    if (m58 != 0) {
        fn_801F4008(m58);
        m58 = 0;
    }
    if (m68 != 0) {
        fn_801F4008(m68);
        m68 = 0;
    }
    if (m44 != 0) {
        fn_801F4008(m44);
        m44 = 0;
    }
    if (m48 != 0) {
        fn_801F4008(m48);
        m48 = 0;
    }
    if (m4C != 0) {
        fn_801F4008(m4C);
        m4C = 0;
    }
    if (m50 != 0) {
        fn_801F4008(m50);
        m50 = 0;
    }
    if (m3C != 0) {
        fn_801F4008(m3C);
        m3C = 0;
    }
    if (m54 != 0) {
        fn_801F4008(m54);
        m54 = 0;
    }
    if (m5C != 0) {
        fn_801F4008(m5C);
        m5C = 0;
    }
    if (m60 != 0) {
        fn_801F4008(m60);
        m60 = 0;
    }
    if (m64 != 0) {
        fn_801F4008(m64);
        m64 = 0;
    }
    unsigned char count = fn_80025CEC()->vf10C(m6C);
    for (unsigned char i = 0; i < count; i++) {
        if (m164[i] != 0) {
            delete[] m164[i];
            m164[i] = 0;
        }
    }
    if (m164 != 0) {
        delete[] m164;
        m164 = 0;
    }
    if (m18C != 0) {
        fn_801F4008(m18C);
        m18C = 0;
    }
    fn_80260968(m150);
    m150 = 0;
}

void IKHkEnemy::vf14() {
    IKHook::vf14();
    vfC4();
}

int IKHkEnemy::vf28(int mode) {
    IKHook::vf28(mode);
    return 1;
}

int IKHkEnemy::vf2C(UnkStream* stream, int mode) {
    IKHook::vf2C(stream, mode);
    return 1;
}

int IKHkEnemy::vf30(UnkStream* stream, int mode) {
    unsigned char count;
    unsigned char kind;
    IKHook::vf30(stream, mode);
    count = 0;
    if (mode == 0) {
        stream->fn_8000CF40(&count, 1);
        if (count != 0) {
            m18C = (CKEnemySectorCpnt**)fn_801F4068(4, count);
            stream->fn_80027DC0(m18C, count);
        }
        stream->fn_8000CF40(&count, 1);
        if (count != 0) {
            m20 = (UnkLink*)fn_801F4068(sizeof(UnkLink), count);
            stream->fn_8000CF40((unsigned char*)m20, count * 2);
        }
        stream->fn_8000CF40(&count, 1);
        if (count != 0) {
            m24 = (UnkLink*)fn_801F4068(sizeof(UnkLink), count);
            stream->fn_8000CF40((unsigned char*)m24, count * 2);
        }
        stream->fn_8000CF40(&count, 1);
        if (count != 0) {
            m28 = (UnkLink*)fn_801F4068(sizeof(UnkLink), count);
            stream->fn_8000CF40((unsigned char*)m28, count * 2);
        }
        stream->fn_8000CF40(&count, 1);
        if (count != 0) {
            m2C = (IKBoundingVolume**)fn_801F3FFC(count * 4);
            stream->fn_80027DC0(m2C, count);
        }
        stream->fn_8000CF40(&m30, 1);
        m34 = (unsigned char*)fn_801F3FFC(m30);
        m38 = (unsigned char*)fn_801F3FFC(m30);
        stream->fn_8000CF40(m34, m30);
        stream->fn_8000CF40(m38, m30);
        m40 = (UnkLink*)fn_801F4068(sizeof(UnkLink), count);
        stream->fn_8000CF40((unsigned char*)m40, count * 2);
        stream->fn_8000CF40(&count, 1);
        if (count != 0) {
            m44 = (CKDynamicBoundingSphere**)fn_801F4068(4, count);
            m48 = (UnkEnemySphere*)fn_801F3FFC(count * sizeof(UnkEnemySphere));
            m4C = (float*)fn_801F3FFC(count * sizeof(float));
            m50 = (UnkVec3*)fn_801F3FFC(count * sizeof(UnkVec3));
        }
        for (unsigned char i = 0; i < count; i++) {
            stream->fn_8000D784(&m48[i].m0, 1);
            stream->fn_8000CF40(&kind, 1);
            m48[i].m4 = kind;
            stream->fn_8000CF40(&m48[i].m8.m0, 1);
            stream->fn_8000CF40(&m48[i].m8.m1, 1);
        }
        if (count != 0) {
            stream->fn_8000CEDC(m4C, count);
            stream->fn_8000D778(m50, count);
        }
        stream->fn_8000CF40(&count, 1);
        if (count != 0) {
            m54 = (CParticlesNodeFx**)fn_801F3FFC(count * 4);
            stream->fn_80027DC0(m54, count);
            m58 = (UnkLink*)fn_801F4068(sizeof(UnkLink), count);
            stream->fn_8000CF40((unsigned char*)m58, count * 2);
        }
        stream->fn_8000CF40(&count, 1);
        if (count != 0) {
            m5C = (CTrailNodeFx**)fn_801F3FFC(count * 4);
            stream->fn_80027DC0(m5C, count);
            m60 = 0;
            m60 = (signed char*)fn_801F3FFC(count);
            for (unsigned long i = 0; i < count; i++) {
                m60[i] = -1;
            }
        }
        stream->fn_8000CF40(&count, 1);
        if (count != 0) {
            m64 = (UnkHookZone**)fn_801F3FFC(count * 4);
            stream->fn_80027DC0(m64, count);
            m68 = (UnkLink*)fn_801F4068(sizeof(UnkLink), count);
            stream->fn_8000CF40((unsigned char*)m68, count * 2);
        }
        stream->fn_8000CF40(&m6C, 1);
        stream->fn_8000CF50(&m168);
        stream->fn_8000CF50(&mB8);
        stream->fn_8000D778(&m134, 1);
        m158.fn_8001B26C(lbl_80518EA4);
        ((IKSerializable*)&mBC)->vf30(stream, mode);
        m16C.fn_80027EB0(stream, mode);
        stream->fn_8000CF50(&m188);
        stream->fn_8000CF50(&m1B0);
    }
    if (mode == 0) {
        stream->fn_8000CF40(&count, 1);
        if (count != 0) {
            m3C = (UnkVec3*)fn_801F3FFC(count * sizeof(UnkVec3));
            stream->fn_8000D778(m3C, count);
        }
    }
    return 1;
}

int IKHkEnemy::vf34(int mode) {
    IKHook::vf34(mode);
    if (mode == 0) {
        vfC8();
        m150 = fn_80260964();
        m150->fn_80027F30();
        fn_80027350();
    }
    return 1;
}

void IKHkEnemy::vfC8() {
    m70.fn_800276F4(0.2f);
    m70.fn_800276FC(2.0f);
    m70.fn_80027704(false);
    m80.fn_800276D4();
    m14C = false;
    mB4 = 0;
    m190.m1D = false;
    mAC = 0;
    mB0 = 0.5f;
    m140 = lbl_80518EA4;
    m158.fn_8001B26C(lbl_80518EA4);
    m16C.fn_80027B30(fn_8001084C());
    if (m60 != 0) {
        for (unsigned long i = 0; i < fn_80025CEC()->vf12C(m6C); i++) {
            m60[i] = -1;
        }
    }
}

void IKHkEnemy::vf54() {}

void IKHkEnemy::vf6C() {}

void IKHkEnemy::vf80(UnkTimes* times) { m140 = m134; }

// Moves the enemy, returns 0 when it is blocked.
int IKHkEnemy::vfE4() {
    bool first = false;
    if (m140 == lbl_80518EA4) {
        first = true;
    }
    fn_80027F7C(false);
    if (m80.fn_8001B650() != 0 && m80.fn_8001B650()->vf1C() != 19) {
        m14C = false;
    }
    if (m14C == true && m80.fn_8001B650() != 0) {
        UnkVec3 position;
        UnkVec3 local;
        m150->fn_80261114(&local, m134, 1);
        m80.fn_8001B650()->vf54()->fn_80261114(&position, local, 1);
        m134.x = position.x;
        m134.y = 0.1f + position.y;
        m134.z = position.z;
        m150->fn_800107C8(m80.fn_8001B650()->vf58());
    }
    if (m14C == false && m134 == m140) {
        return 1;
    }
    if (!(mBC.fn_80028164() & 0x40) || mBC.fn_8002816C()) {
        CKSrvPathFinding* service = fn_800281D4();
        short sector = mBC.fn_80028178();
        UnkPathPoint point;
        point.fn_80027A90(m134);
        point.fn_80027A94(sector);
        if (service->fn_802DB264(point) == 0) {
            point.fn_80027A90(m140);
            if (service->fn_802DB264(point) == 0) {
                fn_8001513C(true);
                return 0;
            }
            m134 = m140;
            return 0;
        }
        short newSector = point.fn_80027A88();
        if (sector != point.fn_80027A88() && !(mBC.fn_80028164() & 0x40)) {
            bool blocked = false;
            CKPFGraphTransition* transition =
                fn_800281D4()->fn_802DAC78(point.fn_80027A88(), sector);
            if (transition == 0) {
                blocked = true;
            } else if (!transition->fn_80028204() ||
                       transition->fn_802D0FB0(mBC.fn_80028180()) == 0 ||
                       !transition->fn_80028210()) {
                blocked = true;
            }
            if (blocked == true) {
                m134 = m140;
                return 0;
            }
        }
        if (!fn_80027F8C() && service->fn_802D9B18(point, mBC.fn_80028180()) == 0) {
            point.fn_80027A90(m140);
            point.fn_80027A94(sector);
            if (service->fn_8002821C(point, mBC.fn_80028180()) == true) {
                m134 = m140;
                return 0;
            }
            point.fn_80027A90(m134);
            point.fn_80027A94(newSector);
            mBC.fn_80028188(0.0f);
            if (service->fn_8002821C(point, mBC.fn_80028180()) == 0) {
                m134 = m140;
            }
            mBC.fn_80028188(fn_8002845C(fn_80027F98()->m4, lbl_805CB94C - 0.05f));
        }
        if (!(mBC.fn_80028164() & 0x40)) {
            mBC.fn_80028190(point.fn_80027A88());
        }
    }
    float fall = m140.y - m134.y;
    if (fall > 0.0f && !first) {
        m70.fn_800276F4(0.2f + fall);
        m70.fn_800276FC(2.0f + fall);
    } else {
        m70.fn_800276F4(0.2f);
        m70.fn_800276FC(2.0f);
    }
    UnkCollision* collision = fn_8001B438();
    collision->fn_802BE9EC(m70, m80, m134, 1);
    if (m80.fn_8001B650() != 0 && m80.fn_8001B650()->vf1C() == 19) {
        m150->fn_800107C8(m80.fn_8001B650()->vf58());
        m14C = true;
    } else {
        m14C = false;
    }
    switch (m80.fn_8001B648()) {
    case 3:
        if (!first) {
            UnkSegment segment;
            segment.fn_8001B3E4(m140, m134);
            UnkHit hit;
            switch (collision->fn_802BFF80(segment, hit, fn_80027FA4()->m8.m4,
                                           fn_80027FA4()->mB4, 0, 0, 1)) {
            case 0:
                m134 = m140;
                return 0;
            case 2:
            case 3: {
                UnkVec3 normal(hit.fn_80028474());
                m134 += normal;
                m134.y = m140.y;
                break;
            }
            case 1:
                m134 = m140;
                return 0;
            }
        }
        break;
    case 2:
        if (m80.fn_8001B650()->vf1C() != 19) {
            if (!first) {
                UnkSegment segment;
                segment.fn_8001B3E4(m140, m134);
                UnkHit hit;
                switch (collision->fn_802BFF80(segment, hit, fn_80027FA4()->m8.m4,
                                               fn_80027FA4()->mB4, 0, 0, 1)) {
                case 0:
                    m134 = m80.fn_8002772C();
                    break;
                case 2:
                case 3: {
                    UnkVec3 normal(hit.fn_80028474());
                    m134 += normal;
                    m134.y = m140.y;
                    break;
                }
                case 1:
                    m134 = m140;
                    return 0;
                }
            } else {
                m134 = m80.fn_8002772C();
            }
        } else {
            UnkSegment segment;
            UnkVec3 center;
            UnkVec3 size;
            UnkVec3 direction;
            UnkVec3 start;
            m80.fn_8001B650()->fn_80028478().fn_800283C4(&center);
            m80.fn_8001B650()->fn_80028478().fn_80028408(&size);
            size.y = 0.0f;
            float radius = size.fn_800157E4();
            direction.fn_80010668(m134, center);
            direction.y = 0.0f;
            direction.fn_8001069C();
            start.fn_8001B26C(center);
            start.fn_80015828(direction, radius);
            start.y = m140.y;
            segment.fn_8001B3E4(start, m134);
            UnkHit hit;
            switch (collision->fn_802BFF80(segment, hit, fn_80027FA4()->m8.m4,
                                           fn_80027FA4()->mB4, 0, 0, 1)) {
            case 0:
                m80.fn_8001B650()->vf54()->fn_80261114(&m134, m80.fn_8002772C(), 1);
                break;
            case 2:
            case 3: {
                UnkVec3 normal(hit.fn_80028474());
                m134 += normal;
                m134.y = m140.y;
                m80.fn_800276D4();
                break;
            }
            case 1:
                m134 = m140;
                m80.fn_800276D4();
                break;
            }
        }
        break;
    case 0:
        if (m80.fn_8001B650()->vf1C() == 19) {
            m80.fn_80263F0C(&m134);
        } else if (m134.y - m80.fn_8002772C().y < mB0) {
            m134 = m80.fn_8002772C();
        } else {
            m134 = m80.fn_8002772C();
            fn_80027F7C(true);
        }
        break;
    case 1:
        m80.fn_80263F0C(&m134);
        break;
    }
    return 1;
}

int IKHkEnemy::vf20(unsigned long message, void* data) {
    return fn_80012A84(IKBaseClass::vf20(message, data), 1);
}

void IKHkEnemy::vfCC() {}

// The enemy appears.
void IKHkEnemy::vfD0() {
    fn_80026D20();
    fn_80025CEC()->fn_80015FCC(this);
    vfC8();
    fn_80027FAC(true);
    fn_80027FF8(false);
    fn_80015174(false);
    fn_80028008(false);
    fn_8001513C(false);
    mBC.fn_80028188(fn_8002845C(fn_80027F98()->m4, lbl_805CB94C - 0.05f));
    mBC.fn_8002819C(fn_8002845C(fn_80027F98()->m4, lbl_805CB94C - 0.05f));
    m190.m1D = false;
    fn_80025D3C();
    m16C.fn_80027B38(fn_80027F98()->m8);
    IKGrpEnemy* group = fn_80025CEC();
    CKEnemySectorCpnt* sector = fn_80028018();
    for (unsigned long i = 0; i < group->vf10C(m6C); i++) {
        for (unsigned long j = 0; j < group->vf134(m6C, i); j++) {
            CKEnemyAnimControlParams& params = m164[i][j];
            params.m4.vfC(sector->fn_80052324(i, j));
            params.m24 = 0;
            params.m25 = 0;
            params.m20 = 0.0f;
            params.m1C = 0.0f;
            params.m26 = 0;
            params.m27 = 0;
        }
    }
}

// The enemy disappears.
void IKHkEnemy::vfD4() {
    fn_80027040();
    fn_80026330();
    fn_80025CEC()->fn_80015FF8(this);
    fn_80027FAC(false);
    fn_80025DD0();
    mBC.fn_802D81E4();
    for (unsigned long i = 0; i < fn_80025CEC()->vf130(m6C); i++) {
        m64[i]->fn_8002848C(this);
    }
}

void IKHkEnemy::vfE0(UnkVec3 position, UnkVec3 direction, unsigned char) {
    fn_80028050(position);
    mBC.fn_802D7314(m134);
    fn_8001084C()->fn_80254300(direction, lbl_80518E5C);
}

IKGrpEnemy* IKHkEnemy::fn_80025CEC() { return fn_80010544(-1)->fn_80010534(); }

UnkHeroes* IKHkEnemy::fn_80025D14() { return fn_80010544(-1)->fn_8001053C(); }

// Gives the shadow to the service.
void IKHkEnemy::fn_80025D3C() {
    if (m1B0 != 0 && m190.m1D != true) {
        CSGLeaf* node = fn_8001084C();
        fn_800281EC()->fn_802B6514(m1B0, node, &m190, 0, 0, 0);
        m190.m0 = m134;
        m190.mC = lbl_80518E5C;
        m190.m18 = 0.0f;
    }
}

void IKHkEnemy::fn_80025DD0() {
    CKShadowCpnt* shadow = m1B0;
    if (shadow != 0 && m190.m1D) {
        fn_800281EC()->fn_802B6800(&m190, shadow);
    }
}

// Updates the shadow.
void IKHkEnemy::vfE8() {
    fn_8001B438()->fn_802BE9EC(m70, m80, m134, 1);
    if ((m80.fn_8001B650() != 0 && fn_80010544(-1)->vf140(m80.fn_8001B650()) == true) ||
        m80.fn_8001B650() == 0) {
        fn_80025DD0();
    } else {
        fn_80025D3C();
        m190.fn_80027BE8(m80);
    }
}

void IKHkEnemy::vfF4(unsigned char i) {
    IKBoundingVolume* volume = m2C[i];
    if (volume != 0) {
        fn_8001B438()->fn_802BD120(volume);
    }
}

void IKHkEnemy::vfF8(unsigned char i) {
    IKBoundingVolume* volume = m2C[i];
    if (volume != 0) {
        fn_8001B438()->fn_802BD17C(volume);
    }
}

// The same for a list of volumes.
void IKHkEnemy::vfFC(unsigned char list) {
    IKBoundingVolume* volume;
    for (unsigned long i = 0; i < m34[list]; i++) {
        volume = m2C[i + m38[list]];
        if (volume != 0) {
            fn_8001B438()->fn_802BD120(volume);
        }
    }
}

void IKHkEnemy::vf100(unsigned char list) {
    IKBoundingVolume* volume;
    for (unsigned long i = 0; i < m34[list]; i++) {
        volume = m2C[i + m38[list]];
        if (volume != 0) {
            fn_8001B438()->fn_802BD17C(volume);
        }
    }
}

void IKHkEnemy::vf104(unsigned char list, unsigned short flags) {
    IKBoundingVolume* volume;
    for (unsigned long i = 0; i < m34[list]; i++) {
        volume = m2C[i + m38[list]];
        if (volume != 0) {
            volume->fn_800285D8(flags);
        }
    }
}

void IKHkEnemy::vf108(unsigned char list, unsigned short flags) {
    IKBoundingVolume* volume;
    for (unsigned long i = 0; i < m34[list]; i++) {
        volume = m2C[i + m38[list]];
        if (volume != 0) {
            volume->fn_800285E8(flags);
        }
    }
}

void IKHkEnemy::fn_80026198(unsigned long i, const UnkVec3& position, const UnkVec3* direction,
                            bool start) {
    if (m54[i] != 0) {
        m54[i]->fn_80028658(position, direction);
        if (start == true) {
            m54[i]->fn_800287C0();
        } else {
            m54[i]->fn_80028804(true);
        }
    }
}

// Plays a sound, from the enemy when no node is given.
void IKHkEnemy::fn_8002621C(unsigned long i, int, bool loop, CSGLeaf* node) {
    CKSound* sound = fn_80028058(fn_800272F4())->fn_800288B4()->fn_80301118(i);
    if (sound != 0) {
        if (node != 0) {
            sound->fn_8030009C(node);
        } else {
            sound->fn_8030009C(fn_8001084C());
        }
        sound->fn_802FFFDC(loop);
        sound->fn_802FFFEC(0.0f);
    }
}

void IKHkEnemy::fn_800262D0(unsigned long i) {
    CKSound* sound = fn_80028058(fn_800272F4())->fn_800288B4()->fn_80301118(i);
    if (sound != 0) {
        sound->fn_80300038(0);
    }
}

// Stops all its sounds.
void IKHkEnemy::fn_80026330() {
    CKSoundDictionaryID* sounds = fn_80028058(fn_800272F4())->fn_800288B4();
    unsigned long i = sounds->fn_800288BC();
    while (i--) {
        CKSound* sound = sounds->fn_80301118(i);
        if (sound != 0) {
            sound->fn_80300038(0);
        }
    }
}

unsigned long IKHkEnemy::fn_800263AC(unsigned long id, UnkEnemyAnim* animation) {
    if (id == animation->vf8()) {
        return animation->vfC();
    }
    return animation->vf8();
}

// Takes a sphere and attaches it.
void IKHkEnemy::vf10C(unsigned char i) {
    if (m44[i] == 0) {
        m44[i] = fn_8001B438()->fn_802BD280();
    }
    if (m44[i] != 0) {
        UnkVec3 position;
        if (m44[i]->fn_8001B1B4() != 0) {
            m44[i]->fn_8001B1B4()->vf7C(m44[i]);
        }
        switch (m48[i].m8.m0) {
        case 0:
            fn_800281F8()->vf74(m44[i]);
            position = lbl_80518EA4;
            break;
        case 1:
            fn_8001084C()->vf74(m44[i]);
            position = fn_8001084C()->fn_800107A0();
            break;
        case 2:
            fn_80028018()->fn_80052304(m48[i].m8.m1)->vf74(m44[i]);
            position = fn_80028018()->fn_80052304(m48[i].m8.m1)->fn_800107A0();
            break;
        case 3:
            fn_80028018()->fn_800523A0(m48[i].m8.m1)->vf74(m44[i]);
            position = fn_80028018()->fn_800523A0(m48[i].m8.m1)->fn_800107A0();
            break;
        case 4:
            fn_80028018()->fn_800523C0(m48[i].m8.m1)->fn_80252340(m44[i]);
            fn_80028018()->fn_800523C0(m48[i].m8.m1)->fn_8025244C(&position);
            break;
        }
        m44[i]->fn_8001B688(m50[i]);
        m44[i]->fn_800288E8(m4C[i]);
        m44[i]->fn_800285F8(true);
        m44[i]->fn_80028608(true);
        m44[i]->fn_80028618();
        m44[i]->fn_80028628(this);
        m44[i]->fn_80028908(position);
        m44[i]->fn_80028630();
        m44[i]->fn_80028640(m48[i].m4);
        m44[i]->fn_800285E8(m48[i].m0);
        m44[i]->fn_80028648(true);
    }
}

// Gives the sphere back.
void IKHkEnemy::vf110(unsigned char i) {
    if (m44[i] != 0) {
        if (m44[i]->fn_8001B1B4() != 0) {
            m44[i]->fn_8001B1B4()->vf7C(m44[i]);
        }
        fn_8001B438()->fn_802BD314(m44[i]);
        m44[i] = 0;
    }
}

void IKHkEnemy::vf114(unsigned char i, unsigned short flags) {
    if (m44[i] != 0) {
        m44[i]->fn_800285D8(flags);
    }
}

void IKHkEnemy::vf118(unsigned char i, unsigned short flags) {
    if (m44[i] != 0) {
        m44[i]->fn_800285E8(flags);
    }
}

// Starts a free trail.
void IKHkEnemy::vf11C(unsigned char i, const UnkVec3& start, const UnkVec3& end) {
    if (m60[i] == -1 && m5C[i] != 0) {
        for (unsigned char j = 0; j < m5C[i]->fn_80028D74(); j++) {
            if (!m5C[i]->fn_80028964(j)) {
                m5C[i]->fn_800289B8(j, start, end);
                m5C[i]->fn_80028A20(j, true, false);
                m60[i] = j;
                return;
            }
        }
        m60[i] = -1;
    }
}

void IKHkEnemy::vf120(unsigned char i) {
    if (m60[i] != -1 && m5C[i] != 0) {
        m5C[i]->fn_80028A20(m60[i], false, false);
        m60[i] = -1;
    }
}

void IKHkEnemy::vf124(unsigned char i, const UnkVec3& start, const UnkVec3& end) {
    if (m60[i] != -1) {
        m5C[i]->fn_800289B8(m60[i], start, end);
    }
}

// Attaches a node.
void IKHkEnemy::fn_8002699C(CSGLeaf* node, const UnkLink& link) {
    if (node != 0) {
        if (node->fn_8001B1B4() != 0) {
            node->fn_8001B1B4()->vf7C(node);
        }
        switch (link.m0) {
        case 0:
            fn_800281F8()->vf74(node);
            break;
        case 1:
            node->fn_8025434C();
            fn_8001084C()->vf74(node);
            break;
        case 2:
            node->fn_8025434C();
            fn_80028018()->fn_80052304(link.m1)->vf74(node);
            break;
        case 3:
            node->fn_8025434C();
            fn_80028018()->fn_800523A0(link.m1)->vf74(node);
            break;
        case 4:
            fn_80028018()->fn_800523C0(link.m1)->fn_80252340(node);
            break;
        }
    }
}

void IKHkEnemy::fn_80026AFC(UnkFollower* follower, const UnkLink& link) {
    if (follower != 0) {
        switch (link.m0) {
        case 0:
            follower->fn_80028D8C(0);
            break;
        case 1:
            follower->fn_80028D8C(fn_8001084C());
            break;
        case 2:
            follower->fn_80028D8C(fn_80028018()->fn_80052304(link.m1));
            break;
        case 3:
            follower->fn_80028D8C(fn_80028018()->fn_800523A0(link.m1));
            break;
        }
    }
}

// Detaches a node.
void IKHkEnemy::fn_80026BBC(CSGLeaf* node) {
    if (node != 0) {
        if (node->fn_8001B1B4() != 0) {
            node->fn_8001B1B4()->vf7C(node);
        }
    }
}

// Puts a node back in a branch of the enemies.
void IKHkEnemy::fn_80026C18(CSGLeaf* node) {
    if (node != 0) {
        if (node->fn_8001B1B4() != 0) {
            node->fn_8001B1B4()->vf7C(node);
        }
        // ids of CClone and CAnimatedClone
        if (node->vfC(0x30b) || node->vfC(0x58b)) {
            fn_80025CEC()->fn_8001B1BC(0)->vf74(node);
        } else {
            unsigned long sector = fn_800272F4();
            fn_80025CEC()->fn_8001B1BC(sector)->vf74(node);
        }
    }
}

// Attaches all that the enemy uses.
void IKHkEnemy::fn_80026D20() {
    unsigned long sector = fn_800272F4();
    IKGrpEnemy* group = fn_80025CEC();
    unsigned char count;
    unsigned char i;
    count = group->vf10C(m6C);
    for (i = 0; i < count; i++) {
        UnkLink link = m20[i];
        fn_8002699C(fn_80028058(sector)->fn_80052304(i), link);
    }
    count = group->vf110(m6C);
    for (i = 0; i < count; i++) {
        UnkLink link = m24[i];
        fn_8002699C(fn_80028058(sector)->fn_800523A0(i), link);
    }
    count = group->vf124(m6C);
    for (i = 0; i < count; i++) {
        UnkLink link = m28[i];
        fn_80026AFC(fn_80028058(sector)->fn_800523B0(i), link);
    }
    count = group->vf11C(m6C);
    for (i = 0; i < count; i++) {
        if (m2C[i] != 0) {
            UnkLink link = m40[i];
            fn_8002699C(m2C[i], link);
            UnkVec3 position(m2C[i]->fn_80010794());
            position += m3C[i];
            m2C[i]->fn_8001B688(position);
        }
    }
    count = group->vf128(m6C);
    for (i = 0; i < count; i++) {
        if (m58[i].m0 != 0) {
            UnkLink link = m58[i];
            fn_8002699C(m54[i], link);
        }
    }
    count = group->vf130(m6C);
    for (i = 0; i < count; i++) {
        UnkLink link = m68[i];
        fn_8002699C(m64[i], link);
    }
}

// Detaches it.
void IKHkEnemy::fn_80027040() {
    IKGrpEnemy* group = fn_80025CEC();
    unsigned long sector = fn_800272F4();
    unsigned char count;
    unsigned char i;
    count = group->vf10C(m6C);
    for (i = 0; i < count; i++) {
        fn_80026C18(fn_80028058(sector)->fn_80052304(i));
        if (fn_80028058(sector)->fn_80052304(i) != 0) {
            fn_80028058(sector)->fn_80052304(i)->fn_80028DF8()->vf64();
        }
    }
    count = group->vf110(m6C);
    for (i = 0; i < count; i++) {
        fn_80026C18(fn_80028058(sector)->fn_800523A0(i));
    }
    count = group->vf124(m6C);
    for (i = 0; i < count; i++) {
        fn_80028058(sector)->fn_800523B0(i)->fn_80028D8C(0);
    }
    count = group->vf11C(m6C);
    for (i = 0; i < count; i++) {
        if (m2C[i] != 0) {
            fn_80026BBC(m2C[i]);
        }
    }
    count = group->vf120(m6C);
    for (i = 0; i < count; i++) {
        fn_80026BBC(m44[i]);
    }
    count = group->vf128(m6C);
    for (i = 0; i < count; i++) {
        if (m58[i].m0 != 0) {
            fn_80026BBC(m54[i]);
        }
    }
    count = group->vf130(m6C);
    for (i = 0; i < count; i++) {
        fn_80026BBC(m64[i]);
    }
}

// Sector whose objects the enemy uses.
unsigned long IKHkEnemy::fn_800272F4() {
    if (fn_80025CEC()->vf108(m6C) == true) {
        return 0;
    }
    return m168->fn_80028E08()->fn_80028E00();
}

void IKHkEnemy::fn_80027350() {
    IKGrpEnemy* group = fn_80025CEC();
    unsigned char count = group->vf10C(m6C);
    if (count != 0) {
        m164 = new (1) CKEnemyAnimControlParams*[count];
        for (unsigned char i = 0; i < count; i++) {
            unsigned char animations = group->vf134(m6C, i);
            if (animations != 0) {
                m164[i] = new (1) CKEnemyAnimControlParams[animations];
            } else {
                m164[i] = 0;
            }
        }
    } else {
        m164 = 0;
    }
}

void IKHkEnemy::vf128() { fn_80027FF8(true); }
