// Unit 0x8001576C-0x800159A8: inline functions of UnkVec3, UnkMath.h and UnkMatrix only,
// one block per header.
// Nothing of the .cpp is left in the DOL: its own functions were unused and stripped by
// the linker, so this object only gave the first copy of these inline functions.
// Bounds: no static initializer. Start: first function the previous unit does not reach;
// end: the constructor of IKGrpEnemy. Whether one or several objects gave these blocks is
// not known.
// Real file name unknown.

#include "game/UnkMatrix.h"
#include "game/UnkVec3.h"

// Stand-in, not in the DOL: it uses the inline functions in the order of the DOL, so that
// the compiler emits them. The original functions are unknown.
void UnkStrippedVec3(UnkVec3* a, UnkVec3* b, UnkMatrix* matrix) {
    float dot = a->fn_8001576C(*b);
    a->fn_80015794(dot, dot, dot);
    a->fn_800157A4(*a, *b);
    float length = b->fn_800157E4();
    a->fn_80015800(length);
    a->fn_80015828(*b, length);
    a->fn_80015800(fn_80015918(length));
    a->fn_80015800(b->fn_8001585C());
    matrix->fn_8001593C(*a);
    matrix->fn_80015960(*a);
    matrix->fn_80015984(*a);
}
