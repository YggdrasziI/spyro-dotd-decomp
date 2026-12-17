#ifndef GAME_IKHOOK_H
#define GAME_IKHOOK_H

#include "game/CSBaseNode.h"
#include "game/IKLife.h"
#include "game/UnkNode.h"
#include "game/UnkRef.h"

// Class name from RTTI (list of IKHkEnemy, .sdata 0x805CA2E0).
class IKHook : public IKLife, public CSBaseNode<IKHook*> {
public:
    enum { CLASS_ID = 2 };

    virtual int vfC(unsigned long id) {
        if (id == 2) {
            return 1;
        }
        return IKLife::vfC(id);
    }
    UnkNode* fn_8001084C() { return m1C.fn_8001086C(); }
    bool fn_80024438(); // hidden
    void fn_8002445C(bool visible);

    int m18;
    UnkRef<UnkNode> m1C;
};

#include "game/IKHook.inl"

#endif
