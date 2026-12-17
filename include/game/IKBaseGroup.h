#ifndef GAME_IKBASEGROUP_H
#define GAME_IKBASEGROUP_H

#include "game/CSBaseNode.h"
#include "game/IKHook.h"
#include "game/IKLife.h"
#include "game/UnkList.h"

class UnkGroupRoot;

// Class name from RTTI (.rodata 0x804B8994). vtable 0x804C851C
class IKBaseGroup : public IKLife, public CSBaseNode<IKBaseGroup*> {
public:
    UnkList<IKBaseGroup>* fn_80010BD8();

    IKBaseGroup() {
        m1C = 0;
        m24 = 0;
        m20 = 0;
    }
    virtual ~IKBaseGroup() {}
    virtual int vfC(unsigned long id);
    virtual void vf14();
    virtual int vf28(int mode);
    virtual int vf2C(UnkStream* stream, int mode);
    virtual int vf30(UnkStream* stream, int mode);
    virtual void vf54();
    virtual void vf58();
    virtual void vf6C();
    virtual void vf74();
    virtual void vf7C();
    virtual void vf80(UnkTimes* times);
    virtual void vfA0();
    virtual UnkList<IKHook>* vfB4() = 0;
    virtual UnkList<IKHook>* vfB8() = 0;
    virtual int vfBC() = 0;
    virtual int vfC0(IKHook* hook) = 0;
    virtual int vfC4(IKHook* hook);
    virtual void vfC8(IKBaseGroup* group); // a group is added
    virtual void vfCC(IKBaseGroup* group); // a group is removed
    virtual int vfD0() = 0;
    virtual int vfD4();
    virtual int vfD8();
    virtual void vfDC(IKHook* hook) = 0;
    virtual void vfE0(IKHook* hook) = 0;
    virtual void vfE4() = 0;
    virtual void vfE8() = 0;

    void fn_80010054() {
        IKLife::vf14();
        fn_80010BD8()->fn_80010324();
        vfB4()->fn_80010324();
    }
    UnkGroupRoot* fn_80010C1C();
    int fn_801FA584(int mode);
    int fn_801FA650(UnkStream* stream);
    int fn_801FA674(UnkStream* stream, int mode);

    UnkList<IKBaseGroup> m18;
    IKBaseGroup* m1C;
    int m20;
    UnkGroupRoot* m24;
};

#include "game/IKBaseGroup.inl"

#endif
