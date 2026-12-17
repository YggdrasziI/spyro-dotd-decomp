#ifndef GAME_IKGROUP_H
#define GAME_IKGROUP_H

#include "game/IKBaseGroup.h"
#include "game/UnkGroupRoot.h"

// Class name from RTTI ("IKGroup<IKHkEnemy>", .rodata 0x804B8980). vtable 0x804C83F0. The
// class ids (vfC, vfC0) depend on T: this is the version for IKHkEnemy.
template <typename T>
class IKGroup : public IKBaseGroup {
public:
    IKGroup() {}
    virtual ~IKGroup() {}
    virtual int vfC(unsigned long id) {
        if (id == 0x17e) {
            return 1;
        }
        return IKBaseGroup::vfC(id);
    }
    virtual int vfEC() { return 0; }
    virtual UnkList<IKHook>* vfB4() { return &m28; }
    virtual UnkList<IKHook>* vfB8() { return &m28; }
    virtual int vfC0(IKHook* hook);
    virtual void vfDC(IKHook* hook);
    virtual void vfE0(IKHook* hook);
    virtual void vfE4() {}
    virtual void vfE8() {}

    UnkList<IKHook> m28;
};

#include "game/IKGroup.inl"

#endif
