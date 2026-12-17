#ifndef GAME_CKCHOREOGRAPHY_H
#define GAME_CKCHOREOGRAPHY_H

// Class name from RTTI (.rodata 0x804B8900) and from its registration (0x804B892C).

#include "game/CKChoreoKey.h"
#include "game/UnkTimes.h"

// Sequence of keys played one after the other. vtable 0x804C8240
class CKChoreography : public IKSerializable {
public:
    CKChoreography() {}
    virtual ~CKChoreography() {}
    virtual int vfC(unsigned long id) {
        if (id == 0x6cc) {
            return 1;
        }
        return IKSerializable::vfC(id);
    }
    virtual void vf14();
    virtual int vf18() { return 12; }
    virtual unsigned long vf1C() { return 27; }
    virtual int vf28(int mode);
    virtual int vf2C(UnkStream* stream, int mode);
    virtual int vf30(UnkStream* stream, int mode);

    bool fn_8000C708(UnkTimes* times);
    void fn_8000C870();
    CKChoreoKey* fn_8000C8B0();
    void fn_8000C900(unsigned long index);
    unsigned long fn_8000CB10() { return mC.fn_8000CEAC(); }
    unsigned char fn_80010BAC() { return m8; }

    float m4;         // time in the current key
    unsigned char m8; // current key
    UnkArray<CKChoreoKey*, 1> mC;
};

#endif
