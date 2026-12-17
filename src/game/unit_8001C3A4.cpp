// Unit 0x8001C3A4-0x8001C844: CKGrpPoolSquad, then the inline functions of its headers, one
// block per header. Its constructor and its destructor are in unit_80019794, their first user.
// Bounds: start: first function the static initializer (0x8001C644) registers; end: last
// inline function called from here.
// Real file name unknown.

#include "game/CKGrpPoolSquad.h"
#include "game/UnkClassRegistry.h"

static void* fn_8001C3A4() { return new (1) CKGrpPoolSquad; }

static void fn_8001C3D8(void* object) { delete (CKGrpPoolSquad*)object; }

static void* fn_8001C3F8(int count, unsigned short* size) {
    if (size != 0) {
        *size = sizeof(CKGrpPoolSquad);
    }
    return new (1) CKGrpPoolSquad[count];
}

static void fn_8001C45C(void* objects) { delete[] (CKGrpPoolSquad*)objects; }

static UnkClassEntry lbl_805CC7A8(4, 44, 5, fn_8001C3A4, fn_8001C3D8, fn_8001C3F8, fn_8001C45C,
                                  "CKGrpPoolSquad");

void CKGrpPoolSquad::vf14() { IKGroup<IKHook>::vf14(); }

int CKGrpPoolSquad::vf28(int mode) {
    IKGroup<IKHook>::vf28(mode);
    if (mode == 0) {
        fn_8000CED0()->vf28(this, 0);
        for (unsigned long i = 0; i < m30.fn_8000D9E4(); i++) {
            m30.fn_8000FBF8(i)->vf28(mode);
        }
    }
    return 1;
}

int CKGrpPoolSquad::vf2C(UnkStream* stream, int mode) {
    IKGroup<IKHook>::vf2C(stream, mode);
    return 1;
}

int CKGrpPoolSquad::vf30(UnkStream* stream, int mode) {
    IKGroup<IKHook>::vf30(stream, mode);
    if (mode == 0) {
        unsigned long count;
        stream->fn_8000D714(&count, 1);
        if (count != 0) {
            if (!m30.fn_8000D994()) {
                m30.fn_80012044(count);
            }
            m30.fn_8001207C(count);
        } else {
            m30.fn_8000D9A8();
        }
        for (unsigned long i = 0; i < count; i++) {
            stream->fn_8000CF50(&m30.fn_8000FBF8(i));
        }
        stream->fn_8000CF40(&m2C, 1);
    }
    return 1;
}

int CKGrpPoolSquad::vf34(int mode) {
    IKGroup<IKHook>::vf34(mode);
    return 1;
}

int CKGrpPoolSquad::vfBC() { return 1; }
