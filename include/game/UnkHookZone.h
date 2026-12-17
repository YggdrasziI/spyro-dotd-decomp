#ifndef GAME_UNKHOOKZONE_H
#define GAME_UNKHOOKZONE_H

#include "game/CSGLeaf.h"
#include "game/IKHook.h"

struct UnkHookZoneItem {
    void fn_80028550(UnkHookZoneItem& other) {
        fn_800285B0()->fn_800107C8(*other.fn_800285B0());
        m4 = other.m4;
    }
    UnkMatrix* fn_800285B0() { return m0; }

    UnkMatrix* m0;
    IKHook* m4;
    char m8[8];
};

// Node that keeps a list of hooks; its real class is unknown.
class UnkHookZone : public CSGLeaf {
public:
    // Removes a hook, the last one takes its place
    void fn_8002848C(IKHook* hook) {
        unsigned long i = m40;
        while (i--) {
            if (fn_80028540(i).m4 == hook) {
                m40--;
                if (m40 != i) {
                    fn_80028540(i).fn_80028550(fn_80028540(m40));
                }
                fn_80028540(m40).m4 = 0;
                break;
            }
        }
    }
    UnkHookZoneItem& fn_80028540(unsigned long i) { return m3C[i]; }

    char m14[0x28];
    UnkHookZoneItem* m3C;
    unsigned long m40;
};

#endif
