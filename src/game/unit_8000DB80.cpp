// Unit 0x8000DB80-0x8000DF34: CKHkS08SquadCpnt, then the inline functions of its
// headers (CKHkSquadCpnt, stream writing), one block per header.
// Bounds: no static initializer. Start: first virtual function of CKHkS08SquadCpnt,
// whose vtable is the first data after the previous unit's; end: first function the
// next static initializer (0x8000F428) registers.
// Real file name unknown.

#include "game/CKHkS08SquadCpnt.h"

void CKHkS08SquadCpnt::vfC() { CKHkSquadCpnt::vfC(); }

int CKHkS08SquadCpnt::vf10(UnkStream* stream, int mode) {
    CKHkSquadCpnt::vf10(stream, mode);
    return 1;
}

int CKHkS08SquadCpnt::vf14(UnkStream* stream, int mode) {
    CKHkSquadCpnt::vf14(stream, mode);
    return 1;
}
