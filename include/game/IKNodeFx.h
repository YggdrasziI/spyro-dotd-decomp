#ifndef GAME_IKNODEFX_H
#define GAME_IKNODEFX_H

#include "game/IKFx.h"
#include "game/UnkVec3.h"

// Class name from RTTI (.sdata 0x805CA6E8). Effect placed in the scene. vtable 0x804E8CD8
class IKNodeFx : public IKFx {
public:
    // Gives the effect back
    virtual void vf58(void* owner) {
        if (fn_8001B9CC(owner) == true) {
            fn_8001B9B4(false);
            m8 = 0;
        }
    }

    void fn_802937E0(void* owner, int, int);
    void fn_8029C634(void* owner);
    void fn_8029C9D8(const UnkVec3& position, void* owner);
    void fn_802945A4(const UnkVec3& position, void* owner);
};

#endif
