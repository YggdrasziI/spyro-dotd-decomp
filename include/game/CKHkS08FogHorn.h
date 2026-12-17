#ifndef GAME_CKHKS08FOGHORN_H
#define GAME_CKHKS08FOGHORN_H

#include "game/IKHkMeca.h"

// Class name from RTTI (.sdata 0x805CA8F0).
class CKHkS08FogHorn : public IKHkMeca {
public:
    float fn_8014421C(unsigned long); // progress, from 0 to 1
};

#endif
