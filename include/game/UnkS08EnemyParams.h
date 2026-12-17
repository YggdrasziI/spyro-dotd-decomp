#ifndef GAME_UNKS08ENEMYPARAMS_H
#define GAME_UNKS08ENEMYPARAMS_H

#include "game/IKHkEnemy.h"
#include "game/UnkArray.h"
#include "game/UnkVector.h"
#include "game/IKFxData.h"

// Colours of an effect; its real class is unknown.
struct UnkTrailStep {
    int m0;
    char m4[0x18];
    float m1C;
};

// Description of an effect; its real class is unknown.
class UnkTrailData {
public:
    unsigned long fn_80034C98() { return m4; }
    int fn_80034CA0(unsigned long i) { return m8[i].m0; }
    void fn_80034CB0(unsigned long i, float value) { m8[i].m1C = value; }

    int m0;
    unsigned char m4; // number of steps
    UnkTrailStep* m8;
};

// Effect data with a place to go to; its real class is unknown.
class UnkTargetFxData : public IKFxData {
public:
    void fn_80034CC4(int value) {
        m14 = value;
        m10 = 0;
    }

    char m8[8];
    int m10;
    int m14;
};

// Description of a CKHkS08Enemy; its real class is unknown.
struct UnkS08EnemyParams : public UnkEnemyParams {
    unsigned long fn_800536E4(int attack); // first animation of an attack

    char mB8[0x14];
    float mCC;
    char mD0[0xC];
    float mDC;
    float mE0;
    char mE4[4];
    bool mE8;
    float mEC;
    char mF0[4];
    float mF4;
    char mF8[4];
    float mFC;
    char m100[0x18];
    float m118;
    char m11C[0xC];
    UnkVector<IKFxData*, 1> m128;
    char m134[0x74];
    float m1A8;
    char m1AC[0xC];
    float m1B8;
    char m1BC[4];
    float m1C0;
    char m1C4[8];
    float m1CC;
    float m1D0;
    float m1D4;
    char m1D8[0x18];
    float m1F0;
    char m1F4[4];
    bool m1F8;
    bool m1F9;
    float m1FC;
    float m200;
    float m204;
    char m208[0x18];
    float m220;
    char m224[0x38];
    float m25C;
    char m260[0x18];
    float m278;
    float m27C;
    char m280[0xC];
    bool m28C;
    char m290[0x14];
    float m2A4;
    float m2A8;
    char m2AC[0x1C];
    float m2C8;
    char m2CC[0x44];
    float m310;
    char m314[4];
    float m318;
    float m31C;
    char m320[4];
    float m324;
    char m328[0x10];
    bool m338;
    unsigned long m33C;
    char m340[4];
    void* m344;
    UnkArray<bool, 1> m348;
    char m354[0x148];
    float m49C;
    float m4A0;
    float m4A4;
    float m4A8;
    float m4AC;
    float m4B0;
    UnkTrailData* m4B4;
    char m4B8[0x2C];
    float m4E4;
    float m4E8;
    float m4EC;
    char m4F0[0xC];
    float m4FC;
    float m500;
    float m504;
    float m508;
    float m50C;
    float m510;
    float m514;
    float m518;
    float m51C;
    char m520[0x20];
    float m540;
    char m544[4];
    UnkTargetFxData* m548;
    char m54C[4];
    float m550;
};

#endif
