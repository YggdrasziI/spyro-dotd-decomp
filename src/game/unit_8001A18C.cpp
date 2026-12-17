// Unit 0x8001A18C-0x8001BB34: CKS08EnemyElement, then the inline functions of its headers,
// one block per header. The static initializer (0x8001BAB0) comes last, with UnkFloat2.h.
// Bounds: start: first function the static initializer registers; end: first function that the
// next one (0x8001C05C) registers.
// Real file name unknown.

#include "game/CKS08EnemyElement.h"
#include "game/CKGrpS08Enemy.h"
#include "game/CKS08ElementDamage.h"
#include "game/CSGBranch.h"
#include "game/UnkCamera.h"
#include "game/UnkClassRegistry.h"
#include "game/UnkCollision.h"
#include "game/UnkContact.h"
#include "game/UnkElementMotion.h"
#include "game/UnkEnemyElementType.h"
#include "game/UnkFloat2.h"
#include "game/UnkFxService.h"
#include "game/UnkGame.h"
#include "game/UnkGameGlobal.h"
#include "game/CSGLeaf.h"
#include "game/UnkServices.h"
#include "game/UnkTimes.h"

extern UnkVec3 lbl_80518E5C;
extern UnkVec3 lbl_80518E74;
extern UnkVec3 lbl_80518EA4;

static void* fn_8001A18C() { return new (1) CKS08EnemyElement; }

static void fn_8001A1C0(void* object) { delete (CKS08EnemyElement*)object; }

static void* fn_8001A1E0(int count, unsigned short* size) {
    if (size != 0) {
        *size = sizeof(CKS08EnemyElement);
    }
    return new (1) CKS08EnemyElement[count];
}

static void fn_8001A244(void* objects) { delete[] (CKS08EnemyElement*)objects; }

static UnkClassEntry lbl_805CC788(12, 488, 3, fn_8001A18C, fn_8001A1C0, fn_8001A1E0, fn_8001A244,
                                  "CKS08EnemyElement");

void CKS08EnemyElement::vf14() { IKSerializable::vf14(); }

int CKS08EnemyElement::vf28(int mode) {
    IKSerializable::vf28(mode);
    return 1;
}

int CKS08EnemyElement::vf2C(UnkStream* stream, int mode) {
    IKSerializable::vf2C(stream, mode);
    return 1;
}

int CKS08EnemyElement::vf30(UnkStream* stream, int mode) {
    IKSerializable::vf30(stream, mode);
    stream->fn_8000CF50(&m4C);
    stream->fn_8000CF50(&m5C);
    return 1;
}

int CKS08EnemyElement::vf34(int mode) {
    IKSerializable::vf34(mode);
    m54 = false;
    if (m4C != 0) {
        if (m4C->fn_8001B1B4() != 0) {
            CSGLeaf* node = m4C;
            node->fn_8001B1B4()->vf7C(node);
        }
        fn_80010544(-1)->fn_80010534()->fn_8001B1BC(0)->vf74(m4C);
        m4C->fn_80015440(true);
    }
    if (m5C != 0) {
        m5C->fn_80015440(true);
    }
    return 1;
}

void CKS08EnemyElement::fn_8001A3B0(UnkEnemyElementType* type) {
    m58 = type;
    if (type != 0) {
        m44 = type->fn_8001B1E4();
    }
    m10 = lbl_80518EA4;
    if (m5C != 0) {
        m5C->fn_80015440(false);
        if (m5C->fn_8001B1B4() != (CSGBranch*)m4C) {
            CSGLeaf* node = m5C;
            node->fn_8001B1B4()->vf7C(node);
            ((CSGBranch*)m4C)->vf74(m5C);
        }
    }
}

// Moves the element once it is free
void CKS08EnemyElement::fn_8001A468(UnkTimes* times) {
    UnkElementMotion* motion = 0;
    if (m58 != 0) {
        motion = m58->fn_8001B1EC();
    }
    float time = times->fn_8000CFB0(0);
    if (motion != 0 && time > 0.0f) {
        if (!m48) {
            UnkVec3 force(lbl_80518EA4);
            force.fn_8001B204(
                force, UnkVec3(0.0f, -motion->fn_8001B2EC() * motion->fn_8001B2F4(), 0.0f));
            if (m28 > 0.0f) {
                float factor = (m28 <= time ? m28 : time) / time;
                m28 -= time;
                force.fn_8001B238(force, m1C, factor);
            }
            m10.fn_8001B238(m10, force, time / motion->fn_8001B2F4());
            UnkVec3 old(m4);
            m4.fn_8001B238(m4, m10, time);
            UnkSegment segment;
            segment.fn_8001B3E4(old, m4);
            UnkCollision* collision = fn_8001B438();
            UnkHit hit;
            switch (collision->fn_802BFF80(segment, hit, 0.3f, 0.3f, 0, 0, 1)) {
                case 1:
                case 2:
                case 3:
                    m48 = true;
                    m40 = 0.0f;
                    break;
            }
            UnkContact contact = ((CKGrpS08Enemy*)fn_80010544(-1)->fn_80010534())
                                     ->fn_8001B548()
                                     ->fn_801C6238(m4);
            switch (contact.fn_8001B648()) {
                case 1:
                case 2:
                    if (m3C < motion->fn_8001B2FC() &&
                        !contact.fn_8001B650()->fn_8001B660(0x200)) {
                        m10.y = fn_8001591C(m10.y);
                        m10.fn_8001B288(m10, motion->fn_8001B304());
                        m30 *= motion->fn_8001B304();
                        m34 *= motion->fn_8001B304();
                        m38 *= motion->fn_8001B304();
                        m4.y += contact.fn_8001B658();
                        m3C++;
                    } else {
                        m48 = true;
                    }
                    break;
                case 3: {
                    UnkCameraManager* camera = fn_80010B1C();
                    UnkCameraTarget* target = camera->fn_8001B678();
                    UnkEnemyTimer* timer = camera->fn_8001B680();
                    if (target != 0 && timer != 0 &&
                        timer == ((CKGrpS08Enemy*)fn_80010544(-1)->fn_80010534())->fn_8001B550()) {
                        fn_80010B1C()->fn_8001B680()->fn_80336394();
                    }
                    fn_8001AEB8();
                    return;
                }
            }
            m4C->fn_8001B688(m4);
            UnkMatrix& matrix = m4C->fn_800107AC();
            matrix.fn_80261370(m4C->fn_8001B6C4(), 57.29578f * (m30 * time));
            matrix.fn_80261370(m4C->fn_8001B6D0(), 57.29578f * (m34 * time));
            matrix.fn_80261370(m4C->fn_8001B6DC(), 57.29578f * (m38 * time));
        } else if (m40 > 0.0f) {
            m40 -= time;
        } else {
            UnkCameraManager* camera = fn_80010B1C();
            UnkCameraTarget* target = camera->fn_8001B678();
            UnkEnemyTimer* timer = camera->fn_8001B680();
            if (target != 0 && timer != 0 &&
                timer == ((CKGrpS08Enemy*)fn_80010544(-1)->fn_80010534())->fn_8001B550()) {
                fn_80010B1C()->fn_8001B680()->fn_80336394();
            }
            fn_8001AEB8();
            return;
        }
    }
    int element = -1;
    if (m58 != 0) {
        element = m58->fn_8001B1F4();
    }
    if (element >= 0 && element != 8 && m60 > 0.0f) {
        UnkCameraManager* camera = fn_80010B1C();
        UnkCameraTarget* target = camera->fn_8001B678();
        UnkEnemyTimer* timer = camera->fn_8001B680();
        if (target != 0 && timer != 0 &&
            timer == ((CKGrpS08Enemy*)fn_80010544(-1)->fn_80010534())->fn_8001B550()) {
            m60 -= times->fn_8000CFB0(0);
            if (m60 <= 0.0f) {
                fn_80010B1C()->fn_8001B680()->fn_80336394();
            } else {
                UnkVec3 direction;
                direction.fn_80010668(fn_8001B17C()->fn_800107A0(), target->fn_80010B94());
                direction.fn_8001069C();
                fn_80010B1C()->fn_8001B680()->fn_803362E8(
                    target->fn_80010B94(), direction,
                    ((CKGrpS08Enemy*)fn_80010544(-1)->fn_80010534())->fn_8001B558());
            }
        }
    }
}

// Takes damage
void CKS08EnemyElement::fn_8001AA78(CKS08Damage* damage, float time) {
    if (m58 != 0) {
        if (m58->fn_8001B1F4() >= 0 && m58->fn_8001B1F4() != 8) {
            if (damage->vfC(0x99cc) &&
                m58->fn_8001B1F4() == (int)((CKS08ElementDamage*)damage)->fn_8001B75C()) {
                if (damage->fn_8001B74C()) {
                    m44 -= time * damage->fn_8001B754();
                } else {
                    m44 -= damage->fn_8001B754();
                }
            } else if (damage->fn_8001B74C()) {
                m44 -= time * (damage->fn_8001B754() * m58->fn_8001B1FC());
            } else {
                m44 -= damage->fn_8001B754() * m58->fn_8001B1FC();
            }
        } else if (damage->fn_8001B74C()) {
            m44 -= time * damage->fn_8001B754();
        } else {
            m44 -= damage->fn_8001B754();
        }
    }
}

// Frees the element: the damage projects it away from a position
void CKS08EnemyElement::fn_8001AC1C(CKS08Damage* damage, const UnkVec3& position,
                                    IKFxData* fx) {
    m4 = m4C->fn_800107A0();
    m10 = lbl_80518EA4;
    UnkElementMotion* motion = 0;
    if (m58 != 0) {
        motion = m58->fn_8001B1EC();
    }
    m1C.fn_80010668(m4, position);
    m1C.y = 0.0f;
    if (m1C.fn_8001B2B0() <= 0.0f) {
        m1C = lbl_80518E74;
    }
    m1C.fn_8001069C();
    UnkVec3 side;
    side.fn_8001B2CC(m1C);
    double storage[8]; // not a UnkMatrix: no constructor call, and aligned to 8 bytes
    UnkMatrix& matrix = *(UnkMatrix*)storage;
    matrix.fn_80015984(lbl_80518E5C);
    matrix.fn_8001593C(m1C);
    matrix.fn_80015960(side);
    matrix.fn_802614E8(-(57.29578f * damage->fn_8001B714()));
    if (motion != 0 && damage->fn_8001B71C() <= motion->fn_8001B30C()) {
        matrix.fn_802615E4(-(57.29578f * motion->fn_8001B30C()));
    } else {
        matrix.fn_802615E4(-(57.29578f * damage->fn_8001B71C()));
    }
    m1C = matrix.fn_800107C0();
    m1C.fn_8001069C();
    if (damage->fn_8001B724() < motion->fn_8001B314()) {
        m1C.fn_8001B288(m1C, motion->fn_8001B314());
    } else {
        m1C.fn_8001B288(m1C, damage->fn_8001B724());
    }
    m2C = damage->fn_8001B72C();
    if (m2C < motion->fn_8001B31C()) {
        m2C = motion->fn_8001B31C();
    }
    m28 = m2C;
    if (motion != 0) {
        m40 = motion->fn_8001B324();
    } else {
        m40 = 0.0f;
    }
    m3C = 0;
    m30 = motion->fn_8001B32C();
    m34 = motion->fn_8001B334();
    m38 = motion->fn_8001B33C();
    m48 = false;
    m50 = fx;
    m60 = ((CKGrpS08Enemy*)fn_80010544(-1)->fn_80010534())->fn_8001B5D8();
}

// Puts the element back and shows its explosion
void CKS08EnemyElement::fn_8001AEB8() {
    if (m4C->fn_8001B1B4() != 0) {
        CSGLeaf* node = m4C;
        node->fn_8001B1B4()->vf7C(node);
    }
    fn_80010544(-1)->fn_80010534()->fn_8001B1BC(0)->vf74(m4C);
    m4C->fn_80015440(true);
    m54 = false;
    IKNodeFx* fx = fn_8001B444()->fn_8001B760(m50, this);
    if (fx != 0) {
        fx->fn_802945A4(m4, this);
        fx->fn_802937E0(this, 0, 0);
        fx->vf58(this);
    }
    UnkCameraManager* camera = fn_80010B1C();
    UnkCameraTarget* target = camera->fn_8001B678();
    UnkEnemyTimer* timer = camera->fn_8001B680();
    if (target != 0 && timer != 0 &&
        timer == ((CKGrpS08Enemy*)fn_80010544(-1)->fn_80010534())->fn_8001B550()) {
        fn_80010B1C()->fn_8001B680()->fn_80336394();
    }
}

void CKS08EnemyElement::vf54() {
    if (m4C->fn_8001B1B4() != 0) {
        CSGLeaf* node = m4C;
        node->fn_8001B1B4()->vf7C(node);
    }
    fn_80010544(-1)->fn_80010534()->fn_8001B1BC(0)->vf74(m4C);
    m4C->fn_80015440(true);
    m54 = false;
    if (m5C != 0) {
        m5C->fn_80015440(true);
    }
}
