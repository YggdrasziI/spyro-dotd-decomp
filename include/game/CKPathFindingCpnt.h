#ifndef GAME_CKPATHFINDINGCPNT_H
#define GAME_CKPATHFINDINGCPNT_H

#include "game/IKComponent.h"
#include "game/UnkFlags32.h"
#include "game/UnkMath.h"
#include "game/UnkPathFilter.h"
#include "game/UnkPathPoint.h"

// Class name from RTTI (.sdata 0x805CB940). vtable 0x804EB520
class CKPathFindingCpnt : public IKComponent {
public:
    CKPathFindingCpnt() {}
    virtual ~CKPathFindingCpnt() {}
    virtual int vfC(unsigned long id);
    virtual void vf14();
    virtual int vf18();
    virtual unsigned long vf1C();
    virtual int vf28(int mode);
    virtual int vf2C(UnkStream* stream, int mode);
    virtual int vf30(UnkStream* stream, int mode);

    void fn_802D7314(const UnkVec3& position);
    void fn_802D81E4();

    unsigned long fn_80028164();
    UnkPathPoint& fn_80034BC4();
    bool fn_8002816C();
    short fn_80028178();
    UnkPathFilter& fn_80028180();
    void fn_80028188(float radius);
    void fn_80028190(short sector);
    void fn_8002819C(float radius);

    float m4; // square of the radius
    UnkPathFilter m8;
    UnkPathFilter m18;
    UnkVec3 m28;
    char m34[8];
    unsigned long m3C; // flags
    UnkPathPoint m40;
    UnkPathPoint m50;
    UnkPathPoint m60;
    UnkFlags32 m70;
    int m74;
};

#include "game/CKPathFindingCpnt.inl"

#endif
