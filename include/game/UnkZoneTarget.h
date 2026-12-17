#ifndef GAME_UNKZONETARGET_H
#define GAME_UNKZONETARGET_H

#include "game/IKHook.h"

// Object of a fight zone that the enemies attack; its real class is unknown, a hook.
class UnkZoneTarget : public IKHook {
public:
    bool fn_80024430() { return m30; }

    char m20[0x10];
    bool m30; // active
};

#endif
