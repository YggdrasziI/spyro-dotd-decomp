// Unit 0x80010D30-0x80012AE4: CKGrpSquad (second part: most of its virtual functions), then
// the inline functions of its headers, one block per header.
// Bounds: no static initializer. Start: first virtual function, which carries the virtual
// table (0x804C8810); end: next out-of-line function of the class (vf44), whose table of
// member function pointers (0x804C8948) comes after the virtual table, so in another object.
// Real file name unknown.

#include "game/CKGrpSquad.h"
#include "game/CKChoreography.h"
#include "game/UnkCamera.h"
#include "game/UnkClassRegistry.h"
#include "game/UnkGame.h"
#include "game/UnkGameGlobal.h"
#include "game/UnkHeroes.h"
#include "game/UnkLifeManager.h"
#include "game/UnkMessage.h"

void CKGrpSquad::vf14() {
    IKGroup<IKHkEnemy>::vf14();
    for (unsigned long i = 0; i < m58.fn_8000D9E4(); i++) {
        fn_80260968(m58.fn_8000FBF8(i).m0);
    }
    fn_80260968(m64);
}

int CKGrpSquad::vf28(int mode) {
    IKGroup<IKHkEnemy>::vf28(mode);
    if (mode == 0) {
        for (unsigned long i = 0; i < m58.fn_8000D9E4(); i++) {
            m58.fn_8000FBF8(i).m34->vf28(mode);
        }
        fn_8000CED0()->vf28(this, 0);
    }
    m68.fn_80271F48(mode);
    m70.fn_80271F48(mode);
    m78.fn_80271F48(mode);
    m80.fn_80271F48(mode);
    m88.fn_80271F48(mode);
    return 1;
}

int CKGrpSquad::vf2C(int mode) { return 1; }

// Stand-in, not in the DOL: the linker stripped the original function, which is unknown. It
// uses UnkArray before vf30, which gives the headers' blocks the order of the DOL.
void UnkStrippedRead(UnkStream* stream, UnkArray<unsigned char, 1>* array) {
    stream->fn_8000CF40(&array->fn_8000CE9C(0), 1);
}

// Reads the group.
int CKGrpSquad::vf30(UnkStream* stream, int mode) {
    IKGroup<IKHkEnemy>::vf30(stream, mode);
    if (mode == 0) {
        unsigned long states;
        stream->fn_8000D714(&states, 1);
        if (states != 0) {
            m58.fn_80012044(states);
            m58.fn_8001207C(states);
        } else {
            m58.fn_8000D9A8();
        }
        for (unsigned long i = 0; i < states; i++) {
            UnkMatrix* matrix = fn_80260964();
            m58.fn_8000FBF8(i).m0 = matrix;
            m58.fn_8000FBF8(i).m0->fn_80260F2C(stream);
            stream->fn_80012684(&m58.fn_8000FBF8(i).m4, 1);
            stream->fn_8000CF50(&m58.fn_8000FBF8(i).m8);
            stream->fn_8000CF40(&m58.fn_8000FBF8(i).mC, 1);
            stream->fn_80012684(&m58.fn_8000FBF8(i).m38, 1);
            stream->fn_80012694(&m58.fn_8000FBF8(i).m1C, 1);
            stream->fn_80012684(&m58.fn_8000FBF8(i).m39, 1);
            stream->fn_8000CF50(&m58.fn_8000FBF8(i).m3C);
            stream->fn_80012684(&m58.fn_8000FBF8(i).m3A, 1);
            stream->fn_8000CEDC(&m58.fn_8000FBF8(i).m40, 1);
            stream->fn_8000CEDC(&m58.fn_8000FBF8(i).m44, 1);
            stream->fn_8000CEDC(&m58.fn_8000FBF8(i).m48, 1);
            stream->fn_8000CEDC(&m58.fn_8000FBF8(i).m4C, 1);
            stream->fn_8000CEDC(&m58.fn_8000FBF8(i).m50, 1);
            stream->fn_800126A4(&m58.fn_8000FBF8(i).m58, 1);
            long count;
            stream->fn_800126A4(&count, 1);
            if (!m58.fn_8000FBF8(i).m5C.fn_8000D994()) {
                m58.fn_8000FBF8(i).m5C.fn_8000D9A8();
            }
            for (int j = 0; j < count; j++) {
                long value;
                stream->fn_800126A4(&value, 1);
                m58.fn_8000FBF8(i).m5C.fn_8000D9EC(value);
            }
            stream->fn_80012684(&m58.fn_8000FBF8(i).m68, 1);
            stream->fn_80012684(&m58.fn_8000FBF8(i).m69, 1);
            stream->fn_80012684(&m58.fn_8000FBF8(i).m6A, 1);
            stream->fn_8000D714((unsigned long*)&m58.fn_8000FBF8(i).m10, 1);
            stream->fn_8000D778(&m58.fn_8000FBF8(i).m20, 1);
            stream->fn_8000CF50(&m58.fn_8000FBF8(i).m2C);
            stream->fn_8000CF40(&m58.fn_8000FBF8(i).m30, 1);
            stream->fn_8000CF50(&m58.fn_8000FBF8(i).m34);
            stream->fn_80012684(&m58.fn_8000FBF8(i).m14, 1);
            stream->fn_8000CEDC(&m58.fn_8000FBF8(i).m18, 1);
        }
        m55 = 0;
        unsigned long lists;
        stream->fn_8000D714(&lists, 1);
        if (lists != 0) {
            m44.fn_80012044(lists);
            m44.fn_8001207C(lists);
        } else {
            m44.fn_8000D9A8();
        }
        for (unsigned long i = 0; i < lists; i++) {
            unsigned long items;
            stream->fn_8000D714(&items, 1);
            if (items != 0) {
                m44.fn_8000FBF8(i).m0.fn_80012044(items);
                m44.fn_8000FBF8(i).m0.fn_8001207C(items);
            } else {
                m44.fn_8000FBF8(i).m0.fn_8000D9A8();
            }
            for (unsigned long j = 0; j < items; j++) {
                stream->fn_8000CF40(&m44.fn_8000FBF8(i).m0.fn_8000FBF8(j).m0, 1);
                stream->fn_8000CF40(&m44.fn_8000FBF8(i).m0.fn_8000FBF8(j).m1, 1);
                unsigned long count;
                stream->fn_8000D714(&count, 1);
                m44.fn_8000FBF8(i).m0.fn_8000FBF8(j).m4.fn_8000CD68(count);
                m44.fn_8000FBF8(i).m0.fn_8000FBF8(j).m4.fn_8000CDC0(count);
                stream->fn_8000CEDC(&m44.fn_8000FBF8(i).m0.fn_8000FBF8(j).m4.fn_8000CE9C(0),
                                    count);
                unsigned long count2;
                stream->fn_8000D714(&count2, 1);
                m44.fn_8000FBF8(i).m0.fn_8000FBF8(j).m10.fn_8000CD68(count2);
                m44.fn_8000FBF8(i).m0.fn_8000FBF8(j).m10.fn_8000CDC0(count2);
                stream->fn_8000CEDC(&m44.fn_8000FBF8(i).m0.fn_8000FBF8(j).m10.fn_8000CE9C(0),
                                    count2);
                stream->fn_8000D714(&m44.fn_8000FBF8(i).m0.fn_8000FBF8(j).m1C, 1);
            }
        }
        unsigned long flags;
        stream->fn_8000D714(&flags, 1);
        if (flags != 0) {
            m38.fn_8000CD68(flags);
            m38.fn_8000CDC0(flags);
        } else {
            m38.fn_8000CE60();
        }
        for (unsigned long i = 0; i < flags; i++) {
            stream->fn_80012684((bool*)&m38.fn_8000CE9C(i), 1);
        }
        unsigned long pairs;
        stream->fn_8000D714(&pairs, 1);
        if (pairs != 0) {
            m2C.fn_80012044(pairs);
            m2C.fn_8001207C(pairs);
        } else {
            m2C.fn_8000D9A8();
        }
        for (unsigned long i = 0; i < pairs; i++) {
            m2C.fn_8000FBF8(i).m0 = 0;
            m2C.fn_8000FBF8(i).m1 = 0;
        }
        m64 = fn_80260964();
        m64->fn_800107C8(*m58.fn_8000FBF8(0).m0);
        m68.fn_80271F58(stream, mode);
        m70.fn_80271F58(stream, mode);
        m78.fn_80271F58(stream, mode);
        m80.fn_80271F58(stream, mode);
        m88.fn_80271F58(stream, mode);
        long state;
        stream->fn_800126A4(&state, 1);
        if (state > 0) {
            m9C = &m58.fn_8000FBF8(state);
        } else {
            m9C = 0;
        }
        stream->fn_80012684((bool*)&mA0, 1);
    }
    return 1;
}

int CKGrpSquad::vf34(int mode) {
    IKGroup<IKHkEnemy>::vf34(mode);
    fn_80012678()->fn_80203CB8(this, false);
    m54 = 0;
    if (!mB4.fn_800128E8()) {
        mB4.fn_8000CE60();
    }
    if (!mC0.fn_800128E8()) {
        mC0.fn_8000CE60();
    }
    mB4.fn_8000CDC0(fn_8000E0D0()->fn_80010B28());
    mC0.fn_8000CDC0(fn_8000E0D0()->fn_80010B28());
    unsigned long states = m58.fn_8000D9E4();
    for (unsigned long i = 0; i < states; i++) {
        unsigned long places = fn_8000E0D0()->fn_80010B28();
        for (unsigned long j = m58.fn_8000FBF8(i).m5C.fn_8000D9E4(); j < places; j++) {
            m58.fn_8000FBF8(i).m5C.fn_8000D9EC(-1);
        }
    }
    return 1;
}

// Receives a message.
int CKGrpSquad::vf20(unsigned long message, void* data) {
    int base = IKGroup<IKHkEnemy>::vf20(message, data);
    int result = 1;
    switch (message) {
    case 0xD00:
        fn_8000E8B8(*(unsigned long*)data);
        result = 0;
        break;
    case 0xD0F:
        fn_8000EC14(*(unsigned long*)data);
        result = 0;
        break;
    case 0xD04:
        fn_80012678()->fn_80203CB8(this, false);
        result = 0;
        break;
    case 0xD02:
        if (fn_80010B50() == true) {
            fn_80013EAC(*(unsigned long*)data);
        }
        result = 0;
        break;
    case 0xD03:
        if (fn_80010B50() == true) {
            fn_80014EAC();
        }
        result = 0;
        break;
    case 0xD07:
        if (fn_80010B50() == true) {
            fn_8001369C();
        }
        result = 0;
        break;
    case 0xD10:
        fn_80012A20()->fn_8000C900((unsigned char)*(unsigned long*)data);
        result = 0;
        break;
    }
    return fn_80012A84(base, result);
}

int CKGrpSquad::vfBC() { return 1; }

void CKGrpSquad::vf98() {
    if (fn_8000E0D0()->fn_80012A10() || !fn_8000E0D0()->fn_80012A18()) {
        fn_8000E8B8(m54);
        fn_80014D9C();
    } else {
        unsigned long count = mB4.fn_8000CEAC();
        for (unsigned long i = 0; i < count; i++) {
            mB4.fn_8000CE9C(i) = 1;
            mC0.fn_8000CE9C(i) = 1;
        }
    }
}

void CKGrpSquad::vf9C() {
    fn_8001369C();
    if (fn_8000E0D0()->fn_80012A10()) {
        fn_8000E8B8(m54);
        fn_80014D9C();
    }
}

void CKGrpSquad::vf54() {
    m94 = 0;
    m58.fn_8000FBF8(m55).m54 = m58.fn_8000FBF8(m55).m50;
    mCC = false;
    fn_8000F248();
}

void CKGrpSquad::vf6C() {}

// Updates the group; goes to the next state when the current one is over.
void CKGrpSquad::vf80(UnkTimes* times) {
    if (m98 < m58.fn_8000FBF8(m55).m4C) {
        m98 += times->fn_8000CFB0(0);
    }
    if (m94 == 1) {
        m90 += times->fn_8000CFB0(0);
        if (m90 >= m58.fn_8000FBF8(m55).m40) {
            if (m58.fn_8000FBF8(m55).m3C != 0) {
                fn_80010B1C()->fn_80010918(this, true);
            }
            fn_80010544(-1)->fn_8001053C()->fn_800D5414(false);
            m94 = 0;
        }
    }
    if (m58.fn_8000FBF8(m55).m54 >= 0.0f) {
        if (fn_8000E0A8()->fn_80012AD4() == true) {
            m58.fn_8000FBF8(m55).m54 -= times->fn_8000CFB0(0);
        }
        if (m58.fn_8000FBF8(m55).m54 <= 0.0f) {
            unsigned char state = m55;
            if (state < m58.fn_8000D9E4() - 1) {
                fn_8000E8B8(state + 1);
            }
        }
    }
    fn_80013798();
    if (fn_80014E3C() == true || vfB4()->fn_8001031C() != 0) {
        fn_8000F080(times);
        fn_8000E5A0(times);
    }
    fn_80013BCC();
    fn_80013AB0(times);
    if (vfB4()->fn_8001031C() != 0) {
        fn_8000E48C();
    }
    bool next = false;
    if (m58.fn_8000FBF8(m55).m58 > 0) {
        fn_80010544(-1)->fn_80010534()->fn_80012ADC();
        if (mA4 >= m58.fn_8000FBF8(m55).m58 && m55 < m58.fn_8000D9E4()) {
            next = true;
        }
    }
    if ((next == true && m58.fn_8000FBF8(m55).m69 == true) ||
        (next == false && m58.fn_8000FBF8(m55).m69 == false)) {
        next = false;
        if (m58.fn_8000FBF8(m55).m6A == false) {
            unsigned long count = m58.fn_8000FBF8(m55).m5C.fn_8000D9E4();
            for (unsigned long i = 0; i < count && !next; i++) {
                if (m58.fn_8000FBF8(m55).m5C.fn_8000FBF8(i) > 0 &&
                    mA8.fn_8000FBF8(i) >= m58.fn_8000FBF8(m55).m5C.fn_8000FBF8(i)) {
                    next = true;
                    break;
                }
            }
        } else {
            next = true;
            unsigned long count = m58.fn_8000FBF8(m55).m5C.fn_8000D9E4();
            for (unsigned long i = 0; i < count; i++) {
                if (m58.fn_8000FBF8(m55).m5C.fn_8000FBF8(i) > 0 &&
                    mA8.fn_8000FBF8(i) < m58.fn_8000FBF8(m55).m5C.fn_8000FBF8(i)) {
                    next = false;
                    break;
                }
            }
        }
    }
    if (next == true) {
        fn_8000E8B8(m55 + 1);
    }
}

void CKGrpSquad::vf58() {
    m94 = 0;
    m58.fn_8000FBF8(m55).m54 = m58.fn_8000FBF8(m55).m50;
    mCC = false;
}

void CKGrpSquad::vf3C() { m54 = 0; }

int CKGrpSquad::vf40(UnkCommand* command) {
    switch (command->m0) {
    case 9:
        m54 = command->m4;
        return 1;
    }
    return 0;
}

void CKGrpSquad::vfAC() {
    UnkLifeManager* manager = fn_80012678();
    for (IKHook* hook = vfB4()->fn_8001031C(); hook != 0; hook = hook->fn_800100F0()) {
        manager->fn_802039C4(hook, true);
    }
}

void CKGrpSquad::vfB0() {
    UnkLifeManager* manager = fn_80012678();
    for (IKHook* hook = vfB4()->fn_8001031C(); hook != 0; hook = hook->fn_800100F0()) {
        manager->fn_802039C4(hook, false);
    }
}
