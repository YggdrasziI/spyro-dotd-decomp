#ifndef GAME_UNKANIMBLENDER_H
#define GAME_UNKANIMBLENDER_H

#include "game/UnkAnimState.h"

// Object at 4 of CBlenderUpdater; its real class is unknown.
class UnkAnimBlender {
public:
    UnkAnimState* fn_800347B0(unsigned long i) { return m50[i]; }

    char m0[0x50];
    UnkAnimState* m50[1];
};

#endif
