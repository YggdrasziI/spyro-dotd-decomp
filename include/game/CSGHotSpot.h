#ifndef GAME_CSGHOTSPOT_H
#define GAME_CSGHOTSPOT_H

#include "game/IKSerializable.h"
#include "game/UnkVec3.h"

class CSGLeaf;

// Point of an animated object. Class name from RTTI (.sdata 0x805CB3D0). vtable 0x804E5568
class CSGHotSpot : public IKSerializable {
public:
    void fn_80252340(CSGLeaf* node); // adds a node to it
    void fn_8025244C(UnkVec3* position);
};

#endif
