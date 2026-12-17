#ifndef GAME_IKGRPENEMY_H
#define GAME_IKGRPENEMY_H

#include "game/IKGroup.h"
#include "game/UnkArray.h"
#include "game/UnkMatrix.h"
#include "game/UnkSet.h"
#include "game/UnkVector.h"

class IKLife;
class IKHkEnemy;
class UnkStream;
class UnkEnemyElement;
class CSGBranch;
class CKGrpFightZone;

// Object of 0x28 bytes that vf16C creates; its real class is unknown.
struct UnkEnemyRecord {
    char m0[8];
    float m8;
    float mC;
    float m10;
    char m14[0x10];
    unsigned char m24;
    char m25[3];
};

// Class name from RTTI (.sdata 0x805CA240). Object at 4 of UnkGame. vtable 0x804C89E0
class IKGrpEnemy : public IKGroup<IKHook> {
public:
    IKGrpEnemy();
    virtual int vfC(unsigned long id) {
        if (id == 0x9c4) {
            return 1;
        }
        return IKGroup<IKHook>::vfC(id);
    }
    virtual ~IKGrpEnemy() {}
    virtual void vf14();
    virtual int vf18() { return 4; }
    virtual unsigned long vf1C() { return 39; }
    virtual int vf20(unsigned long message, void* data);
    virtual int vf28(int mode);
    virtual int vf2C(UnkStream* stream, int mode);
    virtual int vf30(UnkStream* stream, int mode);
    virtual int vf34(int mode);
    virtual void vf54();
    virtual void vf58();
    virtual void vf6C();
    virtual void vf80(UnkTimes* times);
    virtual void vfAC();
    virtual void vfB0();
    virtual int vfBC();
    virtual int vfD0() { return 0; }
    virtual void vf74() {}
    virtual void vf7C() {}
    virtual bool vfF0() = 0;
    virtual bool vfF4() = 0;
    virtual int vfF8() = 0;
    virtual int vfFC(unsigned char kind) = 0;
    virtual int vf100(unsigned char kind) = 0;
    virtual int vf104(unsigned char kind) = 0;
    virtual bool vf108(unsigned char kind) = 0;
    virtual unsigned char vf10C(unsigned char kind) = 0;
    virtual int vf110(unsigned char kind) = 0;
    virtual unsigned char vf114(unsigned char kind) = 0;
    virtual unsigned char vf118(unsigned char kind) = 0;
    virtual unsigned char vf11C(unsigned char kind) = 0;
    virtual unsigned char vf120(unsigned char kind) = 0;
    virtual unsigned char vf124(unsigned char kind) = 0;
    virtual unsigned char vf128(unsigned char kind) = 0;
    virtual unsigned char vf12C(unsigned char kind) = 0;
    virtual unsigned char vf130(unsigned char kind) = 0;
    virtual unsigned char vf134(unsigned char kind, unsigned char i) = 0;
    virtual int vf138() = 0;
    virtual unsigned char vf13C(unsigned char kind, unsigned char i) = 0;
    virtual unsigned char vf140(unsigned char kind, unsigned char i) = 0;
    virtual unsigned char vf144(unsigned char kind) = 0;
    virtual int vf148() = 0;
    virtual int vf14C() = 0;
    virtual void vf150(unsigned char place, UnkMatrix* out) = 0;
    virtual bool vf154(IKHkEnemy* enemy);
    virtual int vf158() = 0;
    virtual unsigned char vf15C() = 0;
    virtual void vf160(CKGrpFightZone* zone);
    virtual void vf164(CKGrpFightZone* zone);
    virtual void vf168(IKHkEnemy* enemy) {}
    virtual UnkEnemyRecord* vf16C();
    virtual void vf170(UnkStream* stream, int mode, UnkEnemyRecord* record); // writes
    virtual void vf174(UnkStream* stream, int mode, UnkEnemyRecord* record); // reads
    virtual int vf178() { return 0xdc6; }

    void fn_80015FCC(IKHkEnemy* enemy);
    void fn_80015FF8(IKHkEnemy* enemy);
    int fn_8001602C();
    bool fn_80016040(const UnkVec3& position, const UnkVec3& direction, float angle,
                     float distance);
    IKLife* fn_80016C94(unsigned long i) { return m34.fn_8000CE9C(i); }

    unsigned long fn_80010B9C() { return m58.fn_80010B10(); }
    IKHkEnemy** fn_80010BA4() { return m58.fn_80010B18(); }

    CSGBranch* fn_8001B1BC(unsigned long i) { return m40.fn_8000CE9C(i); }

    void fn_80021FF0() {}
    bool fn_80012AD4() { return true; }
    CKGrpFightZone* fn_80012ADC() { return m30; }

    void* m2C;
    CKGrpFightZone* m30; // zone of the current fight
    UnkArray<IKLife*, 1> m34;
    UnkArray<CSGBranch*, 1> m40;
    UnkVector<UnkEnemyElement*, 1> m4C;
    UnkSet<IKHkEnemy*, 50> m58;
};

#endif
