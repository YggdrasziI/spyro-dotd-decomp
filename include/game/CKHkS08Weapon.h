#ifndef GAME_CKHKS08WEAPON_H
#define GAME_CKHKS08WEAPON_H

#include "game/IKHook.h"
#include "game/UnkContact.h"
#include "game/UnkStateMachine.h"
#include "game/UnkVec3.h"

class CKHkS08Enemy;
class CSGHotSpot;

// Weapon of an enemy. Class name from RTTI (.sdata 0x805CA308) and the registration at
// 0x8002A9F4. vtable 0x804C9F64
class CKHkS08Weapon : public IKHook {
public:
    enum { CLASS_ID = 0x2902 };

    CKHkS08Weapon() {}
    virtual int vfC(unsigned long id) {
        if (id == 0x2902) {
            return 1;
        }
        return IKHook::vfC(id);
    }
    virtual int vf18() { return 2; }
    virtual unsigned long vf1C() { return 164; }
    unsigned long fn_8002A6D0() { return m20; }
    virtual ~CKHkS08Weapon() {}
    virtual void vf14();
    virtual int vf20(unsigned long message, void* data);
    virtual int vf28(int mode);
    virtual int vf2C(UnkStream* stream, int mode);
    virtual int vf30(UnkStream* stream, int mode);
    virtual int vf34(int mode);
    virtual void vf54();
    virtual void vf6C();
    virtual void vf74();
    virtual void vf7C();
    virtual void vf80(UnkTimes* times);
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC();
    virtual void vfD0();

    void fn_80029AEC();
    void fn_80029B28();
    void fn_80029B70();
    unsigned char fn_80029BD8(UnkTimes* times, int phase, unsigned char other);
    unsigned char fn_8002A0D0(UnkTimes* times, int phase, unsigned char other);
    void fn_8002A2EC();
    void fn_8002A320(bool value);
    void fn_8002A388(bool value);
    void fn_8002A3F0(const UnkVec3& force);

    void fn_800348E0(bool value) { mA9 = value; }
    void fn_800348E8(bool value) { mA8 = value; }
    void fn_800348F0(CKHkS08Enemy* enemy) { mB4 = enemy; }
    void fn_800348F8(float value) { m68 = value; }
    CSGHotSpot* fn_80034900(unsigned long i) { return mAC[i]; }
    bool fn_8001969C() { return mA8; }
    bool fn_800196A4() { return mAB; }

    unsigned long m20; // its group among those of CKGrpS08Enemy
    UnkVec3 m24;       // position
    float m30;
    UnkVec3 m34;
    UnkVec3 m40; // acceleration
    UnkVec3 m4C; // speed
    float m58;   // time since it was thrown
    UnkVec3 m5C; // force it is thrown with
    float m68;   // time that force lasts
    UnkContactTest m6C;
    UnkContact m7C;
    bool mA8; // in use
    bool mA9;
    bool mAA;          // in the air
    bool mAB;          // on the ground
    CSGHotSpot** mAC;  // its ends
    float mB0;         // time on the ground
    CKHkS08Enemy* mB4; // owner
    UnkStateMachine<IKHook> mB8;
    UnkStateMachine<IKHook>::State mC0[2];
};

#endif
