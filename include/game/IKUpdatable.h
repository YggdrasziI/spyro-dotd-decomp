#ifndef GAME_IKUPDATABLE_H
#define GAME_IKUPDATABLE_H

#include "game/IKSerializable.h"
#include "game/UnkTimes.h"

// Class name from RTTI (.rodata 0x804B89F4). vtable 0x804C8718
class IKUpdatable : public IKSerializable {
public:
    IKUpdatable() {}
    virtual ~IKUpdatable() {}
    virtual int vfC(unsigned long id) {
        if (id == 0x3fe) {
            return 1;
        }
        return IKSerializable::vfC(id);
    }
    virtual void vf54() = 0;
    virtual void vf58() {}
    virtual int vf5C() { return 1; }
    virtual void vf60() {}
    virtual void vf64() {}
    virtual void vf68() {}
    virtual void vf6C() = 0;
    virtual int vf70() { return 1; }
    virtual void vf74() = 0;
    virtual int vf78() { return 1; }
    virtual void vf7C() = 0;
    virtual void vf80(UnkTimes* times) = 0;
    virtual void vf84() {}
    virtual void vf88() {}
    virtual void vf8C() {}
    virtual void vf90() {}
    virtual void vf94() {}
};

#endif
