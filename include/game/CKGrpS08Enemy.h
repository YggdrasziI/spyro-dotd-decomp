#ifndef GAME_CKGRPS08ENEMY_H
#define GAME_CKGRPS08ENEMY_H

#include "game/CKGrpS08WeaponPool.h"
#include "game/CKHkS08Weapon.h"
#include "game/IKGrpEnemy.h"
#include "game/UnkEnemyState.h"
#include "game/UnkEvent.h"
#include "game/UnkFlags32.h"
#include "game/UnkFloat2.h"
#include "game/UnkSet.h"
#include "game/UnkVector.h"
#include "game/UnkWeaponGroup.h"

class CKHkS08Enemy;
class UnkContact;
class CKS08FightZoneCpnt;

// Tables read by the inline functions of CKGrpS08Enemy, one value or row for each of the 9
// kinds of enemy; their meaning is unknown.
static bool lbl_8051838C[9] = {0, 0, 0, 0, 0, 0, 0, 0, 0};
static unsigned char lbl_804C8CD0[9] = {1, 1, 1, 1, 1, 1, 1, 1, 1};
static unsigned char lbl_804C8CDC[9] = {7, 10, 14, 13, 14, 17, 25, 17, 12};
static unsigned char lbl_804C8CE8[9] = {2, 3, 3, 2, 3, 3, 3, 3, 2};
static unsigned char lbl_804C8CF4[9] = {4, 5, 10, 9, 10, 14, 16, 5, 9};
static unsigned char lbl_804C8D00[9][4] = {{1, 2, 2, 1},   {1, 2, 2, 2},   {1, 7, 7, 2},
                                           {1, 7, 7, 1},   {1, 7, 7, 2},   {1, 10, 10, 3},
                                           {1, 13, 13, 2}, {1, 2, 2, 2},   {1, 6, 6, 2}};
static unsigned char lbl_804C8D24[9][4] = {{0, 1, 1, 3},  {0, 1, 1, 3},  {0, 1, 1, 8},
                                           {0, 1, 1, 8},  {0, 1, 1, 8},  {0, 1, 1, 11},
                                           {0, 1, 1, 14}, {0, 1, 1, 3},  {0, 1, 1, 7}};
static unsigned char lbl_80518398[9] = {0, 0, 0, 0, 0, 0, 0, 0, 0};
static unsigned char lbl_804C8D48[9] = {22, 22, 22, 22, 22, 22, 22, 22, 22};
static unsigned char lbl_804C8D54[9] = {6, 6, 6, 6, 6, 6, 6, 6, 6};
static unsigned char lbl_805183A4[9] = {0, 0, 0, 0, 0, 0, 0, 0, 0};
static unsigned char lbl_804C8D60[9][1] = {{1}, {1}, {1}, {1}, {1}, {1}, {1}, {1}, {1}};
static unsigned char lbl_804C8D6C[9] = {50, 56, 54, 58, 54, 54, 52, 51, 67};
static unsigned char lbl_805183B0[9] = {0, 0, 0, 0, 0, 0, 0, 0, 0};

// Object at 0x1EC of the group; its real class is unknown.
class UnkEnemyPart : public IKSerializable {
public:
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60(UnkTimes* times);

    const UnkContact& fn_801C6238(const UnkVec3& position);
};

// Object at 0x264 of the group; its real class is unknown.
class UnkEnemyTimer {
public:
    void fn_803362E8(UnkVec3 position, UnkVec3 direction, float time);
    void fn_80336394();
    void fn_80336408();
};

// Object of 0x38 bytes that vf16C creates.
struct UnkEnemyRecordS08 : public UnkEnemyRecord {
    float m28;
    float m2C;
    float m30;
    float m34;
};

// Class name from RTTI (.rodata 0x804B8A40) and from its registration (0x804B8A50).
// vtable 0x804C8E18
class CKGrpS08Enemy : public IKGrpEnemy {
public:
    CKGrpS08Enemy() {}
    virtual ~CKGrpS08Enemy() {}
    virtual int vfC(unsigned long id) {
        if (id == 0xa44) {
            return 1;
        }
        return IKGrpEnemy::vfC(id);
    }
    virtual void vf14();
    virtual int vf18() { return 4; }
    virtual unsigned long vf1C() { return 41; }
    virtual int vf20(unsigned long message, void* data);
    virtual int vf28(int mode);
    virtual int vf2C(UnkStream* stream, int mode);
    virtual int vf30(UnkStream* stream, int mode);
    virtual int vf34(int mode);
    virtual int vf44(UnkQuery* query, int mode);
    virtual void vf54();
    virtual void vf58();
    virtual void vf6C();
    virtual void vf74();
    virtual void vf7C();
    virtual void vf80(UnkTimes* times);
    virtual int vfBC();
    virtual int vfD0() { return 0; }
    virtual int vfF8() { return 9; }
    virtual int vfFC(unsigned char kind);
    virtual int vf100(unsigned char kind);
    virtual int vf104(unsigned char kind);
    virtual bool vf108(unsigned char kind) { return lbl_8051838C[kind]; }
    virtual unsigned char vf10C(unsigned char kind) { return lbl_804C8CD0[kind]; }
    virtual int vf110(unsigned char kind) { return 0; }
    virtual unsigned char vf114(unsigned char kind) { return lbl_804C8D6C[kind]; }
    virtual unsigned char vf118(unsigned char kind) { return lbl_804C8CDC[kind]; }
    virtual unsigned char vf11C(unsigned char kind) { return lbl_804C8CF4[kind]; }
    virtual unsigned char vf120(unsigned char kind) { return lbl_804C8CE8[kind]; }
    virtual unsigned char vf124(unsigned char kind) { return lbl_80518398[kind]; }
    virtual unsigned char vf128(unsigned char kind) { return lbl_804C8D48[kind]; }
    virtual unsigned char vf12C(unsigned char kind) { return lbl_804C8D54[kind]; }
    virtual unsigned char vf130(unsigned char kind) { return lbl_805183A4[kind]; }
    virtual unsigned char vf134(unsigned char kind, unsigned char i) {
        return lbl_804C8D60[kind][i];
    }
    virtual int vf138() { return 4; }
    virtual unsigned char vf13C(unsigned char kind, unsigned char i) {
        return lbl_804C8D00[kind][i];
    }
    virtual unsigned char vf140(unsigned char kind, unsigned char i) {
        return lbl_804C8D24[kind][i];
    }
    virtual unsigned char vf144(unsigned char kind) { return lbl_805183B0[kind]; }
    virtual int vf148() { return 3; }
    virtual int vf14C() { return 3; }
    virtual void vf150(unsigned char place, UnkMatrix* out);
    virtual bool vf154(IKHkEnemy* enemy);
    virtual int vf158() { return 4; }
    virtual unsigned char vf15C() { return 2; }
    virtual void vf160(CKGrpFightZone* zone);
    virtual void vf164(CKGrpFightZone* zone);
    virtual void vf168(IKHkEnemy* enemy);
    virtual UnkEnemyRecord* vf16C();
    virtual void vf170(UnkStream* stream, int mode, UnkEnemyRecord* record);
    virtual void vf174(UnkStream* stream, int mode, UnkEnemyRecord* record);
    virtual int vf178() { return 0x1146; }
    virtual bool vfF0() { return fn_800183A0(); }
    virtual bool vfF4() { return fn_800183C0(); }
    virtual bool vf17C(int kind);
    virtual void vf180(int kind, CKHkS08Enemy* enemy);
    virtual void vf184(CKHkS08Enemy* enemy);
    virtual float vf188(unsigned long level);
    virtual float vf18C(unsigned long level);
    virtual float vf190(unsigned long level);
    virtual float vf194(unsigned long level);

    void fn_80017A84();
    bool fn_8001813C(int kind);
    void fn_800181C0(int kind, CKHkS08Enemy* enemy);
    void fn_8001820C(int kind, CKHkS08Enemy* enemy);
    void fn_80018278(int kind);
    bool fn_800183A0();
    bool fn_800183C0();
    bool fn_800183E0();
    void fn_800183E8();
    unsigned long fn_800183EC();
    unsigned long fn_8001846C(IKHook* hook);
    bool fn_800184AC();
    void fn_80018558();
    void fn_80018598();
    void fn_800185FC();

    // Answers to the queries of vf44
    bool fn_800188AC(unsigned long) { return fn_800183A0(); }
    bool fn_800188B0(unsigned long) { return fn_800183C0(); }
    bool fn_800188B4(unsigned long) { return fn_800183A0() && fn_800183E0(); }
    int fn_8001890C(unsigned long) { return m58.fn_80010B10(); }

    unsigned long fn_80018914() { return m190->fn_8001962C(); }
    CKHkS08Weapon* fn_8001891C(unsigned long i) { return (CKHkS08Weapon*)m190->fn_8001965C(i); }
    unsigned long fn_80018924() { return m154; }
    CKGrpS08WeaponPool* fn_8002A8D4(unsigned long i) { return m180.fn_8000FBF8(i); }
    UnkWeaponGroup* fn_8002A8FC() { return m190; }
    unsigned long fn_8002A904() { return m194; }
    IKBaseGroup* fn_80029418(unsigned long i) { return m19C.fn_8000FBF8(i); }
    IKBaseGroup* fn_80029440() { return m1AC; }
    UnkEnemyState* fn_80024410() { return &m1BC; }
    UnkEnemyPart* fn_8001B548() { return m1EC; }
    UnkEnemyTimer* fn_8001B550() { return m264; }
    bool fn_80034984() { return m1F0 >= 0.3f; }
    void fn_800349A0() { m1F0 = 0.0f; }
    CKHkS08Enemy* fn_800349AC(unsigned long i) {
        if ((int)i < (int)m164.fn_8000D9E4()) {
            return m164.fn_8000FBF8(i);
        }
        return 0;
    }
    float fn_80034A08() { return m274; }
    float fn_8001B558() { return m26C; }
    float fn_8001B5D8() { return m268; }

    UnkEvent m124[5];
    float m14C;
    float m150;
    unsigned long m154;    // number of attackers
    unsigned long m158[3]; // the same for each kind
    UnkVector<CKHkS08Enemy*, 1> m164;
    CKS08FightZoneCpnt* m170;
    unsigned char m174;
    UnkFlags32 m178;
    void* m17C;
    UnkVector<CKGrpS08WeaponPool*, 1> m180;
    int m18C;
    UnkWeaponGroup* m190;
    unsigned long m194;
    IKBaseGroup* m198;
    UnkVector<IKBaseGroup*, 1> m19C;
    int m1A8;
    IKBaseGroup* m1AC; // first group of m198
    UnkVector<IKHook*, 1> m1B0;
    UnkEnemyState m1BC;
    IKSerializable* m1E4;
    bool m1E8;
    UnkEnemyPart* m1EC;
    float m1F0;
    int m1F4;
    UnkSet<float, 3> m1F8;
    UnkSet<float, 3> m208;
    UnkSet<float, 3> m218;
    UnkSet<float, 3> m228;
    float m238;
    float m23C;
    float m240;
    float m244;
    float m248;
    float m24C;
    float m250;
    float m254;
    float m258;
    float m25C;
    float m260;
    UnkEnemyTimer* m264;
    float m268;
    float m26C;
    float m270;
    float m274;
    float m278;
    float m27C;
    float m280;
    float m284;
    float m288;
    float m28C;
};

#endif
