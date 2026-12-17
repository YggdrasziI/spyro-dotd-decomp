#ifndef GAME_UNKATTACKVALUES_H
#define GAME_UNKATTACKVALUES_H

#include "game/UnkStream.h"

// Six values of an attack; their meaning is unknown.
struct UnkAttackValues {
    void fn_8002B008(UnkStream* stream) { // reads them
        stream->fn_8000CEDC(&m0, 1);
        stream->fn_8000CEDC(&m4, 1);
        stream->fn_8000CEDC(&m8, 1);
        stream->fn_8000CEDC(&mC, 1);
        stream->fn_8000CEDC(&m10, 1);
        stream->fn_8000CEDC(&m14, 1);
    }

    float m0;
    float m4;
    float m8;
    float mC;
    float m10;
    float m14;
};

#endif
