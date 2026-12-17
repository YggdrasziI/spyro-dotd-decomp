// Unit 0x8000D024-0x8000D808: CKChoreoKey, then the static initializer, then the inline
// functions of the headers that no earlier unit has, one block per header.
// Bounds: starts with the first function registered by its __sinit (0x8000D33C, .ctors
// 0x804B7EC8); the inline functions after it are called from here, the next one
// (0x8000D808) only from later units.
// Real file name unknown.

#include "game/CKChoreoKey.h"
#include "game/UnkClassRegistry.h"

static void* fn_8000D024() { return new (1) CKChoreoKey; }

static void fn_8000D058(void* object) { delete (CKChoreoKey*)object; }

static void* fn_8000D078(int count, unsigned short* size) {
    if (size != 0) {
        *size = sizeof(CKChoreoKey);
    }
    return new (1) CKChoreoKey[count];
}

static void fn_8000D0DC(void* objects) { delete[] (CKChoreoKey*)objects; }

static UnkClassEntry lbl_805CC748(12, 15, 4000, fn_8000D024, fn_8000D058, fn_8000D078, fn_8000D0DC,
                                  "CKChoreoKey");

void CKChoreoKey::vf14() { m4.fn_8000D530(); }

int CKChoreoKey::vf28(int mode) {
    if (mode != 4 && mode != 5 && mode != 6 && mode != 7) {
        fn_8000CED0()->vf28(this, 0);
    }
    return 1;
}

int CKChoreoKey::vf2C(UnkStream* stream, int mode) { return 1; }

int CKChoreoKey::vf30(UnkStream* stream, int mode) {
    if (mode != 4 && mode != 5 && mode != 6 && mode != 7) {
        unsigned long count;
        stream->fn_8000D714(&count, 1);
        if (count != 0) {
            m4.fn_8000CD68(count);
            m4.fn_8000CDC0(count);
            for (unsigned long i = 0; i < count; i++) {
                stream->fn_8000D778(&m4.fn_8000CE9C(i).m0, 1);
                stream->fn_8000D778(&m4.fn_8000CE9C(i).mC, 1);
                stream->fn_8000CF40(&m4.fn_8000CE9C(i).m18, 1);
                stream->fn_8000CF40(&m4.fn_8000CE9C(i).m19, 1);
                m4.fn_8000CE9C(i).m1A = false;
            }
        } else {
            m4.fn_8000CE60();
        }
        stream->fn_8000CEDC(&m10, 1);
        stream->fn_8000D784(m14.fn_8000D710(), 1);
    }
    return 1;
}

// Clears the flag of every slot.
void CKChoreoKey::fn_8000D2D4() {
    for (unsigned long i = 0; i < m4.fn_8000CEAC(); i++) {
        m4.fn_8000CE9C(i).m1A = false;
    }
}
