#ifndef GAME_CKS08DAMAGE_H
#define GAME_CKS08DAMAGE_H

#include "game/CKDamage.h"

// Class name from RTTI (.sdata 0x805CA3A8). vtable 0x804DAEE0
class CKS08Damage : public CKDamage {
public:
    virtual int vfC(unsigned long id) {
        if (id == 0x970c) {
            return 1;
        }
        return CKDamage::vfC(id);
    }

    int fn_8001B70C() { return m20; }
    float fn_8001B714() { return m1C; }
    float fn_8001B71C() { return m18; }
    float fn_8001B724() { return m10; }
    float fn_8001B72C() { return m14; }

    float m10; // speed of the projection
    float m14; // its duration
    float m18; // its angles
    float m1C;
    int m20; // element
};

#endif
