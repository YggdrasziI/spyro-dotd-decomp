#ifndef GAME_CKHKS08ENEMY_H
#define GAME_CKHKS08ENEMY_H

#include "game/IKHkEnemy.h"
#include "game/UnkEnemyTarget.h"

// Class name from RTTI (.sdata 0x805CA318).
class CKHkS08Enemy : public IKHkEnemy {
public:
    void fn_800405E4();
    int fn_800405F8(int value);
    UnkEnemyTarget* fn_800196AC() { return m870; }
    bool fn_800196B4() { return m239; }

    char m1B8[0x239 - 0x1B8];
    bool m239;
    char m23A[0x870 - 0x23A];
    UnkEnemyTarget* m870;
};

#endif
