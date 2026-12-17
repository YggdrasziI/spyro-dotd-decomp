#ifndef GAME_UNKGROUPDATA_H
#define GAME_UNKGROUPDATA_H

#include "game/UnkArray.h"
#include "game/UnkEvent.h"
#include "game/UnkGroupFight.h"
#include "game/UnkVec3.h"
#include "game/UnkVector.h"

class CKGrpPoolSquad;
class IKLife;
class IKHkEnemy;

// Place of a group (0x10 bytes).
struct UnkGroupPlace {
    CKGrpPoolSquad* m0; // group the enemies come from
    unsigned char m4; // kind of enemy in that group
    short m6;         // maximum number of enemies, -1 when there is none
    unsigned short m8; // number of enemies taken
    int mC;           // number of enemies beaten
};

// Object at 0x1C of a group; its real class is unknown.
class UnkGroupData {
public:
    unsigned char fn_80010B28() { return m4C.fn_8000CEAC(); }

    UnkGroupPlace& fn_80015090(unsigned long i) { return m4C.fn_8000CE9C(i); }
    void fn_80015098(unsigned long i) { m4C.fn_8000CE9C(i).mC++; }
    int fn_800150C8() { return m84; }
    int fn_800150D0() { return m88; }
    unsigned long fn_800150D8() { return m60; }
    bool fn_8001DCEC(unsigned char place); // full
    bool fn_8001D934(IKHkEnemy* enemy);
    int fn_8001E448(unsigned long place, int count);
    bool fn_80020B2C();
    void fn_80020BCC(bool value);
    void fn_8001960C() { mF4.fn_80271FF4((IKLife*)this); }
    UnkGroupFight* fn_80019618() { return m2C; }

    bool fn_80012A10() { return m10F; }
    bool fn_80012A18() { return m110; }

    char m0[0x2C];
    UnkGroupFight* m2C;
    char m30[0x4C - 0x30];
    UnkArray<UnkGroupPlace, 1> m4C;
    char m58[8];
    unsigned long m60;
    char m64[0x20];
    int m84; // maximum number of enemies, -1 when there is none
    int m88; // number of enemies
    char m8C[0x10];
    UnkVector<UnkVec3, 1> m9C;
    char mA8[0xC];
    UnkEvent mB4;
    char mBC[0xF4 - 0xBC];
    UnkEvent mF4;
    char mFC[0x10F - 0xFC];
    bool m10F;
    bool m110;
};

#endif
