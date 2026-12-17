#ifndef GAME_UNKSQUADSTATE_H
#define GAME_UNKSQUADSTATE_H

#include "game/UnkMatrix.h"
#include "game/UnkVec3.h"
#include "game/UnkVector.h"

class CKChoreography;
class IKHook;
class UnkCameraTarget;

// State of a squad (0x6C bytes).
struct UnkSquadState {
    UnkSquadState() {}
    ~UnkSquadState() {}

    UnkMatrix* m0;
    unsigned char m4;
    IKHook* m8;
    unsigned char mC;
    int m10;
    unsigned char m14;
    float m18;
    int m1C;
    UnkVec3 m20;
    IKHook* m2C;
    int m30;
    CKChoreography* m34;
    unsigned char m38;
    bool m39;
    bool m3A;
    UnkCameraTarget* m3C;
    float m40;
    float m44;
    float m48;
    float m4C;
    float m50;
    float m54;
    int m58;
    UnkVector<void*, 1> m5C;
    int m68;
};

#endif
