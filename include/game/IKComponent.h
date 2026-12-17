#ifndef GAME_IKCOMPONENT_H
#define GAME_IKCOMPONENT_H

#include "game/IKSerializable.h"

// Class name from RTTI (.sdata 0x805CA380). vtable 0x804E0A08
class IKComponent : public IKSerializable {
public:
    IKComponent() {}
    virtual ~IKComponent();
    virtual int vfC(unsigned long id);
};

#endif
