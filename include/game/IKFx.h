#ifndef GAME_IKFX_H
#define GAME_IKFX_H

#include "game/IKSerializable.h"
#include "game/UnkFlags8.h"

class IKFxData;

// Class name from RTTI (.sdata 0x805CA6F0). vtable 0x804E8B38
class IKFx : public IKSerializable {
public:
    virtual int vf54();
    virtual void vf58(void* owner) = 0;
    virtual void vf5C(void* owner) = 0;
    virtual void vf60() = 0;
    virtual void vf64() = 0;
    virtual void vf68() = 0; // starts it
    virtual void vf6C() = 0;
    virtual void vf70() = 0;
    virtual void vf74() = 0;
    virtual void vf78() = 0;
    virtual void vf7C() = 0;
    virtual void vf80();
    virtual void vf84() = 0;
    virtual void vf88(IKFxData* data) = 0;
    virtual void vf8C(void* owner) { m8 = owner; }

    // Free: in the pool and not used
    bool fn_8001B944() {
        bool result = false;
        if (fn_8001B99C() == true && fn_8001B9A8() == false) {
            result = true;
        }
        return result;
    }
    bool fn_8001B99C() { return mC.fn_8001BA24(0); }
    bool fn_8001B9A8() { return mC.fn_8001BA24(1); }
    void fn_8001B9B4(bool value) { mC.fn_8001BA44(1, value); }
    bool fn_8001B9CC(void* owner) {
        if (fn_8001B9A8() == true && m8 == owner) {
            return true;
        }
        return false;
    }

    bool m4;
    void* m8;
    UnkFlags8 mC;
};

#endif
