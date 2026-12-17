// Unit 0x8001F3C0-0x80022000: CKGrpFightZone (second file, with its static initializer), then
// the inline functions of its headers, one block per header.
// Bounds: start: first function the static initializer (0x80020C60) registers; end: vf44,
// which is in a file of its own.
// Real file name unknown.

#include "game/CKGrpFightZone.h"
#include "game/CKGrpSquad.h"
#include "game/CKHkDetectorGroup.h"
#include "game/IKGrpEnemy.h"
#include "game/UnkClassRegistry.h"
#include "game/UnkGame.h"
#include "game/UnkGameGlobal.h"
#include "game/UnkHeroes.h"
#include "game/UnkLifeManager.h"
#include "game/UnkMessage.h"

extern UnkVec3 lbl_80518EA4;

static void* fn_8001F3C0() { return new (1) CKGrpFightZone; }

static void fn_8001F3F4(void* object) { delete (CKGrpFightZone*)object; }

static void* fn_8001F414(int count, unsigned short* size) {
    if (size != 0) {
        *size = sizeof(CKGrpFightZone);
    }
    return new (1) CKGrpFightZone[count];
}

static void fn_8001F478(void* objects) { delete[] (CKGrpFightZone*)objects; }

static UnkClassEntry lbl_805CC7B8(4, 95, 21, fn_8001F3C0, fn_8001F3F4, fn_8001F414, fn_8001F478,
                                  "CKGrpFightZone");

CKGrpFightZone::CKGrpFightZone() { m4 = 0x80000014; }

void CKGrpFightZone::vf14() { IKGroup<IKHkEnemy>::vf14(); }

int CKGrpFightZone::vf28(int mode) {
    IKGroup<IKHkEnemy>::vf28(mode);
    if (mode == 0) {
        fn_8000CED0()->vf28(this, 0);
        m2C->vf28(mode);
    }
    mAC.fn_80271F48(mode);
    mB4.fn_80271F48(mode);
    mBC.fn_80271F48(mode);
    mC4.fn_80271F48(mode);
    mCC.fn_80271F48(mode);
    mD4.fn_80271F48(mode);
    mDC.fn_80271F48(mode);
    mE4.fn_80271F48(mode);
    mEC.fn_80271F48(mode);
    mF4.fn_80271F48(mode);
    mFC.fn_80271F48(mode);
    m104.fn_80271F48(mode);
    return 1;
}

int CKGrpFightZone::vf2C(UnkStream* stream, int mode) {
    IKGroup<IKHkEnemy>::vf2C(stream, mode);
    return 1;
}

int CKGrpFightZone::vf30(UnkStream* stream, int mode) {
    IKGroup<IKHkEnemy>::vf30(stream, mode);
    if (mode == 0) {
        UnkVec3 a; // not used
        UnkVec3 b;
        unsigned long squads;
        unsigned long places;
        unsigned long count;
        unsigned long exchanges;
        unsigned long i;
        stream->fn_8000D714(&m3C, 1);
        stream->fn_8000D714(&squads, 1);
        if (squads != 0) {
            m40.fn_8000CD68(squads);
            m40.fn_8000CDC0(squads);
        } else {
            m40.fn_8000CE60();
        }
        for (i = 0; i < squads; i++) {
            stream->fn_8000CF50(&m40.fn_8000CE9C(i));
        }
        stream->fn_8000D714(&places, 1);
        if (places != 0) {
            m4C.fn_8000CD68(places);
            m4C.fn_8000CDC0(places);
        } else {
            m4C.fn_8000CE60();
        }
        for (i = 0; i < places; i++) {
            stream->fn_8000CF50(&m4C.fn_8000CE9C(i).m0);
            stream->fn_8000CF40(&m4C.fn_8000CE9C(i).m4, 1);
            stream->fn_80016B0C(&m4C.fn_8000CE9C(i).m6, 1);
        }
        stream->fn_8000D714(&m58, 1);
        stream->fn_8000D714(&m5C, 1);
        stream->fn_8000D714(&count, 1);
        if (count != 0) {
            m64.fn_8000CD68(count);
            m64.fn_8000CDC0(count);
        } else {
            m64.fn_8000CE60();
        }
        for (i = 0; i < count; i++) {
            stream->fn_8000D778(&m64.fn_8000CE9C(i).m0, 1);
            stream->fn_8000D778(&m64.fn_8000CE9C(i).mC, 1);
            stream->fn_8000CF40(m64.fn_8000CE9C(i).m18.fn_80021FEC(), 1);
            m64.fn_8000CE9C(i).m1C = 0.0f;
        }
        stream->fn_8000D714(&count, 1);
        if (count != 0) {
            m70.fn_80012044(count);
            m70.fn_8001207C(count);
        } else {
            m70.fn_8000D9A8();
        }
        for (i = 0; i < count; i++) {
            stream->fn_8000D778(&m70.fn_8000FBF8(i).m0, 1);
            stream->fn_8000D778(&m70.fn_8000FBF8(i).mC, 1);
            stream->fn_8000CF40(&m70.fn_8000FBF8(i).m18, 1);
            stream->fn_8000CF40(&m70.fn_8000FBF8(i).m19, 1);
            stream->fn_8000CF40(&m70.fn_8000FBF8(i).m1A, 1);
            stream->fn_80012684(&m70.fn_8000FBF8(i).m20, 1);
            stream->fn_8000CF50(&m70.fn_8000FBF8(i).m1C);
        }
        stream->fn_800126A4(&m84, 1);
        stream->fn_8000D714(&exchanges, 1);
        if (exchanges != 0) {
            m8C.fn_80012044(exchanges);
            m8C.fn_8001207C(exchanges);
        } else {
            m8C.fn_8000D9A8();
        }
        for (i = 0; i < exchanges; i++) {
            stream->fn_8000CF40(&m8C.fn_8000FBF8(i).m0, 1);
            stream->fn_8000CF40(&m8C.fn_8000FBF8(i).m1, 1);
            stream->fn_8000CF40(&m8C.fn_8000FBF8(i).m2, 1);
            stream->fn_8000CF50(&m8C.fn_8000FBF8(i).m4);
            stream->fn_8000CF50(&m8C.fn_8000FBF8(i).m8);
        }
        stream->fn_8000D714(&count, 1);
        if (count != 0) {
            m9C.fn_80012044(count);
            m9C.fn_8001207C(count);
        } else {
            m9C.fn_8000D9A8();
        }
        for (i = 0; i < count; i++) {
            stream->fn_8000D778(&m9C.fn_8000FBF8(i).m0, 1);
        }
        stream->fn_80012684(&mA8, 1);
        mAC.fn_80271F58(stream, mode);
        mB4.fn_80271F58(stream, mode);
        mBC.fn_80271F58(stream, mode);
        mC4.fn_80271F58(stream, mode);
        mCC.fn_80271F58(stream, mode);
        mD4.fn_80271F58(stream, mode);
        mDC.fn_80271F58(stream, mode);
        mF4.fn_80271F58(stream, mode);
        mFC.fn_80271F58(stream, mode);
        m104.fn_80271F58(stream, mode);
        stream->fn_8000CF50(&m2C);
        m2C->vf68(this);
        mE4.fn_80271F58(stream, mode);
        mEC.fn_80271F58(stream, mode);
        stream->fn_8000CF50(&m30);
        stream->fn_8000CF50(&m34);
        stream->fn_8000CF50(&m38);
        stream->fn_80012684(&m10F, 1);
    }
    return 1;
}

int CKGrpFightZone::vf34(int mode) {
    IKGroup<IKHkEnemy>::vf34(mode);
    fn_80012678()->fn_80203CB8(this, false);
    fn_8001F368(false);
    return 1;
}

int CKGrpFightZone::vf20(unsigned long message, void* data) {
    int base = IKGroup<IKHkEnemy>::vf20(message, data);
    int result = 1;
    switch (message) {
    case 0xD01:
        if (fn_8001F35C() == true) {
            fn_8001CAC8(*(unsigned long*)data);
        }
        result = 0;
        break;
    case 0xD06:
        if (fn_8001F35C() == true) {
            fn_8001CD54(*(unsigned long*)data);
        }
        result = 0;
        break;
    case 0xD02:
        if (fn_8001F35C() == true) {
            fn_8001C844(*(unsigned long*)data);
        }
        result = 0;
        break;
    case 0xD03:
        if (fn_8001F35C() == true) {
            fn_8001C8A4();
        }
        result = 0;
        break;
    case 0xD04:
        fn_80012678()->fn_80203CB8(this, false);
        result = 0;
        break;
    case 0xD05:
        fn_80010B50();
        fn_80020A68(false);
        if (fn_8001F35C() == true) {
            fn_8001F368(false);
            fn_800209B8();
        }
        m110 = false;
        result = 0;
        break;
    case 0xD08:
        m60 = UNK_MIN(m58 - 1, m60 + *(unsigned long*)data);
        result = 0;
        break;
    case 0xD09:
        if (m60 > *(unsigned long*)data) {
            m60 -= *(unsigned long*)data;
        } else {
            m60 = 0;
        }
        result = 0;
        break;
    case 0xD0A:
        m60 = m5C;
        result = 0;
        break;
    case 0xD0B:
        m60 = 0;
        result = 0;
        break;
    case 0xD0C:
        m60 = m58 - 1;
        result = 0;
        break;
    case 0xD0D: {
        bool value = *(bool*)data;
        fn_80020A68(value);
        if (value == true) {
            if (!fn_80010B50()) {
                fn_80012678()->fn_80203CB8(this, true);
            }
            if (!fn_8001F35C()) {
                fn_8001F368(true);
                fn_80020940();
            }
        } else if (fn_8001F35C() == true) {
            fn_8001F368(false);
            fn_800209B8();
        }
        result = 0;
        break;
    }
    case 0xD0E:
        fn_80020AC0();
        result = 0;
        break;
    case 0xD11:
        m10E = true;
        result = 0;
        break;
    case 0xD12:
        m10E = false;
        result = 0;
        break;
    case 0xD13:
        m10D = true;
        mFC.fn_80271FF4(this);
        result = 0;
        break;
    case 0xD14:
        m2C->vf7C(m2C->vf78() + 1);
        result = 0;
        break;
    case 0xD15:
        m2C->vf80(1);
        result = 0;
        break;
    }
    return fn_80012A84(base, result);
}

void CKGrpFightZone::vfC8(IKBaseGroup* group) {
    CKGrpSquad* squad = (CKGrpSquad*)group;
    m40.fn_80021E38(squad);
    m2C->vf54(squad);
}

void CKGrpFightZone::vfCC(IKBaseGroup* group) {
    CKGrpSquad* squad = (CKGrpSquad*)group;
    m40.fn_80021EA4(squad);
    m2C->vf58(squad);
}

int CKGrpFightZone::vfBC() { return 1; }

void CKGrpFightZone::vf98() {}

void CKGrpFightZone::vf9C() {
    if (fn_8001F35C() == true) {
        fn_8001F368(false);
        fn_800209B8();
    }
}

void CKGrpFightZone::vf54() {
    fn_80020A68(false);
    fn_80020B54(false);
    fn_80020E14(false);
    fn_80020E24(false);
    fn_8001F368(false);
    m10C = false;
    m10D = false;
    m110 = false;
    fn_8001DC18();
    fn_8001DD98();
    m2C->vf64();
}

void CKGrpFightZone::vf6C() {}

void CKGrpFightZone::vf80(UnkTimes* times) {
    if (fn_80020E34() == true) {
        m2C->vf60(times);
    }
    if (fn_80020454()->fn_80012ADC() == 0 || this == fn_80020454()->fn_80012ADC()) {
        fn_8002047C();
    }
    if (fn_8001F35C() == true) {
        fn_8001DB4C(times);
        fn_8001CCCC();
        fn_8001D654();
        if (fn_80020B2C()) {
            fn_8001C8F4();
        }
        if (fn_8001DC88() == true) {
            fn_8001DFEC();
        }
    }
}

void CKGrpFightZone::vf58() {
    fn_80020A68(false);
    fn_80020B54(false);
    fn_80020E14(false);
    fn_80020E24(false);
    fn_8001F368(false);
    m10C = false;
    m10D = false;
    m110 = false;
    fn_8001DC18();
    fn_8001DD98();
    m2C->vf64();
}

void CKGrpFightZone::vfAC() {
    UnkLifeManager* manager = fn_80012678();
    CKGrpSquad* squad = (CKGrpSquad*)fn_80010BD8()->fn_8001031C();
    while (squad != 0) {
        manager->fn_802039C4(squad, true);
        squad = (CKGrpSquad*)squad->fn_800100F0();
    }
}

void CKGrpFightZone::vfB0() {
    UnkLifeManager* manager = fn_80012678();
    CKGrpSquad* squad = (CKGrpSquad*)fn_80010BD8()->fn_8001031C();
    while (squad != 0) {
        manager->fn_802039C4(squad, false);
        squad = (CKGrpSquad*)squad->fn_800100F0();
    }
}

IKGrpEnemy* CKGrpFightZone::fn_80020454() { return fn_80010544(-1)->fn_80010534(); }

// Follows the detectors: the player comes in, stays or goes out.
void CKGrpFightZone::fn_8002047C() {
    UnkVec3 position; // not used
    bool in = false;
    bool fight = false;
    bool near = false;
    position = lbl_80518EA4;
    if (fn_80010544(-1)->fn_8001053C() != 0) {
        position = ((IKHook*)*fn_80010544(-1)->fn_8001053C()->fn_800D53A0())
                       ->fn_8001084C()
                       ->fn_800107A0();
    }
    if (m34 != 0) {
        in = m34->vfC4();
    }
    if (m30 != 0) {
        fight = m30->vfC4();
    }
    if (m38 != 0) {
        near = m38->vfC4();
    }
    m10C = false;
    if (in == true) {
        if (!fn_80020E40() && fn_80020E34()) {
            mC4.fn_80271FF4(this);
            fn_80020B54(true);
        }
    } else if (fn_80020E40() == true) {
        mCC.fn_80271FF4(this);
        fn_80020B54(false);
    }
    if (in == true && near == true) {
        if (!fn_80020E4C() && fn_80020454()->fn_80010B9C() == 0 && fn_80020E34()) {
            mE4.fn_80271FF4(this);
            fn_80020E24(true);
            UnkLifeManager* manager = fn_80012678();
            CKGrpSquad* squad = (CKGrpSquad*)fn_80010BD8()->fn_8001031C();
            while (squad != 0) {
                manager->fn_80203CB8(squad, false);
                squad = (CKGrpSquad*)squad->fn_800100F0();
            }
            m98.fn_8000FDE4();
            m80.fn_8000FDE4();
            if (m10F || !m110) {
                fn_8001DC18();
                fn_8001DD98();
            }
            m60 = m5C;
            squad = (CKGrpSquad*)fn_80010BD8()->fn_8001031C();
            while (squad != 0) {
                manager->fn_80203CB8(squad, true);
                if (m10F || !m110) {
                    squad->fn_8000F248();
                }
                squad->fn_80015044();
                squad = (CKGrpSquad*)squad->fn_800100F0();
            }
            unsigned long count = m40.fn_8000CEAC();
            for (unsigned long i = 0; i < count; i++) {
                m40.fn_8000CE9C(i)->fn_8000F2EC();
            }
            m110 = true;
        }
        m10C = true;
    } else if (fn_80020E4C() == true) {
        mEC.fn_80271FF4(this);
        fn_80020E24(false);
        unsigned long count = fn_80020454()->fn_80010B9C();
        for (unsigned long i = 0; i < count; i++) {
            fn_80020454()->fn_80010BA4()[i]->vf128();
        }
        fn_80020454()->fn_80021FF0();
    }
    if (in == true && near == true && fight == true) {
        if (!fn_80020E58() && fn_80020E34()) {
            mD4.fn_80271FF4(this);
            fn_80020E14(true);
        }
        m10C = true;
    } else if (fn_80020E58() == true) {
        mDC.fn_80271FF4(this);
        fn_80020E14(false);
        fn_80020454()->fn_80021FF0();
    }
    if (in == true && mA8 == true && !fn_80020E34() && m10E == true) {
        fn_80020A68(true);
    }
    if (!in && fn_80020E34() == true) {
        fn_80020A68(false);
    }
    fn_80012678();
    if (in == true && fn_80020E34() == true) {
        if (!fn_8001F35C()) {
            fn_8001F368(true);
            fn_80020940();
        }
    } else if (fn_8001F35C() == true) {
        fn_8001F368(false);
        fn_800209B8();
    }
}

// Starts the fight.
void CKGrpFightZone::fn_80020940() {
    fn_80012678();
    if (m10F) {
        fn_8001DC18();
        fn_8001DD98();
    }
    m60 = m5C;
    fn_80020454()->vf160(this);
    mAC.fn_80271FF4(this);
}

// Ends the fight.
void CKGrpFightZone::fn_800209B8() {
    UnkLifeManager* manager = fn_80012678();
    CKGrpSquad* squad = (CKGrpSquad*)fn_80010BD8()->fn_8001031C();
    while (squad != 0) {
        manager->fn_80203CB8(squad, false);
        squad = (CKGrpSquad*)squad->fn_800100F0();
    }
    m98.fn_8000FDE4();
    m80.fn_8000FDE4();
    fn_80020454()->vf164(this);
    mBC.fn_80271FF4(this);
}

void CKGrpFightZone::fn_80020A68(bool value) {
    if (value == true) {
        mC.fn_8001089C(6);
    }
    mC.fn_800108D8(6, value);
}

void CKGrpFightZone::fn_80020AC0() {
    if (fn_8001F35C() == true) {
        fn_80020A68(false);
        fn_80020B54(false);
        fn_80020E14(false);
        fn_8001F368(false);
        fn_800209B8();
    }
}

bool CKGrpFightZone::fn_80020B2C() {
    bool active = false;
    if (m10C && !m10D) {
        active = true;
    }
    return active;
}

void CKGrpFightZone::fn_80020B54(bool value) {
    mC.fn_800108D8(8, value);
    if (value == true && !m10D && m10E == true) {
        m2C->vf5C();
    }
}

void CKGrpFightZone::fn_80020BCC(bool value) {
    mFC.fn_80271FF4(this);
    m10D = value;
}

void CKGrpFightZone::vf3C() { m10E = true; }

int CKGrpFightZone::vf40(UnkCommand* command) {
    switch (command->m0) {
    case 42:
    case 44:
        m10E = command->m4 == 0;
        return 1;
    }
    return 0;
}
