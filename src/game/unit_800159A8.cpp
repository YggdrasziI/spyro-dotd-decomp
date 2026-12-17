// Unit 0x800159A8-0x80016EB0: IKGrpEnemy, then the inline functions of its headers, one
// block per header.
// Bounds: no static initializer. Start: constructor of IKGrpEnemy, whose vtable starts the
// unit's .data; end: the factories of CKGrpS08Enemy, the first class of the next unit.
// Real file name unknown.

#include "game/IKGroup.h"

// Stand-in, not in the DOL: there the constructor of IKGroup<IKHook> comes before its
// destructor, so a class with an inline constructor used it before IKGrpEnemy.
class UnkStrippedGroup : public IKGroup<IKHook> {
public:
    UnkStrippedGroup() {}
};

#include "game/IKGrpEnemy.h"
#include "game/IKHkEnemy.h"
#include "game/UnkClassRegistry.h"
#include "game/UnkLifeManager.h"
#include "game/UnkMessage.h"
#include "game/UnkStream.h"
#include "game/UnkVertices.h"

IKGrpEnemy::IKGrpEnemy() { m4 = 0x80000015; }

void IKGrpEnemy::vf14() {
    IKGroup<IKHook>::vf14();
    m4C.fn_800167B0();
    m34.fn_8000D530();
    m40.fn_8000D530();
}

// Stand-in, not in the DOL: it places the element functions of the arrays and the block of
// UnkConstruct.h as in the DOL.
void UnkStrippedElements(UnkArray<IKLife*, 1>* lives, UnkArray<UnkEnemyObject*, 1>* objects,
                         UnkEnemyElement** element) {
    lives->fn_8000CE9C(0);
    objects->fn_8000CE9C(0);
    fn_800128FC(element);
}

int IKGrpEnemy::vf28(int mode) {
    IKGroup<IKHook>::vf28(mode);
    return 1;
}

int IKGrpEnemy::vf2C(int mode) {
    IKGroup<IKHook>::vf2C(mode);
    return 1;
}

int IKGrpEnemy::vf30(UnkStream* stream, int mode) {
    IKGroup<IKHook>::vf30(stream, mode);
    if (mode == 0) {
        unsigned long elements;
        stream->fn_8000D714(&elements, 1);
        if (elements != 0) {
            m4C.fn_80012044(elements);
            m4C.fn_8001207C(elements);
            for (unsigned long i = 0; i < elements; i++) {
                stream->fn_8000CF50(&m4C.fn_8000FBF8(i));
            }
        } else {
            m4C.fn_8000D9A8();
        }
        stream->fn_8000CF50(&m2C);
        unsigned long count;
        stream->fn_8000D714(&count, 1);
        if (count != 0) {
            m34.fn_8000CD68(count);
            m34.fn_8000CDC0(count);
            for (unsigned long i = 0; i < count; i++) {
                stream->fn_8000CF50(&m34.fn_8000CE9C(i));
            }
        } else {
            m34.fn_8000CE60();
        }
        stream->fn_8000D714(&count, 1);
        if (count != 0) {
            m40.fn_8000CD68(count);
            m40.fn_8000CDC0(count);
            for (unsigned long i = 0; i < count; i++) {
                stream->fn_8000CF50(&m40.fn_8000CE9C(i));
            }
        } else {
            m40.fn_8000CE60();
        }
    }
    return 1;
}

void IKGrpEnemy::vf170(UnkStream* stream, int mode, UnkEnemyRecord* record) {
    stream->fn_8000DCE4(&record->m8, 1);
    stream->fn_8000DCE4(&record->mC, 1);
    stream->fn_8000DCE4(&record->m10, 1);
    stream->fn_80016A58(&record->m24, 1);
}

void IKGrpEnemy::vf174(UnkStream* stream, int mode, UnkEnemyRecord* record) {
    stream->fn_8000CEDC(&record->m8, 1);
    stream->fn_8000CEDC(&record->mC, 1);
    stream->fn_8000CEDC(&record->m10, 1);
    stream->fn_8000CF40(&record->m24, 1);
}

int IKGrpEnemy::vf34(int mode) {
    IKGroup<IKHook>::vf34(mode);
    m58.fn_800169A8();
    return 1;
}

// Messages 0x1000 and 0x1001: writes and reads vertices.
int IKGrpEnemy::vf20(unsigned long message, void* data) {
    int base = IKGroup<IKHook>::vf20(message, data);
    int result = 1;
    int kind = (message >> 8) & 0xFF;
    int index = message & 0xFF;
    switch (kind) {
    case 0x10:
        switch (index) {
        case 0: {
            UnkVertexMessage* vertices = (UnkVertexMessage*)data;
            UnkStream* stream = vertices->m0;
            UnkVertexLayout* layout = vertices->m4;
            while (vertices->m8--) {
                char* vertex;
                layout->fn_80016B7C(vertices->m10, &vertex);
                stream->fn_80016A68((short*)vertex, 3);
                stream->fn_80016AFC(vertex + 6, 2);
            }
            result = 0;
            break;
        }
        case 1: {
            UnkVertexMessage* vertices = (UnkVertexMessage*)data;
            UnkVertexLayout* layout = vertices->m4;
            UnkStream* stream = vertices->m0;
            while (vertices->m8--) {
                char* vertex;
                layout->fn_80016B7C(vertices->m10, &vertex);
                stream->fn_80016B0C((short*)vertex, 3);
                stream->fn_80012694(vertex + 6, 2);
            }
            result = 0;
            break;
        }
        }
        break;
    }
    return fn_80012A84(base, result);
}

int IKGrpEnemy::vfBC() { return 1; }

void IKGrpEnemy::vf54() { m30 = 0; }

void IKGrpEnemy::vf6C() {}

void IKGrpEnemy::vf80(UnkTimes* times) {}

void IKGrpEnemy::vf58() { m30 = 0; }

void IKGrpEnemy::vfAC() {
    UnkLifeManager* manager = fn_80012678();
    for (unsigned long i = 0; i < m34.fn_8000CEAC(); i++) {
        manager->fn_802039C4(fn_80016C94(i), true);
    }
}

void IKGrpEnemy::vfB0() {
    UnkLifeManager* manager = fn_80012678();
    for (unsigned long i = 0; i < m34.fn_8000CEAC(); i++) {
        manager->fn_802039C4(fn_80016C94(i), false);
    }
}

void IKGrpEnemy::fn_80015FCC(IKHkEnemy* enemy) { m58.fn_800169B4(enemy); }

void IKGrpEnemy::fn_80015FF8(IKHkEnemy* enemy) { m58.fn_80010AA8(enemy); }

int IKGrpEnemy::vf154() { return 1; }

int IKGrpEnemy::fn_8001602C() { return 0; }

UnkEnemyRecord* IKGrpEnemy::vf16C() {
    return (UnkEnemyRecord*)fn_801F4068(1, sizeof(UnkEnemyRecord));
}

// True when an enemy is in a cone: near enough and within an angle of the direction.
bool IKGrpEnemy::fn_80016040(const UnkVec3& position, const UnkVec3& direction, float angle,
                             float distance) {
    UnkVec3 target;
    UnkVec3 offset;
    unsigned long i = m58.fn_80010B10();
    while (i--) {
        target = m58.fn_80016A40(i)->fn_80016D9C();
        offset.fn_80010668(target, position);
        if (offset.fn_8001069C() < distance &&
            offset.fn_8001576C(direction) >= fn_8038F724(angle)) {
            return true;
        }
    }
    return false;
}

void IKGrpEnemy::vf160(void* object) {
    if (m30 == 0) {
        m30 = object;
    }
}

void IKGrpEnemy::vf164(void* object) {
    if (object == m30) {
        m30 = 0;
    }
}

// Stand-in, not in the DOL: the unit keeps the only copy of this inline function and does
// not call it.
float UnkStripped80016D88(UnkVec3* vector) { return vector->fn_80016D88(); }
