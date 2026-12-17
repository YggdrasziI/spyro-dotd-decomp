#ifndef GAME_CKHKS08CRUMBLYZONEMULTISTATE_H
#define GAME_CKHKS08CRUMBLYZONEMULTISTATE_H

#include "game/CKHkCrumblyZoneMultiState.h"

// Class name from RTTI (.sdata 0x805CAD30).
class CKHkS08CrumblyZoneMultiState : public CKHkCrumblyZoneMultiState {
public:
    virtual int vfC(unsigned long id) {
        if (id == 0x3582) {
            return 1;
        }
        return CKHkCrumblyZoneMultiState::vfC(id);
    }

    float fn_801D7A28(); // sum of the maxima of its parts
    float fn_801D7AA4(); // sum of their current values
};

#endif
