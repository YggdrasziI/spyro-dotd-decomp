// Unit 0x80019E10-0x8001A18C: CKGrpS08WeaponPool, then the inline functions of its header.
// Bounds: start: first function the static initializer (0x8001A064) registers; end: first
// function that the next one (0x8001BAB0) registers.
// Real file name unknown.

#include "game/CKGrpS08WeaponPool.h"
#include "game/UnkClassRegistry.h"

static void* fn_80019E10() { return new (1) CKGrpS08WeaponPool; }

static void fn_80019E44(void* object) { delete (CKGrpS08WeaponPool*)object; }

static void* fn_80019E64(int count, unsigned short* size) {
    if (size != 0) {
        *size = sizeof(CKGrpS08WeaponPool);
    }
    return new (1) CKGrpS08WeaponPool[count];
}

static void fn_80019EC8(void* objects) { delete[] (CKGrpS08WeaponPool*)objects; }

static UnkClassEntry lbl_805CC778(4, 46, 10, fn_80019E10, fn_80019E44, fn_80019E64, fn_80019EC8,
                                  "CKGrpS08WeaponPool");

void CKGrpS08WeaponPool::vf14() { IKGroup<IKHook>::vf14(); }

int CKGrpS08WeaponPool::vf28(int mode) {
    IKGroup<IKHook>::vf28(mode);
    if (mode == 0) {
        fn_8000CED0()->vf28(this, 0);
    }
    return 1;
}

int CKGrpS08WeaponPool::vf2C(UnkStream* stream, int mode) {
    IKGroup<IKHook>::vf2C(stream, mode);
    return 1;
}

int CKGrpS08WeaponPool::vf30(UnkStream* stream, int mode) {
    IKGroup<IKHook>::vf30(stream, mode);
    stream->fn_8000CEDC(&m2C, 1);
    stream->fn_8000CEDC(&m34, 1);
    stream->fn_8000CEDC(&m38, 1);
    stream->fn_8000CEDC(&m3C, 1);
    stream->fn_8000CEDC(&m30, 1);
    stream->fn_8000CEDC(&m50, 1);
    stream->fn_8000CEDC(&m40, 1);
    stream->fn_8000CEDC(&m44, 1);
    stream->fn_8000CEDC(&m48, 1);
    stream->fn_8000CEDC(&m4C, 1);
    return 1;
}

int CKGrpS08WeaponPool::vf34(int mode) {
    IKGroup<IKHook>::vf34(mode);
    return 1;
}

int CKGrpS08WeaponPool::vfBC() { return 99; }
