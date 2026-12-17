#ifndef GAME_CKS08ELEMENTDAMAGE_H
#define GAME_CKS08ELEMENTDAMAGE_H

#include "game/CKS08Damage.h"

// Class name from RTTI (.sdata 0x805CA398). vtable 0x804CB0A0. Its base is in fact
// CKS08StunDamage, which derives from CKS08Damage.
class CKS08ElementDamage : public CKS08Damage {
public:
    unsigned long fn_8001B75C() { return fn_8001B70C(); }
    unsigned long fn_80034538() { return m38; }

    char m24[0x14];
    unsigned long m38;
};

#endif
