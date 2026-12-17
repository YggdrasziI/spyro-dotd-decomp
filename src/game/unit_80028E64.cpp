// Unit 0x80028E64-0x800294DC: CKHkS08Shield, then the inline functions of its headers, one
// block per header. The static initializer (0x80029458) comes last, with UnkFloat2.h.
// Bounds: start: first function that the static initializer registers; end: the static
// initializer is the last function of the unit.
// Real file name unknown.

#include "game/CKHkS08Shield.h"
#include "game/CKGrpS08Enemy.h"
#include "game/CSGBranch.h"
#include "game/UnkClassRegistry.h"
#include "game/UnkFloat2.h"
#include "game/UnkGame.h"
#include "game/UnkGameGlobal.h"
#include "game/UnkLifeManager.h"
#include "game/UnkMessage.h"
#include "game/UnkServices.h"

static void* fn_80028E64() { return new (1) CKHkS08Shield; }

static void fn_80028E98(void* object) { delete (CKHkS08Shield*)object; }

static void* fn_80028EB8(int count, unsigned short* size) {
    if (size != 0) {
        *size = sizeof(CKHkS08Shield);
    }
    return new (1) CKHkS08Shield[count];
}

static void fn_80028F1C(void* objects) { delete[] (CKHkS08Shield*)objects; }

static UnkClassEntry lbl_805CC7D8(2, 190, 1, fn_80028E64, fn_80028E98, fn_80028EB8, fn_80028F1C,
                                  "CKHkS08Shield");

void CKHkS08Shield::vf14() { IKHook::vf14(); }

int CKHkS08Shield::vf20(unsigned long message, void* data) {
    return fn_80012A84(IKBaseClass::vf20(message, data), 1);
}

int CKHkS08Shield::vf28(int mode) {
    IKHook::vf28(mode);
    return 1;
}

int CKHkS08Shield::vf2C(UnkStream* stream, int mode) {
    IKHook::vf2C(stream, mode);
    stream->fn_8000DD78(&m20, 1);
    return 1;
}

int CKHkS08Shield::vf30(UnkStream* stream, int mode) {
    IKHook::vf30(stream, mode);
    stream->fn_8000D714(&m20, 1);
    return 1;
}

int CKHkS08Shield::vf34(int mode) {
    IKHook::vf34(mode);
    fn_8001084C()->fn_80015440(true);
    return 1;
}

void CKHkS08Shield::vf54() { IKHook::vf54(); }

// Puts its node at the root of the scene.
void CKHkS08Shield::vf6C() {
    IKHook::vf6C();
    CSGBranch* root = fn_800281F8();
    if (fn_8001084C()->fn_8001B1B4() != root) {
        if (fn_8001084C()->fn_8001B1B4() != 0) {
            CSGLeaf* node = fn_8001084C();
            fn_8001084C()->fn_8001B1B4()->vf7C(node);
        }
        CSGLeaf* node = fn_8001084C();
        fn_800281F8()->vf74(node);
    }
}

void CKHkS08Shield::vf74() { IKHook::vf74(); }

void CKHkS08Shield::vf7C() { IKHook::vf7C(); }

void CKHkS08Shield::vf80(UnkTimes* times) { IKHook::vf80(times); }

void CKHkS08Shield::vfC4() {}

// Stand-in, not in the DOL: it places the test of the list before the functions of
// CKGrpS08Enemy. The header of the original probably used that test before.
bool UnkStrippedList(UnkList<IKHook>* list, IKHook* hook) { return list->fn_800293C4(hook); }

// The shield is used: it moves to the group of the shields in use and appears.
void CKHkS08Shield::vfC8() {
    UnkLifeManager* manager = fn_80012678();
    CKGrpS08Enemy* group = (CKGrpS08Enemy*)fn_80010544(-1)->fn_80010534();
    if (group->fn_80029418(fn_80029380())->vfB4()->fn_800293C4(this) == true) {
        manager->fn_80203A38(this, group->fn_80029440(), group->fn_80029418(fn_80029380()), 0);
    }
    manager->fn_80203C38(this, true, group->fn_80029440());
    fn_8001084C()->fn_80015440(false);
}

// The shield goes back to its group and disappears.
void CKHkS08Shield::vfCC() {
    UnkLifeManager* manager = fn_80012678();
    CKGrpS08Enemy* group = (CKGrpS08Enemy*)fn_80010544(-1)->fn_80010534();
    manager->fn_80203C38(this, false, group->fn_80029440());
    if (group->fn_80029440()->vfB4()->fn_800293C4(this) == true) {
        manager->fn_80203A38(this, group->fn_80029418(fn_80029380()), group->fn_80029440(), 0);
    }
    fn_8001084C()->fn_80015440(true);
}

void CKHkS08Shield::vfD0() {}
