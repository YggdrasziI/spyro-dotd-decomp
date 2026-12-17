#ifndef GAME_CKHKCRUMBLYZONEMULTISTATE_H
#define GAME_CKHKCRUMBLYZONEMULTISTATE_H

#include "game/IKHkMeca.h"

// Class name from RTTI (.sdata 0x805CAD18).
class CKHkCrumblyZoneMultiState : public IKHkMeca {
public:
    virtual int vfC(unsigned long id) {
        if (id == 0x34c2) {
            return 1;
        }
        return IKHkMeca::vfC(id);
    }
};

#endif
