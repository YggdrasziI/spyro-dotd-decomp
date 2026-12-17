#ifndef GAME_CKHKS08ENEMY_H
#define GAME_CKHKS08ENEMY_H

#include "game/IKHkEnemy.h"
#include "game/CKHkSquadCpnt.h"
#include "game/CKGrpS08Enemy.h"
#include "game/CKHkS08Egg.h"
#include "game/CKHkS08Weapon.h"
#include "game/CKS08CarrierEnemy.h"
#include "game/CKS08EnemyAttack.h"
#include "game/CKS08StunDamage.h"
#include "game/IKHkTransportableObject.h"
#include "game/UnkHeroes.h"
#include "game/UnkStateMachine.h"
#include "game/UnkS08EnemyParams.h"

class UnkAnimController;
class CKHkS08Enemy;
class IKNodeFx;
class UnkAnimation;

// Object at 0x8B4 of an enemy; its real class is unknown.
class UnkAttackTrail {
public:
    UnkAttackTrail(CKHkS08Enemy* enemy);
    virtual ~UnkAttackTrail();

    int m4;
};

// Object at 0x8B8 of an enemy; its real class is unknown.
class UnkTrailPlayer : public IKSerializable {
public:
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C(UnkAttackTrail* trail);
    virtual void vf60(int);
    virtual bool vf64(float time);
};

// Class name from RTTI (.sdata 0x805CA318) and the registration at 0x8003AC7C. vtable
// 0x804CA3A0
class CKHkS08Enemy : public IKHkEnemy {
public:
    enum { CLASS_ID = 0x26c2 };

    virtual ~CKHkS08Enemy();

    virtual bool vf12C(UnkTimes* times);
    virtual void vf130(UnkTimes* times);
    virtual void vf134(UnkTimes* times);
    virtual void vf138();
    virtual void vf13C();
    virtual void vf140();
    virtual void vf144();
    virtual void vf148();
    virtual void vf14C(UnkTimes* times);
    virtual unsigned char vf150(UnkTimes* times, int phase, unsigned char other);
    virtual unsigned char vf154(UnkTimes* times, int phase, unsigned char other);
    virtual unsigned char vf158(UnkTimes* times, int phase, unsigned char other);
    virtual unsigned char vf15C(UnkTimes* times, int phase, unsigned char other);
    virtual unsigned char vf160(UnkTimes* times, int phase, unsigned char other);
    virtual unsigned char vf164(UnkTimes* times, int phase, unsigned char other);
    virtual unsigned char vf168(UnkTimes* times, int phase, unsigned char other);
    virtual unsigned char vf16C(UnkTimes* times, int phase, unsigned char other);
    virtual unsigned char vf170(UnkTimes* times, int phase, unsigned char other);
    virtual unsigned char vf174(UnkTimes* times, int phase, unsigned char other);
    virtual unsigned char vf178(UnkTimes* times, int phase, unsigned char other);
    virtual unsigned char vf17C(UnkTimes* times, int phase, unsigned char other);
    virtual unsigned char vf180(UnkTimes* times, int phase, unsigned char other);
    virtual unsigned char vf184(UnkTimes* times, int phase, unsigned char other);
    virtual unsigned char vf188(UnkTimes* times, int phase, unsigned char other);
    virtual unsigned char vf18C(UnkTimes* times, int phase, unsigned char other);
    virtual unsigned char vf190(UnkTimes* times, int phase, unsigned char other);
    virtual unsigned char vf194(UnkTimes* times, int phase, unsigned char other);
    virtual unsigned char vf198(UnkTimes* times, int phase, unsigned char other);
    virtual unsigned char vf19C(UnkTimes* times, int phase, unsigned char other);
    virtual unsigned char vf1A0(UnkTimes* times, int phase, unsigned char other);
    virtual unsigned char vf1A4(UnkTimes* times, int phase, unsigned char other);
    virtual unsigned char vf1A8(UnkTimes* times, int phase, unsigned char other);
    virtual unsigned char vf1AC(UnkTimes* times, int phase, unsigned char other);
    virtual unsigned char vf1B0(UnkTimes* times, int phase, unsigned char other);
    virtual unsigned char vf1B4(UnkTimes* times, int phase, unsigned char other);
    virtual unsigned char vf1B8(UnkTimes* times, int phase, unsigned char other);
    virtual unsigned char vf1BC(UnkTimes* times, int phase, unsigned char other);
    virtual unsigned char vf1C0(UnkTimes* times, int phase, unsigned char other);
    virtual unsigned char vf1C4(UnkTimes* times, int phase, unsigned char other);
    virtual unsigned char vf1C8(UnkTimes* times, int phase, unsigned char other);
    virtual unsigned char vf1CC(UnkTimes* times, int phase, unsigned char other);
    virtual unsigned char vf1D0(UnkTimes* times, int phase, unsigned char other);
    virtual unsigned char vf1D4(UnkTimes* times, int phase, unsigned char other);
    virtual unsigned char vf1D8(UnkTimes* times, int phase, unsigned char other);
    virtual unsigned char vf1DC(UnkTimes* times, int phase, unsigned char other);
    virtual unsigned char vf1E0(UnkTimes* times, int phase, unsigned char other);
    virtual void vf1E4();
    virtual void vf1E8();
    virtual void vf1EC();
    virtual void vf1F0();
    virtual void vf1F4();
    virtual void vf1F8();
    virtual void vf1FC();
    virtual void vf200();
    virtual void vf204();
    virtual void vf208();
    virtual void vf20C();
    virtual void vf210();
    virtual void vf214();
    virtual void vf218();
    virtual void vf21C();
    virtual void vf220();
    virtual void vf224();
    virtual void vf228();
    virtual void vf22C();
    virtual void vf230();
    virtual void vf234();
    virtual void vf238();
    virtual void vf23C();
    virtual void vf240();
    virtual void vf244();

    void fn_80037784();
    UnkVec3 fn_800382A4(UnkVec3 direction, float angle);
    UnkVec3 fn_80038338();
    UnkVec3 fn_80039634();
    UnkVec3 fn_80039CC0();
    void fn_80039EC4(float amount);
    void fn_80039EEC(UnkVec3 position, UnkVec3 direction, int);
    void fn_80039F58(unsigned char list);
    void fn_80039FFC(unsigned char list);
    float fn_8003A848(UnkVec3 a, UnkVec3 b);
    void fn_8003B000();
    void fn_8003B1D4(unsigned char animation, int, int, int, float, float);
    bool fn_8003B210(int, int, float time);
    float fn_8003B254(int, int);
    float fn_8003B270(unsigned char animation, int, int);
    unsigned char fn_8003B3AC(int, int);
    void fn_8003B430(UnkAnimation* a, UnkAnimation* b, UnkAnimation* c, float, float);
    void fn_8003B6E8(UnkTimes* times);
    void fn_8003C5C8(float start, float end);
    void fn_8003E2BC(int);
    void fn_8003E344(int);
    void fn_8003F008(float, float);
    void fn_8003FD44(bool, int);
    CSGHotSpot* fn_800401F8(unsigned long i);
    void fn_800405E4();
    int fn_800405F8(int value);
    UnkHero* fn_80040358();
    void fn_8004098C(int, UnkVec3* position);
    void fn_80040A40(int);
    void fn_80040AE8(int);
    void fn_80040E3C(UnkTimes* times, bool);
    void fn_80040FDC(int, int, int);
    void fn_800418D0(bool, int, const UnkVec3& position);
    void fn_80041B28();
    void fn_80041E0C(UnkTimes* times);
    void fn_8004563C();
    void fn_801AD0F4(float, float);
    void fn_80049328(UnkTimes* times);
    void fn_800498E0(UnkTimes* times);
    bool fn_8004B200();
    void fn_8004C9C8();

    CKS08EnemyAttack* fn_800196AC() { return m870; }
    bool fn_800196B4() { return m239; }
    unsigned char fn_800345D8() { return mC.fn_800279E0(0x1a, 2); }
    CKGrpS08Enemy* fn_80034608() { return (CKGrpS08Enemy*)fn_80025CEC(); }
    bool fn_8003460C() { return mC.fn_800108B8(0x10); }
    void fn_80034618(bool value) { mC.fn_800108D8(0x11, value); }
    float fn_80034628() { return m258; }
    bool fn_80034630() { return mC.fn_800108B8(0x12); }
    bool fn_8003463C() { return mC.fn_800108B8(0x19); }
    void fn_80034648(bool value) { mC.fn_800108D8(0x10, value); }
    bool fn_80034658() { return mC.fn_800108B8(0x11); }
    void fn_80034664() { m5CC++; }
    void fn_80034674(bool value) { mC.fn_800108D8(0xa, value); }
    void fn_80034684() { m8EC = true; }

    char m1B8[0x8];
    CKHkSquadCpnt m1C0;
    float m1F4;
    char m1F8[0x4];
    float m1FC; // time of the frame
    float m200;
    char m204[0x35];
    bool m239; // was hit
    UnkVec3 m23C;
    UnkVec3 m248;
    float m254;
    float m258; // health
    char m25C[0x18];
    float m274;
    float m278;
    CKS08Damage* m27C; // last damage
    char m280[0x10];
    bool m290;
    UnkHero* m294;
    char m298[0x8];
    float m2A0;
    float m2A4;
    float m2A8;
    float m2AC;
    float m2B0[31];
    int m32C; // attack
    IKHook* m330; // target
    char m334[0x4];
    UnkVec3 m338; // position of the target
    float m344; // distance of the target
    char m348[0xC];
    bool m354;
    char m355[0x27];
    UnkVec3 m37C; // place to go to
    UnkVec3 m388; // direction of that place
    int m394;
    bool m398;
    char m399[0x3];
    UnkStateMachine<IKHook> m39C;
    UnkStateMachine<IKHook>::State m3A4[45];
    CKHkS08Weapon* m5C0;
    int m5C4;
    char m5C8[0x4];
    int m5CC;
    float m5D0;
    UnkStateMachine<IKHook> m5D4;
    UnkStateMachine<IKHook>::State m5DC[3];
    UnkStateMachine<IKHook> m600;
    UnkStateMachine<IKHook>::State m608[17];
    UnkStateMachine<IKHook> m6D4;
    UnkStateMachine<IKHook>::State m6DC[17];
    int m7A8;
    char m7AC[0x4];
    float m7B0;
    CKHkS08Egg* m7B4; // egg it comes out of
    float m7B8;
    int m7BC;
    char m7C0[0x8];
    IKHook* m7C8;
    char m7CC[0xC];
    float m7D8;
    float m7DC;
    bool m7E0;
    bool m7E1;
    float m7E4;
    char m7E8[0x4];
    float m7EC;
    char m7F0[0x4];
    float m7F4;
    float m7F8;
    float m7FC;
    float m800;
    float m804;
    float m808;
    float m80C;
    UnkVec3 m810;
    UnkVec3 m81C;
    float m828;
    float m82C;
    char m830[0xC];
    bool m83C;
    char m83D[0xB];
    float m848;
    float m84C;
    float m850;
    float m854;
    char m858[0x8];
    int m860;
    bool m864;
    CKS08CarrierEnemy* m868;
    IKHkTransportableObject* m86C;
    CKS08EnemyAttack* m870;
    char m874[0x10];
    bool m884;
    char m885[0x23];
    float m8A8;
    char m8AC[0x8];
    UnkAttackTrail* m8B4;
    UnkTrailPlayer* m8B8;
    char m8BC[0x10];
    float m8CC;
    UnkVec3 m8D0;
    UnkVec3 m8DC;
    bool m8E8;
    char m8E9[0x1];
    bool m8EA;
    char m8EB[0x1];
    bool m8EC;
    char m8ED[0x7];
    float m8F4;
    bool m8F8;
    char m8F9[0x9];
    bool m902;
    char m903[0x5];
    bool m908;
    int m90C;
    bool m910;
    bool m911;
    float m914;
    float m918;
    float m91C;
    char m920[0xC];
    bool m92C;
    bool m92D;
    float m930;
    char m934[0x8];
    float m93C;
    float m940;
    char m944[0x8];
    bool m94C;
    bool m94D;
    bool m94E;
    float m950;
    float m954;
    UnkVec3 m958;
    char m964[0x8];
    CKHkS08Weapon* m96C;
    UnkVec3 m970;
    float m97C;
    char m980[0x4];
    UnkVec3 m984;
    UnkVec3 m990;
    IKNodeFx* m99C;
    bool m9A0;
    bool m9A1;
    bool m9A2;
    bool m9A3;
    float m9A4;
    char m9A8[0xC];
    IKNodeFx* m9B4;
    UnkS08EnemyParams* m9B8;
    bool m9BC;
    char m9BD[0x7];
    bool m9C4;
    bool m9C5;
    float m9C8;
    bool m9CC;
    bool m9CD;
    char m9CE[0x6];
    int m9D4;
    float m9D8;
    char m9DC[0x8];
    bool m9E4;
    float m9E8;
    float m9EC;
    char m9F0[0x28];
    UnkVec3 mA18;
    float mA24;
    bool mA28;
};

#endif
