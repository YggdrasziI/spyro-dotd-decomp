#ifndef GAME_CKGRPSQUAD_H
#define GAME_CKGRPSQUAD_H

#include "game/CKGrpFightZone.h"
#include "game/IKGroup.h"
#include "game/IKGrpEnemy.h"
#include "game/IKHkEnemy.h"
#include "game/UnkArray.h"
#include "game/UnkEvent.h"
#include "game/UnkPoolList.h"
#include "game/UnkSquadState.h"
#include "game/UnkVector.h"

struct UnkSquadPair {
    unsigned char m0;
    unsigned char m1;
    unsigned char m2;
    unsigned char m3;
};

// Enemies to place after a delay
struct UnkSquadSpawn {
    unsigned char m0; // 1 to 3
    unsigned char m1; // place
    float m4;         // delay
    int m8;           // number of enemies (kind 3)
};

struct UnkSquadItem {
    unsigned char m0;
    unsigned char m1;
    UnkArray<float, 1> m4;
    UnkArray<float, 1> m10;
    unsigned long m1C;
};

struct UnkSquadItems {
    UnkVector<UnkSquadItem, 1> m0;
};

// Class name from RTTI (.rodata 0x804B8A10) and from its registration (0x804B8A00). Group
// of enemies placed by a choreography. vtable 0x804C8810
class CKGrpSquad : public IKGroup<IKHkEnemy> {
public:
    CKGrpSquad();
    virtual ~CKGrpSquad() {}
    virtual int vfC(unsigned long id) {
        if (id == 0x604) {
            return 1;
        }
        return IKGroup<IKHkEnemy>::vfC(id);
    }
    virtual void vf14();
    virtual int vf18() { return 4; }
    virtual unsigned long vf1C() { return 24; }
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
    virtual int vfD0() { return 0; }
    virtual void vf74() {}
    virtual void vf7C() {}

    IKGrpEnemy* fn_8000E0A8();
    CKGrpFightZone* fn_8000E0D0();
    void fn_8000E0D8(IKHkEnemy* enemy);
    void fn_8000E48C();
    void fn_8000E4D4(IKHkEnemy* enemy);
    void fn_8000E530();
    void fn_8000E5A0(UnkTimes* times);
    void fn_8000E8B8(unsigned char state);
    void fn_8000EC14(unsigned char state);
    void fn_8000EC5C();
    void fn_8000ED1C();
    void fn_8000EDC8();
    void fn_8000EE7C();
    void fn_8000EF30();
    void fn_8000F080(UnkTimes* times);
    void fn_8000F124(bool value);
    void fn_8000F1A0();
    void fn_8000F248();
    void fn_8000F2EC();
    int fn_80012CC8(unsigned long place);
    int fn_80012D24(unsigned long);
    int fn_80012D94(unsigned long place);
    float fn_80012DEC(unsigned long);
    float fn_80012EA4(unsigned long point);
    int fn_80012F1C(unsigned long);
    bool fn_80012F44(unsigned long state);
    IKHkEnemy* fn_80013250(unsigned char place);
    void fn_8001338C(unsigned char place, IKHkEnemy* enemy);
    IKHkEnemy* fn_80013434(unsigned char place);
    void fn_800135A0(IKHkEnemy* enemy);
    void fn_8001369C();
    void fn_80013798();
    void fn_8001399C();
    void fn_80013AB0(UnkTimes* times);
    void fn_80013BCC();
    void fn_80013EAC(unsigned long place);
    void fn_80013FA8(unsigned long place);
    void fn_80014024(unsigned long place, int count);
    unsigned long fn_80014148(unsigned char place);
    void fn_800141F8();
    void fn_80014CF0(IKHkEnemy* enemy);
    void fn_80014D9C();
    bool fn_80014E3C();
    void fn_80014EAC();
    signed char fn_80014EB0(unsigned long place);
    unsigned long fn_800140AC(unsigned char place);
    unsigned char fn_80014F28(unsigned long place);
    UnkGroupPlace& fn_80014FA0(unsigned long place) { return fn_8000E0D0()->fn_80015090(place); }
    CKGrpPoolSquad* fn_80014FD4(unsigned long place) {
        return fn_8000E0D0()->fn_80015090(place).m0;
    }
    void fn_8001500C(unsigned long place) { fn_8000E0D0()->fn_8001E448(place, 1); }
    CKGrpFightZone* fn_80028E08() { return (CKGrpFightZone*)m1C; }
    bool fn_80024418() { return m55 == m54; } // in its first state
    bool fn_80015044() { return m58.fn_8000FBF8(m55).m1C != -1; }
    bool fn_800346A8() { return m58.fn_8000FBF8(m55).m68; }
    unsigned char fn_800346D4() { return m58.fn_8000FBF8(m55).m30; }
    CKHkDetectorGroup* fn_80034700() { return ((CKGrpFightZone*)m1C)->fn_8002A90C(); }
    bool fn_80034708() { return m94; }
    UnkSquadState& fn_80015084() { return m58.fn_8000FBF8(m55); }
    CKChoreography* fn_80012A20() { return m58.fn_8000FBF8(m55).m34; }
    unsigned long fn_8000F57C() { return fn_8000E0D0()->m4C.fn_8000CEAC(); }

    bool fn_8001ECC0(unsigned long i) { return m38.fn_8000CE9C(i); }

    UnkVector<UnkSquadPair, 1> m2C;
    UnkArray<bool, 1> m38;
    UnkVector<UnkSquadItems, 1> m44;
    UnkPoolList<UnkSquadSpawn> m50;
    unsigned char m54; // first state
    unsigned char m55; // current state
    UnkVector<UnkSquadState, 1> m58;
    UnkMatrix* m64;
    UnkEvent m68;
    UnkEvent m70;
    UnkEvent m78;
    UnkEvent m80;
    UnkEvent m88;
    float m90;
    bool m94;
    float m98;
    UnkSquadState* m9C;
    unsigned char mA0;
    int mA4;
    UnkVector<int, 1> mA8;
    UnkArray<bool, 1> mB4;
    UnkArray<bool, 1> mC0;
    bool mCC;
};

#endif
