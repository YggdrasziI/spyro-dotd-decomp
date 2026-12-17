// Unit 0x80012AE4-0x80013250: CKGrpSquad (third part: vf44 and the methods it gives), then
// the inline functions of its headers, one block per header.
// Bounds: no static initializer. Start: first function after the inline functions of the
// previous unit; end: next out-of-line function of the class after this unit's inline
// functions. The next unit has its own copy of the constant 0.0f.
// Real file name unknown.

#include "game/CKGrpSquad.h"
#include "game/CKChoreography.h"
#include "game/UnkGame.h"
#include "game/UnkGameGlobal.h"
#include "game/UnkHeroes.h"
#include "game/UnkMessage.h"
#include "game/UnkQuery.h"

// Gives the method that answers a query.
int CKGrpSquad::vf44(UnkQuery* query, int mode) {
    int base = IKGroup<IKHkEnemy>::vf44(query, mode);
    int result = 1;
    switch (mode) {
    case 0:
        switch (query->fn_80012FA0()) {
        case 1:
            query->fn_80012FA8((UnkIntGetter)&CKGrpSquad::fn_80012CC8);
            result = 0;
            break;
        case 2:
            query->fn_80012FA8((UnkIntGetter)&CKGrpSquad::fn_80012D24);
            result = 0;
            break;
        case 3:
            query->fn_80012FA8((UnkIntGetter)&CKGrpSquad::fn_80012D94);
            result = 0;
            break;
        case 0:
            query->fn_80013050((UnkBoolGetter)&CKGrpSquad::fn_80012F44);
            result = 0;
            break;
        case 4:
            query->fn_800130B8((UnkFloatGetter)&CKGrpSquad::fn_80012DEC);
            result = 0;
            break;
        case 13:
            query->fn_800130B8((UnkFloatGetter)&CKGrpSquad::fn_80012EA4);
            result = 0;
            break;
        case 16:
            query->fn_80012FA8((UnkIntGetter)&CKGrpSquad::fn_80012F1C);
            result = 0;
            break;
        }
    }
    return fn_800131D4(base, result);
}

int CKGrpSquad::fn_80012CC8(unsigned long place) {
    if (place < m2C.fn_8000D9E4()) {
        return fn_80014EB0(place);
    }
    return 0;
}

int CKGrpSquad::fn_80012D24(unsigned long) {
    unsigned long i = 0;
    int total = 0;
    for (; i < m2C.fn_8000D9E4(); i++) {
        total += fn_80014EB0(i);
    }
    return total;
}

int CKGrpSquad::fn_80012D94(unsigned long place) {
    if (place < m2C.fn_8000D9E4()) {
        return fn_800140AC(place);
    }
    return 0;
}

// Distance of the nearest hero.
float CKGrpSquad::fn_80012DEC(unsigned long) {
    UnkHero** heroes = fn_80010544(-1)->fn_8001053C()->fn_800D53A0();
    float nearest = 3.4028235e38f;
    if (*heroes != 0) {
        while (*heroes != 0) {
            float distance = m64->fn_800107B8().fn_8001322C((*heroes)->fn_800CB680());
            nearest = nearest > distance ? distance : nearest;
            heroes++;
        }
        return nearest;
    }
    return 0.0f;
}

// Distance of a point of the group.
float CKGrpSquad::fn_80012EA4(unsigned long point) {
    if (point < fn_8000E0D0()->m9C.fn_8000D9E4()) {
        return m64->fn_800107B8().fn_8001322C(fn_8000E0D0()->m9C.fn_8000FBF8(point).m0);
    }
    return 0.0f;
}

int CKGrpSquad::fn_80012F1C(unsigned long) { return fn_80012A20()->fn_80010BAC(); }

// True when the group is in this state.
bool CKGrpSquad::fn_80012F44(unsigned long state) {
    if (state < m58.fn_8000D9E4()) {
        return state == m55;
    }
    return false;
}
