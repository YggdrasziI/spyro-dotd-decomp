#ifndef GAME_CKENEMYANIMCONTROLPARAMS_H
#define GAME_CKENEMYANIMCONTROLPARAMS_H

#include "game/CAnimationBlenderUpdater.h"

// State of one animation of an enemy. Class name from RTTI (.sdata 0x805CA2E8). vtable
// 0x804C9DD8
class CKEnemyAnimControlParams {
public:
    CKEnemyAnimControlParams() {}
    virtual ~CKEnemyAnimControlParams() {}

    CAnimationBlenderUpdater m4;
    float m1C;
    float m20;
    unsigned char m24;
    unsigned char m25;
    unsigned char m26;
    unsigned char m27;
    int m28;
};

#endif
