#ifndef GAME_IKHKMECA_H
#define GAME_IKHKMECA_H

#include "game/IKHook.h"

// Class name from RTTI (.sdata 0x805CA7E8).
class IKHkMeca : public IKHook {
public:
    virtual int vfC(unsigned long id) {
        if (id == 0xd82) {
            return 1;
        }
        return IKHook::vfC(id);
    }
};

#endif
