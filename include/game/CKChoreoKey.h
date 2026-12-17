#ifndef GAME_CKCHOREOKEY_H
#define GAME_CKCHOREOKEY_H

// Class name from RTTI (.rodata 0x804B8940) and from its registration (0x804B894C).

#include "game/IKSerializable.h"
#include "game/UnkArray.h"
#include "game/UnkFlags.h"
#include "game/UnkVec3.h"

// Element of a key, probably the place of one character of the choreography.
struct UnkChoreoSlot {
    UnkVec3 m0;
    UnkVec3 mC;
    unsigned char m18;
    unsigned char m19;
    bool m1A; // not read from the stream
};

// vtable 0x804C8340
class CKChoreoKey : public IKSerializable {
public:
    CKChoreoKey() {}
    virtual ~CKChoreoKey() {}
    virtual int vfC(unsigned long id) {
        if (id == 0x3cc) {
            return 1;
        }
        return IKSerializable::vfC(id);
    }
    virtual void vf14();
    virtual int vf18() { return 12; }
    virtual unsigned long vf1C() { return 15; }
    virtual int vf28(int mode);
    virtual int vf2C(UnkStream* stream, int mode);
    virtual int vf30(UnkStream* stream, int mode);

    void fn_8000D2D4();
    unsigned long fn_8000CFC0() { return m4.fn_8000CEAC(); }
    void fn_8000CFC8(unsigned long i, bool value) { m4.fn_8000CE9C(i).m1A = value; }
    bool fn_8000CFFC(unsigned long i) { return m4.fn_8000CE9C(i).m1A; }

    UnkChoreoSlot& fn_80015450(unsigned long i) { return m4.fn_8000CE9C(i); }
    unsigned char fn_80010594(unsigned long i) { return m4.fn_8000CE9C(i).m19; }
    unsigned char fn_800105BC(unsigned long i) { return m4.fn_8000CE9C(i).m18; }
    UnkVec3& fn_800105E4(unsigned long i) { return m4.fn_8000CE9C(i).m0; }
    UnkVec3& fn_800105EC(unsigned long i) { return m4.fn_8000CE9C(i).mC; }
    unsigned long fn_80010614() { return m14.fn_800108F8(0, 2); }

    UnkArray<UnkChoreoSlot, 5> m4;
    float m10; // duration, negative when the key does not end
    UnkFlags m14;
};

#endif
