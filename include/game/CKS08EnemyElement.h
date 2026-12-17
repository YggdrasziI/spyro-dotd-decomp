#ifndef GAME_CKS08ENEMYELEMENT_H
#define GAME_CKS08ENEMYELEMENT_H

#include "game/IKSerializable.h"
#include "game/UnkVec3.h"

class CKS08Damage;
class IKFxData;
class UnkEnemyElementType;
class CSGLeaf;
struct UnkTimes;

// Class name from RTTI (.rodata 0x804B8AC0) and from its registration (0x804B8AD4). Part
// of an enemy that damage can tear off; it then flies, bounces and explodes.
// vtable 0x804C93C8
class CKS08EnemyElement : public IKSerializable {
public:
    CKS08EnemyElement() {}
    virtual ~CKS08EnemyElement() {}
    virtual int vfC(unsigned long id) {
        if (id == 0x7a0c) {
            return 1;
        }
        return IKSerializable::vfC(id);
    }
    virtual void vf14();
    virtual int vf18() { return 12; }
    virtual unsigned long vf1C() { return 488; }
    virtual int vf28(int mode);
    virtual int vf2C(UnkStream* stream, int mode);
    virtual int vf30(UnkStream* stream, int mode);
    virtual int vf34(int mode);
    virtual void vf54();
    virtual int vf58() { return 488; }

    void fn_8001A3B0(UnkEnemyElementType* type);
    void fn_8001A468(UnkTimes* times);
    void fn_8001AA78(CKS08Damage* damage, float time);
    void fn_8001AC1C(CKS08Damage* damage, const UnkVec3& position, IKFxData* fx);
    void fn_8001AEB8();

    CSGLeaf* fn_8001B17C() { return m4C; }
    void fn_8001C054(bool value) { m54 = value; }

    UnkVec3 m4;  // position
    UnkVec3 m10; // speed
    UnkVec3 m1C; // force of the projection
    float m28;   // time left to it
    float m2C;   // its duration
    float m30;   // rotation speeds
    float m34;
    float m38;
    unsigned long m3C; // number of bounces
    float m40;         // time left once it has stopped
    float m44;         // life
    bool m48;          // stopped
    CSGLeaf* m4C;
    IKFxData* m50; // effect of the explosion
    bool m54;
    UnkEnemyElementType* m58;
    CSGLeaf* m5C;
    float m60; // time left to the target of the camera
};

#endif
