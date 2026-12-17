#ifndef GAME_UNKQUERY_H
#define GAME_UNKQUERY_H

#include "game/UnkGetter.h"

// Argument of vf44: asks an object for the method that gives value m14.
class UnkQuery {
public:
    unsigned long fn_80012FA0() { return m14; }
    void fn_80012FA8(UnkIntGetter getter) { fn_80013010(UnkGetter(getter), 1); }
    void fn_80013010(const UnkGetter& getter, int type) {
        m4 = getter;
        m10 = type;
    }
    void fn_80013050(UnkBoolGetter getter) { fn_80013010(UnkGetter(getter), 0); }
    void fn_800130B8(UnkFloatGetter getter) { fn_80013010(UnkGetter(getter), 2); }

    int m0;
    UnkGetter m4;
    int m10; // type of the value: 0 bool, 1 int, 2 float
    unsigned long m14;
};

#endif
