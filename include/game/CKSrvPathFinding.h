#ifndef GAME_CKSRVPATHFINDING_H
#define GAME_CKSRVPATHFINDING_H

#include "game/UnkAABB.h"
#include "game/UnkFlags32.h"
#include "game/UnkPathFilter.h"
#include "game/UnkPathPoint.h"
#include "game/UnkPathSector.h"
#include "game/UnkShortArray.h"

class CKPFGraphTransition;

// Class name from RTTI (.sdata 0x805CB998). vtable 0x804EB590
class CKSrvPathFinding {
public:
    CKPFGraphTransition* fn_802DAC78(unsigned short from, unsigned short to);
    int fn_802DB264(UnkPathPoint& point); // finds its sector
    bool fn_802D9B18(UnkPathPoint& point, UnkPathFilter& filter);

    bool fn_8002821C(UnkPathPoint& point, UnkPathFilter& filter) {
        if (fn_80028280(point)) {
            return fn_802D9B18(point, filter);
        }
        return false;
    }
    // The point is in the sector it says
    bool fn_80028280(UnkPathPoint& point) {
        if (point.fn_80027A88() >= 0 && point.fn_80027A88() < mC.fn_80028330() &&
            mC.fn_80028338(point.fn_80027A88())
                ->fn_80028454()
                .fn_8002844C()
                .fn_80028348(point.fn_80027A9C())) {
            return true;
        }
        return false;
    }

    char m0[0xC];
    UnkShortArray<UnkPathSector*> mC;
};

#endif
