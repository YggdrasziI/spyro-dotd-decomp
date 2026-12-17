// Unit 0x80016EB0-0x80019794: CKGrpS08Enemy, then the inline functions of its headers, one
// block per header. The static initializer (0x80019704) comes near the end: the first object
// it builds is the one of UnkFloat2.h, so it goes with the functions of that header.
// Bounds: start: first function the static initializer registers; end: first function that the
// next one (0x80019D8C) registers.
// Real file name unknown.

#include "game/CKGrpS08Enemy.h"
#include "game/CKHkS08Enemy.h"
#include "game/UnkClassRegistry.h"
#include "game/UnkGame.h"
#include "game/UnkGameGlobal.h"
#include "game/UnkGroupData.h"
#include "game/UnkHeroes.h"
#include "game/UnkLifeManager.h"
#include "game/UnkMessage.h"
#include "game/UnkQuery.h"

static void* fn_80016EB0() { return new (1) CKGrpS08Enemy; }

static void fn_80016EE4(void* object) { delete (CKGrpS08Enemy*)object; }

static void* fn_80016F04(int count, unsigned short* size) {
    if (size != 0) {
        *size = sizeof(CKGrpS08Enemy);
    }
    return new (1) CKGrpS08Enemy[count];
}

static void fn_80016F68(void* objects) { delete[] (CKGrpS08Enemy*)objects; }

static UnkClassEntry lbl_805CC760(4, 41, 25, fn_80016EB0, fn_80016EE4, fn_80016F04, fn_80016F68,
                                  "CKGrpS08Enemy");

static int lbl_804C8D78[9] = {155, 155, 155, 155, 155, 155, 155, 155, 155};
static int lbl_804C8D9C[9] = {2310, 2310, 2310, 2310, 2310, 2310, 2310, 2310, 2310};
static int lbl_804C8DC0[9] = {45, 45, 45, 45, 45, 45, 45, 45, 45};

int CKGrpS08Enemy::vfFC(unsigned char kind) { return lbl_804C8D78[kind]; }

int CKGrpS08Enemy::vf100(unsigned char kind) { return lbl_804C8D9C[kind]; }

int CKGrpS08Enemy::vf104(unsigned char kind) { return lbl_804C8DC0[kind]; }

void CKGrpS08Enemy::vf14() {
    IKGrpEnemy::vf14();
    for (unsigned long i = 0; i < 5; i++) {
        m124[i].fn_80019398();
    }
}

int CKGrpS08Enemy::vf28(int mode) {
    IKGrpEnemy::vf28(mode);
    m1E4->vf28(mode);
    return 1;
}

int CKGrpS08Enemy::vf2C(int mode) {
    IKGrpEnemy::vf2C(mode);
    return 1;
}

// Stand-in, not in the DOL: there an earlier function uses the elements of m180.
void UnkStrippedObject(UnkVector<UnkEnemyObject*, 1>* vector, UnkStream* stream) {
    stream->fn_8000CF50(&vector->fn_8000FBF8(0));
}

int CKGrpS08Enemy::vf30(UnkStream* stream, int mode) {
    IKGrpEnemy::vf30(stream, mode);
    if (mode == 0) {
        for (unsigned long i = 0; i < 5; i++) {
            m124[i].fn_80271F58(stream, mode);
        }
    }
    if (!m180.fn_8000D994()) {
        m180.fn_8000D9A8();
    }
    stream->fn_8000CF50(&m17C);
    unsigned long count;
    stream->fn_8000D714(&count, 1);
    if (m180.fn_8000D9E4() != 0) {
        m180.fn_800167B0();
    }
    if (!m180.fn_8000D994()) {
        m180.fn_8000D9A8();
    }
    unsigned long i;
    if (count <= 9) {
        for (i = 0; i < count; i++) {
            m180.fn_80018E5C();
            stream->fn_8000CF50(&m180.fn_8000FBF8(i));
        }
    } else if (count > 9) {
        for (i = 0; i < 9; i++) {
            m180.fn_80018E5C();
            stream->fn_8000CF50(&m180.fn_8000FBF8(i));
        }
        void* ignored = 0;
        for (i = 9; i < count; i++) {
            stream->fn_8000CF50(&ignored);
        }
    }
    stream->fn_8000D714(&m194, 1);
    stream->fn_8000CF50(&m190);
    if (!m19C.fn_8000D994()) {
        m19C.fn_8000D9A8();
    }
    stream->fn_8000CF50(&m198);
    stream->fn_8000CF50(&m1E4);
    stream->fn_8000CF50(&m1EC);
    m1F8.fn_800169B4(1.0f);
    m1F8.fn_800169B4(2.0f);
    m1F8.fn_800169B4(3.0f);
    m208.fn_800169B4(1.0f);
    m208.fn_800169B4(2.0f);
    m208.fn_800169B4(3.0f);
    m218.fn_800169B4(1.0f);
    m218.fn_800169B4(2.0f);
    m218.fn_800169B4(3.0f);
    m228.fn_800169B4(1.0f);
    m228.fn_800169B4(2.0f);
    m228.fn_800169B4(3.0f);
    stream->fn_8000CEDC(&m1F8.fn_80016A40(0), 1);
    stream->fn_8000CEDC(&m1F8.fn_80016A40(1), 1);
    stream->fn_8000CEDC(&m1F8.fn_80016A40(2), 1);
    stream->fn_8000CEDC(&m208.fn_80016A40(0), 1);
    stream->fn_8000CEDC(&m208.fn_80016A40(1), 1);
    stream->fn_8000CEDC(&m208.fn_80016A40(2), 1);
    stream->fn_8000CEDC(&m218.fn_80016A40(0), 1);
    stream->fn_8000CEDC(&m218.fn_80016A40(1), 1);
    stream->fn_8000CEDC(&m218.fn_80016A40(2), 1);
    stream->fn_8000CEDC(&m228.fn_80016A40(0), 1);
    stream->fn_8000CEDC(&m228.fn_80016A40(1), 1);
    stream->fn_8000CEDC(&m228.fn_80016A40(2), 1);
    stream->fn_8000CEDC(&m238, 1);
    stream->fn_8000CEDC(&m23C, 1);
    stream->fn_8000CEDC(&m240, 1);
    stream->fn_8000CEDC(&m244, 1);
    stream->fn_8000CEDC(&m258, 1);
    stream->fn_8000CF50(&m264);
    stream->fn_8000CEDC(&m268, 1);
    stream->fn_8000CEDC(&m26C, 1);
    stream->fn_8000CEDC(&m270, 1);
    stream->fn_8000CEDC(&m25C, 1);
    stream->fn_8000CEDC(&m274, 1);
    stream->fn_8000CEDC(&m278, 1);
    stream->fn_8000CEDC(&m260, 1);
    stream->fn_8000CEDC(&m27C, 1);
    stream->fn_8000CEDC(&m280, 1);
    stream->fn_8000CEDC(&m284, 1);
    stream->fn_8000CEDC(&m248, 1);
    stream->fn_8000CEDC(&m24C, 1);
    stream->fn_8000CEDC(&m250, 1);
    stream->fn_8000CEDC(&m254, 1);
    stream->fn_8000CEDC(&m288, 1);
    stream->fn_8000CEDC(&m28C, 1);
    return 1;
}

int CKGrpS08Enemy::vf34(int mode) {
    IKGrpEnemy::vf34(mode);
    if (mode == 0) {
        for (unsigned long i = 0; i < 5; i++) {
            m124[i].fn_80271FEC(mode);
        }
    }
    UnkLifeManager* manager = fn_80012678();
    UnkEnemyState state = {0};
    m1BC = state;
    m1BC.fn_80019430();
    m1AC = m198->fn_80010BD8()->fn_800194A8(0);
    unsigned long count = m198->fn_80010BD8()->fn_800194EC();
    for (unsigned long i = 1; i < count; i++) {
        m19C.fn_8000D9EC(m198->fn_80010BD8()->fn_800194A8(i));
    }
    return 1;
}

// Gives the method that answers a query.
int CKGrpS08Enemy::vf44(UnkQuery* query, int mode) {
    int base = IKGrpEnemy::vf44(query, mode);
    int result = 1;
    switch (mode) {
    case 0:
        switch (query->fn_80012FA0()) {
        case 100:
            query->fn_80013050((UnkBoolGetter)&CKGrpS08Enemy::fn_800188AC);
            result = 0;
            break;
        case 101:
            query->fn_80013050((UnkBoolGetter)&CKGrpS08Enemy::fn_800188B0);
            result = 0;
            break;
        case 102:
            query->fn_80013050((UnkBoolGetter)&CKGrpS08Enemy::fn_800188B4);
            result = 0;
            break;
        case 103:
            query->fn_80012FA8((UnkIntGetter)&CKGrpS08Enemy::fn_8001890C);
            result = 0;
            break;
        }
    }
    return fn_800131D4(base, result);
}

int CKGrpS08Enemy::vf20(unsigned long message, void* data) {
    int result = 1;
    switch (message) {
    case 0x940:
        result = 0;
        break;
    case 0x1000:
        result = 0;
        break;
    case 0x1001:
        result = 0;
        break;
    case 0x1305:
        m178.fn_800108D8(0, *(bool*)data);
        result = 0;
        break;
    case 0x1306:
        m178.fn_800108D8(1, *(bool*)data);
        result = 0;
        break;
    case 0x1309: {
        bool value = *(bool*)data;
        m178.fn_800108D8(3, value);
        if (value) {
            fn_800183E8();
        }
        result = 0;
        break;
    }
    case 0x1307:
        m174 = *(unsigned char*)data;
        result = 0;
        break;
    case 0x1308:
        break;
    }
    return fn_80012A84(IKGrpEnemy::vf20(message, data), result);
}

void CKGrpS08Enemy::vf54() {
    IKGrpEnemy::vf54();
    fn_80017A84();
    m1EC->vf54();
    m264->fn_80336408();
    m14C = 0.0f;
    m150 = 0.0f;
}

void CKGrpS08Enemy::vf6C() {
    IKGrpEnemy::vf6C();
    m1EC->vf5C();
}

void CKGrpS08Enemy::vf74() { IKGrpEnemy::vf74(); }

void CKGrpS08Enemy::vf7C() { IKGrpEnemy::vf7C(); }

void CKGrpS08Enemy::vf58() {
    IKGrpEnemy::vf58();
    unsigned long count = m58.fn_80010B10();
    for (unsigned long i = 0; i < count; i++) {
        m58.fn_80016A40(i)->fn_8001084C()->fn_80015440(true);
        m58.fn_80016A40(i)->fn_8003F6AC();
    }
    fn_80017A84();
    m1EC->vf58();
    m14C = 0.0f;
    m150 = 0.0f;
}

void CKGrpS08Enemy::fn_80017A84() {
    m170 = 0;
    m178.fn_800195C0();
    m154 = 0;
    m158[0] = 0;
    m158[1] = 0;
    m158[2] = 0;
    if (!m164.fn_8000D994()) {
        m164.fn_8000D9A8();
    }
    m1BC.fn_80019430();
    if (!m1B0.fn_8000D994()) {
        m1B0.fn_8000D9A8();
    }
    m1F0 = 0.3f;
}

void CKGrpS08Enemy::vf80(UnkTimes* times) {
    if (m14C > 0.0f) {
        m14C -= times->fn_8000CFB0(0);
    }
    if (m150 > 0.0f) {
        m150 -= times->fn_8000CFB0(0);
    }
    if (m170 != 0 && m170->fn_800195FC() == true) {
        if (fn_800184AC() == true && m178.fn_8001089C(1)) {
            m178.fn_800195CC(1);
            ((UnkGroupData*)fn_80012ADC())->fn_8001960C();
        } else if (!fn_800184AC() && m178.fn_800108B8(1)) {
            m178.fn_800195E4(1);
        }
    }
    m1E8 = false;
    m1EC->vf60(times);
    if (m1F0 < 0.3f) {
        m1F0 += times->fn_8000CFB0(0);
    }
}

int CKGrpS08Enemy::vfBC() { return 1; }

void CKGrpS08Enemy::vf150(unsigned char place, UnkMatrix* out) {
    UnkHeroes* heroes = fn_80010544(-1)->fn_8001053C();
    if (heroes != 0) {
        switch (place) {
        case 0: {
            UnkHero* hero = *heroes->fn_800D53A0();
            out->fn_800107C8(((IKHook*)hero)->fn_8001084C()->fn_800107AC());
            out->fn_8000DB34(hero->fn_800CB680());
            break;
        }
        case 1: {
            UnkHero* hero = heroes->fn_800D539C(0);
            out->fn_800107C8(((IKHook*)hero)->fn_8001084C()->fn_800107AC());
            out->fn_8000DB34(hero->fn_800CB680());
            break;
        }
        case 2: {
            UnkHero* hero = heroes->fn_800D539C(1);
            out->fn_800107C8(((IKHook*)hero)->fn_8001084C()->fn_800107AC());
            out->fn_8000DB34(hero->fn_800CB680());
            break;
        }
        }
    }
}

int CKGrpS08Enemy::vf154() { return 1; }

void CKGrpS08Enemy::vf160(void* object) {
    IKGrpEnemy::vf160(object);
    m170 = ((UnkGroupData*)object)->fn_80019618();
    m170->fn_80019604();
    m178.fn_800195CC(0);
    m14C = 0.0f;
    m150 = 0.0f;
    m154 = 0;
    m158[0] = 0;
    m158[1] = 0;
    m158[2] = 0;
    m178.fn_800195E4(2);
    m174 = 0;
    fn_80010544(-1)->fn_80019628()->fn_80195F1C();
}

void CKGrpS08Enemy::vf164(void* object) {
    IKGrpEnemy::vf164(object);
    UnkWeapon* weapon;
    unsigned long count = m190->fn_8001962C();
    for (unsigned long i = 0; count > i; i++) {
        weapon = (UnkWeapon*)m190->fn_8001965C(i);
        if (!weapon->fn_8001969C()) {
            weapon->vfCC();
            weapon->vfD0();
            i--;
            count--;
        }
    }
    if (m170 == ((UnkGroupData*)object)->fn_80019618()) {
        m170 = 0;
    }
    m178.fn_800195C0();
    m1BC.m0 = false;
}

UnkEnemyRecord* CKGrpS08Enemy::vf16C() {
    return (UnkEnemyRecord*)fn_801F4068(1, sizeof(UnkEnemyRecordS08));
}

void CKGrpS08Enemy::vf170(UnkStream* stream, int mode, UnkEnemyRecord* record) {
    UnkEnemyRecordS08* recordS08 = (UnkEnemyRecordS08*)record;
    IKGrpEnemy::vf170(stream, mode, record);
    stream->fn_8000DCE4(&recordS08->m28, 1);
    stream->fn_8000DCE4(&recordS08->m30, 1);
    stream->fn_8000DCE4(&recordS08->m34, 1);
    stream->fn_8000DCE4(&recordS08->m2C, 1);
}

void CKGrpS08Enemy::vf174(UnkStream* stream, int mode, UnkEnemyRecord* record) {
    UnkEnemyRecordS08* recordS08 = (UnkEnemyRecordS08*)record;
    IKGrpEnemy::vf174(stream, mode, record);
    stream->fn_8000CEDC(&recordS08->m28, 1);
    stream->fn_8000CEDC(&recordS08->m30, 1);
    stream->fn_8000CEDC(&recordS08->m34, 1);
    stream->fn_8000CEDC(&recordS08->m2C, 1);
}

bool CKGrpS08Enemy::vf17C(int kind) {
    if (kind == 0) {
        return m14C <= 0.0f;
    }
    return m150 <= 0.0f;
}

void CKGrpS08Enemy::vf180(int kind, CKHkS08Enemy* enemy) {
    if (kind == 0 && m14C <= 0.0f) {
        m14C += ((UnkGroupData*)m30)->fn_80019618()->m18;
    } else if (m150 <= 0.0f) {
        m150 += ((UnkGroupData*)m30)->fn_80019618()->m1C;
    }
    unsigned long place;
    if (m164.fn_800190C4(enemy, &place)) {
        m164.fn_80019118(place);
        m164.fn_8000D9EC(enemy);
    }
}

void CKGrpS08Enemy::vf184(CKHkS08Enemy* enemy) {
    unsigned long place;
    if (m164.fn_800190C4(enemy, &place)) {
        m164.fn_80019118(place);
        m164.fn_8000D9EC(enemy);
    }
}

// True when one more enemy of this kind can attack.
bool CKGrpS08Enemy::fn_8001813C(int kind) {
    return m154 < ((UnkGroupData*)m30)->fn_80019618()->m20 &&
           m158[kind] < ((UnkGroupData*)m30)->fn_80019618()->m24[kind];
}

// Adds an attacker.
void CKGrpS08Enemy::fn_800181C0(int kind, CKHkS08Enemy* enemy) {
    m154++;
    m158[kind]++;
    m164.fn_8000D9EC(enemy);
}

// Removes an attacker.
void CKGrpS08Enemy::fn_8001820C(int kind, CKHkS08Enemy* enemy) {
    if (m164.fn_8001920C(enemy)) {
        m154--;
        m158[kind]--;
    }
}

// Removes the last attacker of this kind.
void CKGrpS08Enemy::fn_80018278(int kind) {
    if (m154 != 0 && m158[kind] != 0) {
        for (int i = m154 - 1; i >= 0; i--) {
            if (m164.fn_8000FBF8(i) != 0 && m164.fn_8000FBF8(i)->fn_800196AC() != 0) {
                if (kind == m164.fn_8000FBF8(i)->fn_800405F8(
                                m164.fn_8000FBF8(i)->fn_800196AC()->fn_800196BC())) {
                    m164.fn_8000FBF8(i)->fn_800405E4();
                    m164.fn_80019118(i);
                    m154--;
                    m158[kind]--;
                    break;
                }
            }
        }
    }
}

void CKGrpS08Enemy::vf168(IKHkEnemy* enemy) {
    if (enemy != 0 && m170 != 0) {
        m170->fn_800234CC(enemy);
    }
}

bool CKGrpS08Enemy::fn_800183A0() {
    if (m170 != 0) {
        return m178.fn_800108B8(0);
    }
    return false;
}

bool CKGrpS08Enemy::fn_800183C0() {
    if (m170 != 0) {
        return m178.fn_800108B8(1);
    }
    return false;
}

bool CKGrpS08Enemy::fn_800183E0() { return false; }

void CKGrpS08Enemy::fn_800183E8() {}

// Number of weapons with their flag set.
unsigned long CKGrpS08Enemy::fn_800183EC() {
    unsigned long total = 0;
    unsigned long count = fn_80018914();
    for (unsigned long i = 0; i < count; i++) {
        if (fn_8001891C(i)->fn_800196A4() == true) {
            total++;
        }
    }
    return total;
}

// Stand-in, not in the DOL: it places the size function of m1B0 before its other functions.
unsigned long UnkStrippedSize(UnkVector<IKHook*, 1>* vector) { return vector->fn_8000D9E4(); }

unsigned long CKGrpS08Enemy::fn_8001846C(IKHook* hook) {
    m1B0.fn_8001920C(hook);
    return m1B0.fn_8000D9E4();
}

// Stand-in, not in the DOL: the unit keeps a function of m1B0 that it does not call.
void UnkStrippedVector(UnkVector<IKHook*, 1>* vector) { vector->fn_8000DA5C(1); }

bool CKGrpS08Enemy::fn_800184AC() {
    unsigned long count = fn_80010B9C();
    unsigned long i;
    bool found = false;
    for (i = 0; i < count; i++) {
        if (((CKHkS08Enemy*)fn_80010BA4()[i])->fn_800196B4()) {
            found = true;
            break;
        }
    }
    return m1E8 == true || fn_80018924() != 0 || found == true || m1BC.m0;
}

void CKGrpS08Enemy::fn_80018558() {
    m124[3].fn_80271FF4(this);
    ((UnkGroupData*)fn_80012ADC())->fn_8001960C();
}

void CKGrpS08Enemy::fn_80018598() {
    m124[2].fn_80271FF4(this);
    UnkGroupData* data = (UnkGroupData*)fn_80012ADC();
    if (data != 0) {
        data->fn_80020BCC(true);
        fn_80010544(-1)->fn_80019628()->fn_80195F1C();
    }
    m1BC.m0 = false;
}

void CKGrpS08Enemy::fn_800185FC() { m124[4].fn_80271FF4(this); }

float CKGrpS08Enemy::vf188(unsigned long level) {
    if (level == 0) {
        return m1F8.fn_80016A40(0);
    }
    return m1F8.fn_80016A40(level - 1);
}

float CKGrpS08Enemy::vf18C(unsigned long level) {
    if (level == 0) {
        return m208.fn_80016A40(0);
    }
    return m208.fn_80016A40(level - 1);
}

float CKGrpS08Enemy::vf190(unsigned long level) {
    if (level == 0) {
        return m218.fn_80016A40(0);
    }
    return m218.fn_80016A40(level - 1);
}

float CKGrpS08Enemy::vf194(unsigned long level) {
    if (level == 0) {
        return m228.fn_80016A40(0);
    }
    return m228.fn_80016A40(level - 1);
}

// Stand-in, not in the DOL: there a function of the unit destroys a UnkFloat2, so that the
// destructor comes before the static initializer.
void UnkStrippedFloat2(UnkFloat2* value) { value->~UnkFloat2(); }
