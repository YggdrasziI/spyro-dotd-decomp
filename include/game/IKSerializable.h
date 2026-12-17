#ifndef GAME_IKSERIALIZABLE_H
#define GAME_IKSERIALIZABLE_H

// Class name from RTTI (.rodata 0x804B8910). Virtual functions are named after their
// vtable offset, parameter and return types are guesses that only have to give the same
// code. The real header name is unknown.

#include "game/IKBaseClass.h"
#include "game/UnkMemory.h"
#include "game/UnkStream.h"

class IKSerializable;
class UnkQuery;
struct UnkCommand;

extern "C" int fn_8020A328(IKSerializable* object);
extern "C" int fn_8020A980(int value, const char* message);

class IKSerializable : public IKBaseClass {
public:
    IKSerializable();
    virtual ~IKSerializable() {}
    virtual int vfC(unsigned long id) {
        if (id == 12) {
            return 1;
        }
        return IKBaseClass::vfC(id);
    }
    virtual void vf14() {}
    virtual int vf28(int mode) { return 1; }
    virtual int vf2C(UnkStream* stream, int mode) { return 1; }
    virtual int vf30(UnkStream* stream, int mode) { return 1; } // reads the object
    virtual int vf34(int mode) { return 1; }
    virtual int vf38() { return 1; }
    virtual void vf3C() {}
    virtual int vf40(UnkCommand* command) { return 1; }
    virtual int vf44(UnkQuery* query, int mode) { return 1; }
    virtual int vf48() { return 0; }
    virtual int vf4C() { return fn_8020A980(0, "K_Err: K_ERROR"); }
    virtual int vf50() { return fn_8020A328(this); }
};

#include "game/IKSerializable.inl"

#endif
