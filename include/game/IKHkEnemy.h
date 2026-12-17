#ifndef GAME_IKHKENEMY_H
#define GAME_IKHKENEMY_H

#include "game/CKHkSquadCpnt.h"
#include "game/IKHook.h"

// Class name from RTTI (.sdata 0x805CA2E0). Of its virtual functions, only vfF0 is known.
class IKHkEnemy : public IKHook {
public:
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0();
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC();
    virtual void vfD0();
    virtual void vfD4();
    virtual void vfD8();
    virtual void vfDC();
    virtual void vfE0();
    virtual void vfE4();
    virtual void vfE8();
    virtual void vfEC();
    virtual CKHkSquadCpnt* vfF0();
};

#endif
