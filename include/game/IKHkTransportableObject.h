#ifndef GAME_IKHKTRANSPORTABLEOBJECT_H
#define GAME_IKHKTRANSPORTABLEOBJECT_H

#include "game/IKHkMeca.h"

class CKS08CarrierEnemy;

// Class name from RTTI (.sdata 0x805CA9E8).
class IKHkTransportableObject : public IKHkMeca {
public:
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
    virtual void vfF0();
    virtual void vfF4(CKS08CarrierEnemy* carrier);
    virtual bool vfF8(CKS08CarrierEnemy* carrier);
    virtual void vfFC();
    virtual void vf100();
    virtual void vf104();
    virtual void vf108();
    virtual void vf10C();
    virtual void vf110();
    virtual void vf114();
    virtual void vf118();
    virtual void vf11C();
    virtual void vf120();
    virtual void vf124();
    virtual void vf128();
    virtual void vf12C();
    virtual void vf130();
    virtual void vf134();
    virtual void vf138();
    virtual void vf13C(bool value) { mBD = value; }

    char m20[0x9D];
    bool mBD;
};

#endif
