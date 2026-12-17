// Unit 0x80019794-0x80019E10: CKGrpS08PoolEnemy, then the inline functions of its headers,
// one block per header. The static initializer (0x80019D8C) comes last, with UnkFloat2.h.
// Bounds: start: first function the static initializer registers; end: first function that the
// next one (0x8001A064) registers.
// Real file name unknown.

#include "game/CKGrpS08PoolEnemy.h"
#include "game/UnkClassRegistry.h"
#include "game/UnkFloat2.h"

static void* fn_80019794() { return new (1) CKGrpS08PoolEnemy; }

static void fn_800197C8(void* object) { delete (CKGrpS08PoolEnemy*)object; }

static void* fn_800197E8(int count, unsigned short* size) {
    if (size != 0) {
        *size = sizeof(CKGrpS08PoolEnemy);
    }
    return new (1) CKGrpS08PoolEnemy[count];
}

static void fn_8001984C(void* objects) { delete[] (CKGrpS08PoolEnemy*)objects; }

static UnkClassEntry lbl_805CC770(4, 45, 2, fn_80019794, fn_800197C8, fn_800197E8, fn_8001984C,
                                  "CKGrpS08PoolEnemy");

void CKGrpS08PoolEnemy::vf14() { CKGrpPoolSquad::vf14(); }

int CKGrpS08PoolEnemy::vf28(int mode) {
    CKGrpPoolSquad::vf28(mode);
    return 1;
}

int CKGrpS08PoolEnemy::vf2C(UnkStream* stream, int mode) {
    CKGrpPoolSquad::vf2C(stream, mode);
    return 1;
}

int CKGrpS08PoolEnemy::vf30(UnkStream* stream, int mode) {
    CKGrpPoolSquad::vf30(stream, mode);
    unsigned long count;
    stream->fn_8000D714(&count, 1);
    m3C.fn_8000D9A8();
    for (unsigned long i = 0; i < count; i++) {
        UnkPoolObject* object;
        stream->fn_8000CF50(&object);
        m3C.fn_8000D9EC(object);
    }
    return 1;
}

int CKGrpS08PoolEnemy::vf34(int mode) {
    CKGrpPoolSquad::vf34(mode);
    return 1;
}

int CKGrpS08PoolEnemy::vfBC() { return CKGrpPoolSquad::vfBC(); }
