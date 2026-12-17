// Unit 0x8000C4E0-0x8000D024: CKChoreography, then the static initializer, then the inline
// functions of the headers, one block per header (this unit is the first of the link
// order, so it keeps the copies that the whole game shares).
// Bounds: starts with the game code (after .init / extab, first .ctors entry of the
// game); its own __sinit is at 0x8000C9FC (.ctors 0x804B7EC4) and the inline functions
// after it are called from here, up to the first function registered by the next __sinit.
// Real file name unknown.

#include "game/CKChoreography.h"
#include "game/UnkClassRegistry.h"

static void* fn_8000C4E0() { return new (1) CKChoreography; }

static void fn_8000C514(void* object) { delete (CKChoreography*)object; }

static void* fn_8000C534(int count, unsigned short* size) {
    if (size != 0) {
        *size = sizeof(CKChoreography);
    }
    return new (1) CKChoreography[count];
}

static void fn_8000C598(void* objects) { delete[] (CKChoreography*)objects; }

static UnkClassEntry lbl_805CC740(12, 27, 1000, fn_8000C4E0, fn_8000C514, fn_8000C534, fn_8000C598,
                                  "CKChoreography");

void CKChoreography::vf14() {}

int CKChoreography::vf28(int mode) {
    if (mode != 4 && mode != 5 && mode != 6 && mode != 7) {
        fn_8000CED0()->vf28(this, 0);
    }
    return 1;
}

int CKChoreography::vf2C(UnkStream* stream, int mode) { return 1; }

int CKChoreography::vf30(UnkStream* stream, int mode) {
    if (mode != 4 && mode != 5 && mode != 6 && mode != 7) {
        unsigned char count;
        stream->fn_8000CEDC(&m4, 1);
        stream->fn_8000CF40(&m8, 1);
        stream->fn_8000CF40(&count, 1);
        if (count != 0) {
            mC.fn_8000CD68(count);
            mC.fn_8000CDC0(count);
        } else {
            mC.fn_8000CE60();
        }
        for (unsigned char i = 0; i < count; i++) {
            stream->fn_8000CF50(&mC.fn_8000CE9C(i));
        }
    }
    return 1;
}

// Advances the time; true when the current key ends.
bool CKChoreography::fn_8000C708(UnkTimes* times) {
    unsigned long count = mC.fn_8000CEAC();
    CKChoreoKey* key = mC.fn_8000CE9C(m8);
    if (key->m10 >= 0.0f) {
        m4 += times->fn_8000CFB0(0);
        if (m4 >= key->m10) {
            m4 -= key->m10;
            if (count > 1) {
                unsigned char previous = m8;
                m8++;
                if (m8 >= count) {
                    m8 = 0;
                }
                mC.fn_8000CE9C(m8)->fn_8000D2D4();
                for (unsigned long i = 0; i < mC.fn_8000CE9C(previous)->fn_8000CFC0(); i++) {
                    if (i < mC.fn_8000CE9C(m8)->fn_8000CFC0()) {
                        mC.fn_8000CE9C(m8)->fn_8000CFC8(i, mC.fn_8000CE9C(previous)->fn_8000CFFC(i));
                    }
                }
            }
            return true;
        }
    }
    return false;
}

// Goes back to the start.
void CKChoreography::fn_8000C870() {
    m8 = 0;
    m4 = 0.0f;
    mC.fn_8000CE9C(0)->fn_8000D2D4();
}

// Current key
CKChoreoKey* CKChoreography::fn_8000C8B0() {
    if (mC.fn_8000CEAC() != 0) {
        return mC.fn_8000CE9C(m8);
    }
    return 0;
}

// Goes to a key.
void CKChoreography::fn_8000C900(unsigned long index) {
    unsigned long count = fn_8000CB10();
    if (count > 1) {
        unsigned char previous = m8;
        m8 = index;
        if (m8 >= count) {
            m8 = 0;
        }
        mC.fn_8000CE9C(m8)->fn_8000D2D4();
        for (unsigned long i = 0; i < mC.fn_8000CE9C(previous)->fn_8000CFC0(); i++) {
            if (i < mC.fn_8000CE9C(m8)->fn_8000CFC0()) {
                mC.fn_8000CE9C(m8)->fn_8000CFC8(i, mC.fn_8000CE9C(previous)->fn_8000CFFC(i));
            }
        }
    }
}

// Stand-in, not in the DOL: the order of IKSerializable's inline functions there
// (vfC last) needs another class of this unit that derives from it and keeps its vfC.
// That class is unknown; the linker strips this one.
struct UnkStripped : IKSerializable {
    UnkStripped() {}
    int vf18() { return 0; }
    unsigned long vf1C() { return 0; }
};

void UnkStrippedUser() { new (1) UnkStripped; }
