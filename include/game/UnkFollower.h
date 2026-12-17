#ifndef GAME_UNKFOLLOWER_H
#define GAME_UNKFOLLOWER_H

#include "game/CSGLeaf.h"

// Object placed on a node; its real class is unknown.
class UnkFollower {
public:
    void fn_80028D8C(CSGLeaf* node) {
        m50 = node;
        if (node != 0) {
            m54->fn_80261080(node->fn_800288DC());
        } else {
            m54->fn_80027F30();
        }
    }

    char m0[0x50];
    CSGLeaf* m50;
    UnkMatrix* m54;
};

#endif
