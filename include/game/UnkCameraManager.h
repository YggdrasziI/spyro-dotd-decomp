#ifndef GAME_UNKCAMERAMANAGER_H
#define GAME_UNKCAMERAMANAGER_H

#include "game/UnkFlags32.h"
#include "game/UnkSet.h"
#include "game/UnkVec3.h"

class CKGrpSquad;
class UnkEnemyTimer;

// Target of the camera; m20 is its position.
class UnkCameraTarget {
public:
    UnkVec3& fn_80010B94() { return m20; }

    char m0[0x20];
    UnkVec3 m20;
};

// Object at 0x70 of the globals; its real class is unknown.
class UnkCameraManager {
public:
    void fn_80010918(CKGrpSquad* group, bool remove);
    void fn_8001095C(UnkCameraTarget* target, float time, bool a, bool b);
    bool fn_800109D8();
    void fn_800109E4(bool value);
    UnkCameraTarget* fn_8001B678() { return m474; }
    UnkEnemyTimer* fn_8001B680() { return mE0C; }
    UnkVec3& fn_80010B8C() { return m598; }
    UnkVec3& fn_8001ED04() { return m5A4; }
    UnkVec3& fn_80034CD4() { return m5C8; }
    float fn_8001ED0C() { return m5D4; }

    char m0[0x46C];
    UnkFlags32 m46C;
    UnkCameraTarget* m470;
    UnkCameraTarget* m474;
    char m478[0x598 - 0x478];
    UnkVec3 m598;
    UnkVec3 m5A4;
    char m5B0[0x18];
    UnkVec3 m5C8;
    float m5D4; // field of view, in degrees
    char m5D8[0x82C - 0x5D8];
    float m82C;
    bool m830;
    char m831[0xE0C - 0x831];
    UnkEnemyTimer* mE0C;
    int mE10;
    UnkSet<CKGrpSquad*, 4> mE14;
};

#include "game/UnkCameraManager.inl"

#endif
