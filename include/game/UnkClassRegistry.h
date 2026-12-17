#ifndef GAME_UNKCLASSREGISTRY_H
#define GAME_UNKCLASSREGISTRY_H

#include "game/UnkGlobals.h"

class IKSerializable;

// Only vf28 is known: called on every object after loading.
class UnkObjectList {
public:
    virtual void vf8();
    virtual void vfC();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28(IKSerializable* object, int);
};

inline UnkObjectList* fn_8000CED0() { return lbl_805CD4C8->m50; }
inline UnkLifeManager* fn_80012678() { return lbl_805CD4C8->m2C; }

// Static object that registers a class: (id << 6 | category) is the value its vfC
// tests, `name` the class name.
class UnkClassEntry {
public:
    UnkClassEntry(int category, int id, int unk, void* (*create)(), void (*destroy)(void*),
                  void* (*createArray)(int count, unsigned short* size),
                  void (*destroyArray)(void*), const char* name);

    int m0;
    int m4;
};

#endif
