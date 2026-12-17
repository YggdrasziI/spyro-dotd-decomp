#ifndef GAME_CKDAMAGE_H
#define GAME_CKDAMAGE_H

#include "game/IKSerializable.h"

// Class name from RTTI (.sdata 0x805CA3B0). vtable 0x804D16E8
class CKDamage : public IKSerializable {
public:
    virtual int vfC(unsigned long id) {
        if (id == 0x96cc) {
            return 1;
        }
        return IKSerializable::vfC(id);
    }

    bool fn_8001B74C() { return mC; }
    float fn_8001B754() { return m4; }

    float m4; // amount
    int m8;
    bool mC; // the amount is for each second
};

#endif
