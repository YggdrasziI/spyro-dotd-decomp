#ifndef GAME_CKS08STUNDAMAGE_H
#define GAME_CKS08STUNDAMAGE_H

#include "game/CKS08Damage.h"

// Base of CKS08ElementDamage and CKS08HeroDamage. Class name from RTTI (.sdata 0x805CA3A0).
class CKS08StunDamage : public CKS08Damage {
public:
    float fn_80034C4C() { return m2C; }

    char m24[8];
    float m2C;
};

#endif
