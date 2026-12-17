#ifndef GAME_CKGRPFIGHTZONE_H
#define GAME_CKGRPFIGHTZONE_H

#include "game/CKFightZoneCpnt.h"
#include "game/IKGroup.h"
#include "game/UnkArray.h"
#include "game/UnkEvent.h"
#include "game/UnkFlags8.h"
#include "game/UnkPoolList.h"
#include "game/UnkVec3.h"
#include "game/UnkVector.h"

class CKGrpPoolSquad;
class CKGrpSquad;
class CKHkDetectorGroup;
class CKS08FightZoneCpnt;
class IKGrpEnemy;
class IKHkEnemy;

// Place of a group (0x10 bytes).
struct UnkGroupPlace {
    CKGrpPoolSquad* m0; // group the enemies come from
    unsigned char m4; // kind of enemy in that group
    short m6;         // maximum number of enemies, -1 when there is none
    unsigned short m8; // number of enemies taken
    int mC;           // number of enemies beaten
};

// Point where enemies can appear.
struct UnkFightPoint {
    UnkVec3 m0; // position
    UnkVec3 mC; // direction
    UnkFlags8 m18; // bits 0 to 2: when the point can be used; from bit 3: kind of entrance
    float m1C; // time before the point is used again
};

// Arrival of enemies that a message asks for.
struct UnkFightArrival {
    UnkVec3 m0; // position
    UnkVec3 mC; // direction
    unsigned char m18;
    unsigned char m19; // place
    unsigned char m1A; // number of enemies
    CKGrpSquad* m1C;   // their group, 0 to choose one
    bool m20;          // at this position, else the group places them
};

// Exchange of enemies between groups that a message asks for.
struct UnkFightExchange {
    unsigned char m0; // 0: some enemies of one place; 1: all the enemies that can move
    unsigned char m1; // place
    unsigned char m2; // number of enemies
    CKGrpSquad* m4;   // from this group, 0 for any
    CKGrpSquad* m8;   // to this one, 0 for any
};

struct UnkFightPosition {
    UnkVec3 m0;
};

// Enemies that still have to arrive.
struct UnkFightSpawn {
    unsigned char m0; // index of the UnkFightArrival
    unsigned char m1; // place
    unsigned char m2; // number of enemies
    CKGrpSquad* m4;
};

// Enemies that still have to change groups.
struct UnkFightMove {
    unsigned char m0; // place
    unsigned char m1; // number of enemies
    CKGrpSquad* m4;   // from this group
    CKGrpSquad* m8;   // to this one
};

// Class name from RTTI (.rodata 0x804B8B98) and from its registration (0x804B8BA8). Its
// groups are the squads (CKGrpSquad) of a fight. vtable 0x804C98F8
class CKGrpFightZone : public IKGroup<IKHkEnemy> {
public:
    CKGrpFightZone();
    virtual ~CKGrpFightZone() {}
    virtual int vfC(unsigned long id) {
        if (id == 0x17c4) {
            return 1;
        }
        return IKGroup<IKHkEnemy>::vfC(id);
    }
    virtual void vf14();
    virtual int vf18() { return 4; }
    virtual unsigned long vf1C() { return 95; }
    virtual int vf20(unsigned long message, void* data);
    virtual int vf28(int mode);
    virtual int vf2C(UnkStream* stream, int mode);
    virtual int vf30(UnkStream* stream, int mode);
    virtual int vf34(int mode);
    virtual void vf3C();
    virtual int vf40(UnkCommand* command);
    virtual int vf44(UnkQuery* query, int mode);
    virtual void vf54();
    virtual void vf58();
    virtual void vf6C();
    virtual void vf80(UnkTimes* times);
    virtual void vf98();
    virtual void vf9C();
    virtual void vfAC();
    virtual void vfB0();
    virtual int vfBC();
    virtual void vfC8(IKBaseGroup* group);
    virtual void vfCC(IKBaseGroup* group);
    virtual int vfD0() { return 0; }
    virtual void vf74() {}
    virtual void vf7C() {}

    unsigned char fn_80010B28() { return m4C.fn_8000CEAC(); }

    UnkGroupPlace& fn_80015090(unsigned long i) { return m4C.fn_8000CE9C(i); }
    void fn_80015098(unsigned long i) { m4C.fn_8000CE9C(i).mC++; }
    int fn_800150C8() { return m84; }
    int fn_800150D0() { return m88; }
    unsigned long fn_800150D8() { return m60; }
    void fn_8001960C() { mF4.fn_80271FF4(this); }
    CKS08FightZoneCpnt* fn_80019618() { return (CKS08FightZoneCpnt*)m2C; }

    bool fn_80012A10() { return m10F; }
    bool fn_80012A18() { return m110; }

    void fn_8001C844(unsigned long place);
    void fn_8001C8A4();
    void fn_8001C8F4();
    bool fn_8001C944(UnkFightSpawn& spawn);
    void fn_8001CAC8(unsigned char arrival);
    void fn_8001CCCC();
    void fn_8001CD54(unsigned char exchange);
    void fn_8001D654();
    bool fn_8001D6DC(UnkFightMove& move);
    bool fn_8001D7D4(CKGrpSquad* from, CKGrpSquad* to, unsigned char place);
    bool fn_8001D934(IKHkEnemy* enemy);
    void fn_8001DB4C(UnkTimes* times);
    void fn_8001DC18();
    bool fn_8001DC88();
    bool fn_8001DCEC(unsigned char place); // full
    void fn_8001DD98();
    CKGrpSquad* fn_8001DE18(unsigned char place, unsigned char count, CKGrpSquad* except);
    CKGrpSquad* fn_8001DEBC(CKGrpSquad* except);
    CKGrpSquad* fn_8001DF48(unsigned char place, unsigned char count, CKGrpSquad* except);
    void fn_8001DFEC();
    int fn_8001E448(unsigned long place, int count);

    IKGrpEnemy* fn_80020454();
    void fn_8002047C();
    void fn_80020940();
    void fn_800209B8();
    void fn_80020A68(bool value);
    void fn_80020AC0();
    bool fn_80020B2C();
    void fn_80020B54(bool value);
    void fn_80020BCC(bool value);

    // Given by vf44
    int fn_80022424(unsigned long place);
    int fn_800224BC(unsigned long);
    int fn_8002255C(unsigned long place);
    int fn_800225B8(unsigned long);
    int fn_80022628(unsigned long);
    int fn_80022710(unsigned long place);
    int fn_800227E8(unsigned long place);
    int fn_80022810(unsigned long);
    int fn_80022880(unsigned long);
    int fn_80022910(unsigned long place);
    float fn_8002298C(unsigned long i);
    bool fn_80022A54(unsigned long);
    bool fn_80022A58(unsigned long);
    bool fn_80022A7C(unsigned long);
    bool fn_80022AE0(unsigned long);
    bool fn_80022B38(unsigned long);
    bool fn_80022B5C(unsigned long);
    bool fn_80022B84(unsigned long);
    int fn_80022BAC(unsigned long);

    bool fn_8001F35C() { return mC.fn_800108B8(5); }
    void fn_8001F368(bool value) { mC.fn_800108D8(5, value); }
    void fn_80020E14(bool value) { mC.fn_800108D8(9, value); }
    void fn_80020E24(bool value) { mC.fn_800108D8(10, value); }
    bool fn_80020E34() { return mC.fn_800108B8(6); }
    bool fn_80020E40() { return mC.fn_800108B8(8); }
    bool fn_80020E4C() { return mC.fn_800108B8(10); }
    bool fn_80020E58() { return mC.fn_800108B8(9); }

    CKHkDetectorGroup* fn_8002A90C() { return m30; }
    unsigned long fn_80028E00() { return m3C; }
    bool fn_800243C4() { return m10D; }
    unsigned long fn_800243CC() { return m40.fn_8000CEAC(); }
    CKGrpSquad* fn_800243D4(unsigned long i) { return m40.fn_8000CE9C(i); }
    int fn_800243FC() { return fn_80022810(0); }
    void fn_80024404() { m104.fn_80271FF4(this); }

    CKFightZoneCpnt* m2C;
    CKHkDetectorGroup* m30; // detects the player in the fight
    CKHkDetectorGroup* m34; // in the zone
    CKHkDetectorGroup* m38;
    unsigned long m3C;
    UnkArray<CKGrpSquad*, 1> m40;
    UnkArray<UnkGroupPlace, 1> m4C;
    unsigned long m58; // number of levels
    unsigned long m5C; // first level
    unsigned long m60; // current level
    UnkArray<UnkFightPoint, 1> m64;
    UnkVector<UnkFightArrival, 1> m70;
    UnkPoolList<unsigned char> m7C; // points the camera does not see
    UnkPoolList<UnkFightSpawn> m80;
    long m84; // maximum number of enemies, -1 when there is none
    int m88; // number of enemies
    UnkVector<UnkFightExchange, 1> m8C;
    UnkPoolList<UnkFightMove> m98;
    UnkVector<UnkFightPosition, 5> m9C;
    bool mA8; // starts when the player comes in
    UnkEvent mAC;
    UnkEvent mB4;
    UnkEvent mBC;
    UnkEvent mC4;
    UnkEvent mCC;
    UnkEvent mD4;
    UnkEvent mDC;
    UnkEvent mE4;
    UnkEvent mEC;
    UnkEvent mF4;
    UnkEvent mFC;
    UnkEvent m104;
    bool m10C;
    bool m10D;
    bool m10E;
    bool m10F;
    bool m110;
};

#endif
