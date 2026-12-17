// Unit 0x8000D808-0x8000DB80: inline functions of headers only, one block per header.
// Nothing of the .cpp is left in the DOL: its own functions were unused and stripped by
// the linker, so this object only gave the first copy of these inline functions.
// Bounds: no static initializer. Start: first function the previous unit does not
// reach; end: the next unit's first function (its vtable is the first data after the
// previous unit's). Whether one or several objects gave these blocks is not known.
// Real file name unknown.

#include "game/UnkMatrix.h"
#include "game/UnkSquadState.h"

// Stand-ins, not in the DOL: they use the inline functions in the order of the DOL's
// blocks, so that the compiler emits them. The original functions are unknown.
void UnkStrippedElement() { UnkSquadState element; }

void UnkStrippedVector(UnkVector<void*, 1>* vector, void* value) {
    if (!vector->fn_8000D994()) {
        vector->fn_8000D9A8();
    }
    if (vector->fn_8000D9E4() == 0) {
        vector->fn_8000D9EC(value);
    }
}

void UnkStrippedNode(UnkMatrix* matrix, const UnkVec3& position) {
    UnkVec3 copy(position);
    matrix->fn_8000DB34(copy);
}
