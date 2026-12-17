// Unit 0x8002AA08-0x8002B148: CKS08EnemyAttack, then the inline functions of its headers, one
// block per header. The static initializer (0x8002B0C4) comes last, with UnkFloat2.h.
// Bounds: start: first function that the static initializer registers; end: the static
// initializer is the last function of the unit.
// Real file name unknown.

#include "game/CKS08EnemyAttack.h"
#include "game/CKGrpS08Enemy.h"
#include "game/UnkClassRegistry.h"
#include "game/UnkFloat2.h"

static void* fn_8002AA08() { return new (1) CKS08EnemyAttack; }

static void fn_8002AA3C(void* object) { delete (CKS08EnemyAttack*)object; }

static void* fn_8002AA5C(int count, unsigned short* size) {
    if (size != 0) {
        *size = sizeof(CKS08EnemyAttack);
    }
    return new (1) CKS08EnemyAttack[count];
}

static void fn_8002AAC0(void* objects) { delete[] (CKS08EnemyAttack*)objects; }

static UnkClassEntry lbl_805CC7F8(12, 612, 11, fn_8002AA08, fn_8002AA3C, fn_8002AA5C, fn_8002AAC0,
                                  "CKS08EnemyAttack");

CKS08EnemyAttack::CKS08EnemyAttack() {}

CKS08EnemyAttack::~CKS08EnemyAttack() {}

// Stand-in, not in the DOL: the copy of the values and two functions of the array are there
// but nothing of this unit uses them.
bool UnkStrippedCopy(UnkAttackValues* to, const UnkAttackValues& from, UnkArray<bool, 1>* array) {
    *to = from;
    bool first = array->fn_8002AFAC(0);
    array->fn_8000D530();
    return first;
}

int CKS08EnemyAttack::vf28(int mode) {
    IKSerializable::vf28(mode);
    return 1;
}

int CKS08EnemyAttack::vf2C(UnkStream* stream, int mode) {
    IKSerializable::vf2C(stream, mode);
    return 1;
}

int CKS08EnemyAttack::vf30(UnkStream* stream, int mode) {
    IKSerializable::vf30(stream, mode);
    if (mode == 0) {
        IKSerializable* object;
        unsigned long count;
        unsigned long wanted;
        unsigned long i;
        stream->fn_8000D714(&m4, 1);
        stream->fn_8000D714(&m8, 1);
        stream->fn_8000CEDC(&mC, 1);
        stream->fn_8000CEDC(&m10, 1);
        stream->fn_8000CEDC(&m14, 1);
        stream->fn_80012684(&m18, 1);
        stream->fn_8000CEDC(&m1C, 1);
        stream->fn_8000CF50(&m20);
        stream->fn_800126A4(&m24, 1);
        m28.fn_8002B008(stream);
        stream->fn_8000CF50(&object);
        m40 = 0;
        if (object != 0 && object->vfC(0x1e0c)) {
            m40 = (CKProjectileAccessor*)object;
        }
        stream->fn_8000CEDC(&m44, 1);
        wanted = lbl_804C8D00[m4][3];
        stream->fn_8000D714(&count, 1);
        if (!m48.fn_800128E8()) {
            m48.fn_8000CE60();
        }
        m48.fn_8000CDC0(wanted);
        if (wanted >= count) {
            for (unsigned long i = 0; i < count; i++) {
                stream->fn_80012684(&m48.fn_8000CE9C(i), 1);
            }
            for (unsigned long i = count; i < wanted; i++) {
                m48.fn_8000CE9C(i) = false;
            }
        } else if (wanted < count) {
            for (unsigned long i = 0; i < wanted; i++) {
                stream->fn_80012684(&m48.fn_8000CE9C(i), 1);
            }
            for (; wanted < count; wanted++) {
                bool skipped;
                stream->fn_80012684(&skipped, 1);
            }
        }
        wanted = lbl_804C8CE8[m4];
        stream->fn_8000D714(&count, 1);
        if (!m54.fn_800128E8()) {
            m54.fn_8000CE60();
        }
        m54.fn_8000CDC0(wanted);
        if (wanted >= count) {
            for (i = 0; i < count; i++) {
                stream->fn_80012684(&m54.fn_8000CE9C(i), 1);
            }
            for (unsigned long j = count; j < wanted; j++) {
                m54.fn_8000CE9C(j) = false;
            }
        } else if (wanted < count) {
            for (i = 0; i < wanted; i++) {
                stream->fn_80012684(&m54.fn_8000CE9C(i), 1);
            }
            for (; wanted < count; wanted++) {
                bool skipped;
                stream->fn_80012684(&skipped, 1);
            }
        }
        stream->fn_8000CEDC(&m60, 1);
        stream->fn_8000CEDC(&m68, 1);
        stream->fn_8000D714(&m64, 1);
        stream->fn_80012684(&m6C, 1);
    }
    return 1;
}

int CKS08EnemyAttack::vf34(int mode) {
    IKSerializable::vf34(mode);
    return 1;
}

void CKS08EnemyAttack::vf14() { IKSerializable::vf14(); }
