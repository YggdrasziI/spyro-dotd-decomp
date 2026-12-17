// Unit 0x80022000-0x80022BD0: CKGrpFightZone (third file: vf44 and the methods it gives), then
// the inline functions of its headers.
// Bounds: no static initializer. Start: first function after the inline functions of the
// previous unit, its table of member function pointers comes after the vtable; end: first
// function that the next static initializer (0x800244A0) registers.
// Real file name unknown.

#include "game/CKGrpFightZone.h"
#include "game/CKGrpSquad.h"
#include "game/CKHkDetectorGroup.h"
#include "game/UnkGame.h"
#include "game/UnkGameGlobal.h"
#include "game/UnkHeroes.h"
#include "game/UnkMessage.h"
#include "game/UnkQuery.h"

// Gives the method that answers a query.
int CKGrpFightZone::vf44(UnkQuery* query, int mode) {
    int base = IKGroup<IKHkEnemy>::vf44(query, mode);
    int result = 1;
    switch (mode) {
    case 0:
        switch (query->fn_80012FA0()) {
        case 1:
            query->fn_80013050((UnkBoolGetter)&CKGrpFightZone::fn_80022A54);
            result = 0;
            break;
        case 2:
            query->fn_80013050((UnkBoolGetter)&CKGrpFightZone::fn_80022A58);
            result = 0;
            break;
        case 27:
            query->fn_80013050((UnkBoolGetter)&CKGrpFightZone::fn_80022A7C);
            result = 0;
            break;
        case 28:
            query->fn_80013050((UnkBoolGetter)&CKGrpFightZone::fn_80022AE0);
            result = 0;
            break;
        case 3:
            query->fn_80012FA8((UnkIntGetter)&CKGrpFightZone::fn_80022424);
            result = 0;
            break;
        case 4:
            query->fn_80012FA8((UnkIntGetter)&CKGrpFightZone::fn_800224BC);
            result = 0;
            break;
        case 5:
            query->fn_80012FA8((UnkIntGetter)&CKGrpFightZone::fn_8002255C);
            result = 0;
            break;
        case 6:
            query->fn_80012FA8((UnkIntGetter)&CKGrpFightZone::fn_800225B8);
            result = 0;
            break;
        case 7:
            query->fn_80012FA8((UnkIntGetter)&CKGrpFightZone::fn_80022710);
            result = 0;
            break;
        case 8:
            query->fn_80012FA8((UnkIntGetter)&CKGrpFightZone::fn_80022628);
            result = 0;
            break;
        case 31:
            query->fn_80012FA8((UnkIntGetter)&CKGrpFightZone::fn_800227E8);
            result = 0;
            break;
        case 32:
            query->fn_80012FA8((UnkIntGetter)&CKGrpFightZone::fn_80022810);
            result = 0;
            break;
        case 9:
            query->fn_80012FA8((UnkIntGetter)&CKGrpFightZone::fn_80022910);
            result = 0;
            break;
        case 10:
            query->fn_80012FA8((UnkIntGetter)&CKGrpFightZone::fn_80022880);
            result = 0;
            break;
        case 46:
            query->fn_80012FA8((UnkIntGetter)&CKGrpFightZone::fn_80022BAC);
            result = 0;
            break;
        case 39:
            query->fn_80013050((UnkBoolGetter)&CKGrpFightZone::fn_80022B38);
            result = 0;
            break;
        case 40:
            query->fn_80013050((UnkBoolGetter)&CKGrpFightZone::fn_80022B5C);
            result = 0;
            break;
        case 41:
            query->fn_80013050((UnkBoolGetter)&CKGrpFightZone::fn_80022B84);
            result = 0;
            break;
        case 11:
            query->fn_800130B8((UnkFloatGetter)&CKGrpFightZone::fn_8002298C);
            result = 0;
            break;
        }
    }
    return fn_800131D4(base, result);
}

// Enemies of a place, in all the squads.
int CKGrpFightZone::fn_80022424(unsigned long place) {
    if (place < m4C.fn_8000CEAC()) {
        int total = 0;
        CKGrpSquad* squad = (CKGrpSquad*)fn_80010BD8()->fn_8001031C();
        while (squad != 0) {
            total += squad->fn_80014EB0(place);
            squad = (CKGrpSquad*)squad->fn_800100F0();
        }
        return total;
    }
    return 0;
}

// All the enemies of the squads.
int CKGrpFightZone::fn_800224BC(unsigned long) {
    unsigned long i = 0;
    int total = 0;
    for (; i < m4C.fn_8000CEAC(); i++) {
        CKGrpSquad* squad = (CKGrpSquad*)fn_80010BD8()->fn_8001031C();
        while (squad != 0) {
            total += squad->fn_80014EB0(i);
            squad = (CKGrpSquad*)squad->fn_800100F0();
        }
    }
    return total;
}

// Enemies of a place taken from their group.
int CKGrpFightZone::fn_8002255C(unsigned long place) {
    if (place < m4C.fn_8000CEAC()) {
        return m4C.fn_8000CE9C(place).m8;
    }
    return 0;
}

int CKGrpFightZone::fn_800225B8(unsigned long) {
    unsigned long i = 0;
    int total = 0;
    for (; i < m4C.fn_8000CEAC(); i++) {
        total += m4C.fn_8000CE9C(i).m8;
    }
    return total;
}

// Enemies that remain, 0 when a place has no maximum.
int CKGrpFightZone::fn_80022628(unsigned long) {
    unsigned long i = 0;
    int total = 0;
    for (; i < m4C.fn_8000CEAC(); i++) {
        if (m4C.fn_8000CE9C(i).m6 <= 0) {
            return 0;
        }
        total += m4C.fn_8000CE9C(i).m6 - m4C.fn_8000CE9C(i).m8;
        CKGrpSquad* squad = (CKGrpSquad*)fn_80010BD8()->fn_8001031C();
        while (squad != 0) {
            total += squad->m2C.fn_8000FBF8(i).m0;
            squad = (CKGrpSquad*)squad->fn_800100F0();
        }
    }
    return total;
}

// Enemies of a place that remain, 0 when it has no maximum.
int CKGrpFightZone::fn_80022710(unsigned long place) {
    if (place < m4C.fn_8000CEAC()) {
        if (m4C.fn_8000CE9C(place).m6 <= 0) {
            return 0;
        }
        int total = m4C.fn_8000CE9C(place).m6 - m4C.fn_8000CE9C(place).m8;
        CKGrpSquad* squad = (CKGrpSquad*)fn_80010BD8()->fn_8001031C();
        while (squad != 0) {
            total += squad->m2C.fn_8000FBF8(place).m0;
            squad = (CKGrpSquad*)squad->fn_800100F0();
        }
        return total;
    }
    return 0;
}

// Enemies of a place that were beaten.
int CKGrpFightZone::fn_800227E8(unsigned long place) { return m4C.fn_8000CE9C(place).mC; }

int CKGrpFightZone::fn_80022810(unsigned long) {
    int total = 0;
    for (unsigned long i = 0; i < m4C.fn_8000CEAC(); i++) {
        total += m4C.fn_8000CE9C(i).mC;
    }
    return total;
}

// Maximum number of enemies, 0 when a place has none.
int CKGrpFightZone::fn_80022880(unsigned long) {
    unsigned long i = 0;
    int total = 0;
    for (; i < m4C.fn_8000CEAC(); i++) {
        if (m4C.fn_8000CE9C(i).m6 <= 0) {
            return 0;
        }
        total += m4C.fn_8000CE9C(i).m6;
    }
    return total;
}

int CKGrpFightZone::fn_80022910(unsigned long place) {
    if (place < m4C.fn_8000CEAC()) {
        if (m4C.fn_8000CE9C(place).m6 <= 0) {
            return 0;
        }
        return m4C.fn_8000CE9C(place).m6;
    }
    return 0;
}

// Distance from a position to the nearest hero.
float CKGrpFightZone::fn_8002298C(unsigned long i) {
    const UnkVec3* position;
    UnkHero** heroes = fn_80010544(-1)->fn_8001053C()->fn_800D53A0();
    float nearest = 3.4028235e38f;
    if (*heroes != 0) {
        while (*heroes != 0) {
            position = &(*heroes)->fn_800CB680();
            float distance = m9C.fn_8000FBF8(i).m0.fn_8001322C(*position);
            nearest = nearest > distance ? distance : nearest;
            heroes++;
        }
        return nearest;
    }
    return 0.0f;
}

bool CKGrpFightZone::fn_80022A54(unsigned long) { return fn_80020E34(); }

// The player is in the fight.
bool CKGrpFightZone::fn_80022A58(unsigned long) {
    if (m30 != 0) {
        return m30->vfC4();
    }
    return false;
}

// A squad still has enemies to call.
bool CKGrpFightZone::fn_80022A7C(unsigned long) {
    CKGrpSquad* squad = (CKGrpSquad*)fn_80010BD8()->fn_8001031C();
    while (squad != 0) {
        if (!squad->m50.fn_80022BC0()) {
            return true;
        }
        squad = (CKGrpSquad*)squad->fn_800100F0();
    }
    return false;
}

// No enemy remains.
bool CKGrpFightZone::fn_80022AE0(unsigned long) {
    if (!fn_80022A7C(0) && fn_800224BC(0) == 0) {
        return true;
    }
    return false;
}

// The player is in the zone.
bool CKGrpFightZone::fn_80022B38(unsigned long) {
    if (m34 != 0) {
        return m34->vfC4();
    }
    return false;
}

// Tests m30 but asks m38, as in the DOL.
bool CKGrpFightZone::fn_80022B5C(unsigned long) {
    if (m30 != 0) {
        return m38->vfC4();
    }
    return false;
}

// Tests m38 but asks m30, as in the DOL.
bool CKGrpFightZone::fn_80022B84(unsigned long) {
    if (m38 != 0) {
        return m30->vfC4();
    }
    return false;
}

int CKGrpFightZone::fn_80022BAC(unsigned long) { return m2C->vf70(); }
