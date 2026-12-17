#ifndef GAME_IKBASECLASS_H
#define GAME_IKBASECLASS_H

// Class name from RTTI (.rodata 0x804B8920). Methods are unknown: virtual functions are
// named after their vtable offset. The real header name is unknown.
class IKBaseClass {
public:
    IKBaseClass() {}
    virtual ~IKBaseClass() {}
    // True when the object is of class `id` or derives from it
    virtual int vfC(unsigned long id) { return 0; }
    virtual void vf10() {}
    virtual void vf14() {}
    virtual int vf18() = 0; // category
    virtual unsigned long vf1C() = 0; // class id
    // Receives a message; returns 0 when it was handled
    virtual int vf20(unsigned long message, void* data) { return 1; }
    virtual int vf24() { return 0; }
};

#endif
