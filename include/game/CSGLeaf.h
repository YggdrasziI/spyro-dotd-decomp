#ifndef GAME_CSGLEAF_H
#define GAME_CSGLEAF_H

#include "game/CSBaseNode.h"
#include "game/CSGMovable.h"
#include "game/UnkFlags32.h"

class CSGBranch;

// Node of the scene. Class name from RTTI (.sdata 0x805CB320); its id 0x20b from the
// registration. vtable 0x804E55D0
class CSGLeaf : public CSGMovable, public CSBaseNode<CSGLeaf*> {
public:
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();

    UnkVec3& fn_80010794() { return m4->m10.fn_800107B8(); }
    UnkVec3& fn_800107A0() { return m4->m50.fn_800107B8(); }
    UnkMatrix& fn_800107AC() { return m4->m10; }

    CSGBranch* fn_8001B1B4() { return mC; }
    void fn_8001B688(const UnkVec3& position);
    UnkVec3& fn_8001B6C4();
    UnkVec3& fn_8001B6D0();
    UnkVec3& fn_8001B6DC();

    UnkMatrix& fn_800288DC() { return m4->m50; }
    virtual int vfC(unsigned long id) {
        if (id == 0x20b) {
            return 1;
        }
        return CSGMovable::vfC(id);
    }

    void fn_80015440(bool value) { m10.fn_800108D8(2, value); }
    bool fn_80024494() { return m10.fn_800108B8(2); }

    CSGBranch* mC;
    UnkFlags32 m10;
};

#include "game/CSGLeaf.inl"

#endif
