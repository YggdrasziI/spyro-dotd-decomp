#ifndef GAME_IKHOOK_H
#define GAME_IKHOOK_H

#include "game/CSBaseNode.h"
#include "game/IKLife.h"
#include "game/CSGBranch.h"
#include "game/UnkRef.h"

// Class name from RTTI (list of IKHkEnemy, .sdata 0x805CA2E0).
class IKHook : public IKLife, public CSBaseNode<IKHook*> {
public:
    enum { CLASS_ID = 2 };

    IKHook() {
        m1C = 0;
        m18 = 0;
    }
    virtual ~IKHook() {}
    virtual int vfC(unsigned long id) {
        if (id == 2) {
            return 1;
        }
        return IKLife::vfC(id);
    }
    virtual void vf14() { fn_80027DBC(); }
    virtual int vf28(int mode) { return fn_801FE084(mode); }
    virtual int vf2C(UnkStream* stream, int mode) { return fn_801FE0E4(stream, mode); }
    virtual int vf30(UnkStream* stream, int mode) { return fn_801FE108(stream, mode); }
    virtual void vf54() {}
    virtual void vf58() {}
    virtual void vf6C() {}
    virtual void vf74() {}
    virtual void vf7C() {}
    virtual void vf80(UnkTimes* times) {}
    virtual void vfA0();
    virtual int vfB4() { return 0; }
    virtual void vfB8() {}
    virtual void vfBC() {}
    virtual void vfC0(int, int);

    int fn_801FE084(int mode);
    int fn_801FE0E4(UnkStream* stream, int mode);
    int fn_801FE108(UnkStream* stream, int mode);
    CSGBranch* fn_8001084C() { return m1C.fn_8001086C(); }
    bool fn_80024438(); // hidden
    void fn_8002445C(bool visible);

    int m18;
    UnkRef<CSGBranch> m1C;
};

#include "game/IKHook.inl"

#endif
