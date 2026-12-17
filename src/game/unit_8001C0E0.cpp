// Unit 0x8001C0E0-0x8001C3A4: CKGrpS08ShieldPool, then the inline functions of its header.
// Bounds: start: first function the static initializer (0x8001C27C) registers; end: first
// function that the next one (0x8001C644) registers.
// Real file name unknown.

#include "game/CKGrpS08ShieldPool.h"
#include "game/UnkClassRegistry.h"

static void* fn_8001C0E0() { return new (1) CKGrpS08ShieldPool; }

static void fn_8001C114(void* object) { delete (CKGrpS08ShieldPool*)object; }

static void* fn_8001C134(int count, unsigned short* size) {
    if (size != 0) {
        *size = sizeof(CKGrpS08ShieldPool);
    }
    return new (1) CKGrpS08ShieldPool[count];
}

static void fn_8001C198(void* objects) { delete[] (CKGrpS08ShieldPool*)objects; }

static UnkClassEntry lbl_805CC7A0(4, 52, 1, fn_8001C0E0, fn_8001C114, fn_8001C134, fn_8001C198,
                                  "CKGrpS08ShieldPool");

void CKGrpS08ShieldPool::vf14() { IKGroup<IKHook>::vf14(); }

int CKGrpS08ShieldPool::vf28(int mode) {
    IKGroup<IKHook>::vf28(mode);
    if (mode == 0) {
        fn_8000CED0()->vf28(this, 0);
    }
    return 1;
}

int CKGrpS08ShieldPool::vf2C(UnkStream* stream, int mode) {
    IKGroup<IKHook>::vf2C(stream, mode);
    return 1;
}

int CKGrpS08ShieldPool::vf30(UnkStream* stream, int mode) {
    IKGroup<IKHook>::vf30(stream, mode);
    return 1;
}

int CKGrpS08ShieldPool::vf34(int mode) {
    IKGroup<IKHook>::vf34(mode);
    return 1;
}

int CKGrpS08ShieldPool::vfBC() { return 99; }
