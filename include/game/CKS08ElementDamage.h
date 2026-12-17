#ifndef GAME_CKS08ELEMENTDAMAGE_H
#define GAME_CKS08ELEMENTDAMAGE_H

#include "game/CKS08Damage.h"

// Class name from RTTI (.sdata 0x805CA398). vtable 0x804CB0A0. Its base is in fact
// CKS08StunDamage, which derives from CKS08Damage.
class CKS08ElementDamage : public CKS08Damage {
public:
    int fn_8001B75C() { return fn_8001B70C(); }
};

#endif
