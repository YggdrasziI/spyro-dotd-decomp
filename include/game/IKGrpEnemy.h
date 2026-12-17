#ifndef GAME_IKGRPENEMY_H
#define GAME_IKGRPENEMY_H

#include "game/IKGroup.h"
#include "game/UnkMatrix.h"
#include "game/UnkSet.h"

class IKHkEnemy;

// Class name from RTTI (.sdata 0x805CA240). Object at 4 of UnkGame. vtable 0x804C89E0
class IKGrpEnemy : public IKGroup<IKHook> {
public:
    virtual void vfF0() = 0;
    virtual void vfF4() = 0;
    virtual void vfF8() = 0;
    virtual void vfFC() = 0;
    virtual void vf100() = 0;
    virtual void vf104() = 0;
    virtual void vf108() = 0;
    virtual void vf10C() = 0;
    virtual void vf110() = 0;
    virtual void vf114() = 0;
    virtual void vf118() = 0;
    virtual void vf11C() = 0;
    virtual void vf120() = 0;
    virtual void vf124() = 0;
    virtual void vf128() = 0;
    virtual void vf12C() = 0;
    virtual void vf130() = 0;
    virtual void vf134() = 0;
    virtual void vf138() = 0;
    virtual void vf13C() = 0;
    virtual void vf140() = 0;
    virtual void vf144() = 0;
    virtual void vf148() = 0;
    virtual void vf14C() = 0;
    virtual void vf150(unsigned char place, UnkMatrix* out) = 0;
    virtual int vf154();
    virtual void vf158() = 0;
    virtual void vf15C() = 0;
    virtual void vf160();
    virtual void vf164();
    virtual void vf168(IKHkEnemy* enemy) {}

    unsigned long fn_80010B9C() { return m58.fn_80010B10(); }
    IKHkEnemy** fn_80010BA4() { return m58.fn_80010B18(); }

    bool fn_80012AD4() { return true; }
    int fn_80012ADC() { return m30; }

    int m2C;
    int m30;
    char m34[0x24];
    UnkSet<IKHkEnemy*, 50> m58;
};

#endif
