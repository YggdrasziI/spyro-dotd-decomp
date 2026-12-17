#ifndef GAME_ICOLLISIONMESH_H
#define GAME_ICOLLISIONMESH_H

#include "game/IKSerializable.h"
#include "game/UnkAABB.h"
#include "game/UnkFlags16.h"
#include "game/UnkMatrix.h"

// Solid part of the scene. Class name from RTTI (.sdata 0x805CB4A8). vtable 0x804E6220
class ICollisionMesh : public IKSerializable {
public:
    virtual UnkMatrix* vf54() = 0;
    virtual const UnkMatrix& vf58() = 0; // its last move
    virtual void vf5C() = 0;
    virtual void vf60() = 0;

    bool fn_80028480() { return m36.fn_800285B8(6); }
    UnkAABB& fn_80028478() { return m18; }

    char m4[0x14];
    UnkAABB m18;
    char m30[6];
    UnkFlags16 m36;
};

#endif
