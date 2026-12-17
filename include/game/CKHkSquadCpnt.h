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
    int m24;           // slot of the choreography key, -1 when none
    unsigned char m28; // kind of slot
    bool m29;
    bool m2A;
    UnkFlags32 m2C;

    void fn_8001542C(unsigned char kind) { m28 = kind; }
    UnkVec3& fn_80015434() { return m0; }
    UnkVec3& fn_80015438() { return mC; }
    int fn_80010550() { return m24; }
    unsigned char fn_80010558() { return m28; }
    bool fn_80010560() { return m2A; }
    void fn_80010568(int slot) { m24 = slot; }
    void fn_80010570(const UnkVec3& position) { m0 = position; }
    void fn_80010574(const UnkVec3& direction) { mC = direction; }
    void fn_8001057C(unsigned long value) { m2C.fn_80010874(value, 0, 2); }
    void fn_8001058C(bool value) { m29 = value; }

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
