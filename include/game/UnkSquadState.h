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
    bool m4;
    IKHook* m8;
    unsigned char mC;
    int m10;
    bool m14;
    float m18;
    char m1C;
    UnkVec3 m20;
    IKHook* m2C;
    unsigned char m30;
    CKChoreography* m34;
    bool m38;
    bool m39;
    bool m3A;
    UnkCameraTarget* m3C;
    float m40;
    float m44;
    float m48;
    float m4C;
    float m50;
    float m54;
    long m58;
    UnkVector<long, 1> m5C;
    bool m68;
    bool m69;
    bool m6A;
};

#endif
