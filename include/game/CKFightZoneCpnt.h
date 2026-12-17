#ifndef GAME_CKFIGHTZONECPNT_H
#define GAME_CKFIGHTZONECPNT_H

#include "game/IKSerializable.h"

class CKGrpFightZone;
class CKGrpSquad;
struct UnkTimes;

// Class name from RTTI (.rodata 0x804B8B50). Component of a fight zone: how the fight goes.
// vtable 0x804C96D0
class CKFightZoneCpnt : public IKSerializable {
public:
    CKFightZoneCpnt() {}
    virtual int vfC(unsigned long id) {
        if (id == 0xdc6) {
            return 1;
        }
        return IKSerializable::vfC(id);
    }
    virtual ~CKFightZoneCpnt() {}
    virtual void vf14();
    virtual int vf18() { return 6; }
    virtual unsigned long vf1C() { return 55; }
    virtual int vf28(int mode);
    virtual int vf2C(UnkStream* stream, int mode);
    virtual int vf30(UnkStream* stream, int mode);
    virtual void vf54(CKGrpSquad* group) = 0; // a group enters the zone
    virtual void vf58(CKGrpSquad* group) = 0; // a group leaves it
    virtual void vf5C() {}
    virtual void vf60(UnkTimes* times) {}
    virtual void vf64() {}
    virtual void vf68(CKGrpFightZone* zone) { m8 = zone; }
    virtual void vf6C(int count) {}
    virtual int vf70() { return 0; }
    virtual int vf74() { return 0; }
    virtual int vf78() { return 0; }
    virtual void vf7C(int) {}
    virtual void vf80(int) {}

    unsigned long m4; // kind of fight
    CKGrpFightZone* m8;
};

#endif
