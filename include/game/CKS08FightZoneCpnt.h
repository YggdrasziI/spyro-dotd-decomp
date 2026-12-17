#ifndef GAME_CKS08FIGHTZONECPNT_H
#define GAME_CKS08FIGHTZONECPNT_H

#include "game/CKFightZoneCpnt.h"

class IKHkEnemy;

// Class name from RTTI (.rodata 0x804B8BB8) and from its registration (0x804B8BCC).
// vtable 0x804C9BD0
class CKS08FightZoneCpnt : public CKFightZoneCpnt {
public:
    void fn_800234CC(IKHkEnemy* enemy);
    bool fn_800195FC() { return m10; }
    int fn_80019604() { return m4; }

    int mC;
    bool m10;
    char m11[7];
    float m18;
    float m1C;
    unsigned long m20;    // maximum number of attackers
    unsigned long m24[3]; // the same for each kind
};

#endif
