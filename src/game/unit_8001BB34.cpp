// Unit 0x8001BB34-0x8001C0E0: CKS08EnemyElementPool, then the inline functions of its
// headers, one block per header. The static initializer (0x8001C05C) comes last, with
// UnkFloat2.h.
// Bounds: start: first function the static initializer registers; end: first function that the
// next one (0x8001C27C) registers.
// Real file name unknown.

#include "game/CKS08EnemyElementPool.h"
#include "game/UnkClassRegistry.h"
#include "game/UnkFloat2.h"

static void* fn_8001BB34() { return new (1) CKS08EnemyElementPool; }

static void fn_8001BB68(void* object) { delete (CKS08EnemyElementPool*)object; }

static void* fn_8001BB88(int count, unsigned short* size) {
    if (size != 0) {
        *size = sizeof(CKS08EnemyElementPool);
    }
    return new (1) CKS08EnemyElementPool[count];
}

static void fn_8001BBEC(void* objects) { delete[] (CKS08EnemyElementPool*)objects; }

static UnkClassEntry lbl_805CC798(12, 489, 7, fn_8001BB34, fn_8001BB68, fn_8001BB88, fn_8001BBEC,
                                  "CKS08EnemyElementPool");

void CKS08EnemyElementPool::vf14() { IKBaseClass::vf14(); }

int CKS08EnemyElementPool::vf28(int mode) {
    IKSerializable::vf28(mode);
    return 1;
}

int CKS08EnemyElementPool::vf2C(UnkStream* stream, int mode) {
    IKSerializable::vf2C(stream, mode);
    return 1;
}

int CKS08EnemyElementPool::vf30(UnkStream* stream, int mode) {
    IKSerializable::vf30(stream, mode);
    if (!m4.fn_8000D994()) {
        m4.fn_8000D9A8();
    }
    unsigned long count;
    stream->fn_8000D714(&count, 1);
    for (unsigned long i = 0; i < count; i++) {
        m4.fn_80018E5C();
        stream->fn_8000CF50(&m4.fn_8000FBF8(i));
    }
    stream->fn_8000CF50(&m20);
    stream->fn_80012684(&m10, 1);
    stream->fn_800126A4(&m14, 1);
    stream->fn_8000CEDC(&m18, 1);
    stream->fn_8000CEDC(&m1C, 1);
    return 1;
}

int CKS08EnemyElementPool::vf34(int mode) {
    IKSerializable::vf34(mode);
    unsigned long count = m4.fn_8000D9E4();
    for (unsigned long i = 0; i < count; i++) {
        m4.fn_8000FBF8(i)->fn_8001C054(false);
    }
    return 1;
}
