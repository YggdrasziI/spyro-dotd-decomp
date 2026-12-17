#ifndef GAME_CKS08CARRIERENEMY_H
#define GAME_CKS08CARRIERENEMY_H

#include "game/IKSerializable.h"

class IKHkTransportableObject;

// Class name from RTTI (.sdata 0x805CA830); its bases are IKObjectCarrier and
// IKSerializable. vtable 0x804D37B8
class CKS08CarrierEnemy : public IKSerializable {
public:
    virtual void vf54();
    virtual void vf58();
    virtual bool vf5C(IKHkTransportableObject* object); // carries it
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();

    bool fn_8011F7E4();
    void fn_8011F814();
};

#endif
