#ifndef GAME_CKHKSQUADCPNT_H
#define GAME_CKHKSQUADCPNT_H

#include "game/UnkFlags32.h"
#include "game/UnkStream.h"
#include "game/UnkVec3.h"

// Class name from RTTI (.rodata 0x804B896C).
class CKHkSquadCpnt {
public:
    UnkVec3 m0;
    UnkVec3 mC;
    UnkVec3 m18;
    char m24[6];
    bool m2A;
    UnkFlags32 m2C;

    virtual ~CKHkSquadCpnt();
    virtual void vfC() {}
    virtual int vf10(UnkStream* stream, int mode) { // writes
        if (mode != 4 && mode != 5 && mode != 6 && mode != 7) {
            stream->fn_8000DCD8(&m0, 3);
            stream->fn_8000DD78(m2C.fn_8000DE18(), 1);
        }
        return 1;
    }
    virtual int vf14(UnkStream* stream, int mode) { // reads
        if (mode != 4 && mode != 5 && mode != 6 && mode != 7) {
            stream->fn_8000D778(&m0, 3);
            stream->fn_8000D714(m2C.fn_8000DE18(), 1);
            m2A = false;
        }
        return 1;
    }
};

#include "game/CKHkSquadCpnt.inl"

#endif
