#ifndef GAME_CKHKCONTEXTUALMECA_H
#define GAME_CKHKCONTEXTUALMECA_H

#include "game/IKHkMeca.h"

// Class name from RTTI (.sdata 0x805CA878).
class CKHkContextualMeca : public IKHkMeca {
public:
    float fn_8012E364(); // progress, from 0 to 1
};

#endif
