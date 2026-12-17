#ifndef GAME_UNKPOOLLIST_H
#define GAME_UNKPOOLLIST_H

#include "game/UnkPool.h"

// List of items taken from a pool.
class UnkPoolList {
public:
    UnkPoolList() {
        m0 = 0;
        fn_8000FE8C();
    }
    ~UnkPoolList() { fn_8000FDE4(); }
    // Gives the items back
    void fn_8000FDE4() {
        UnkPoolItem* item = m0;
        while (item != 0) {
            UnkPoolItem* next = item->mC;
            fn_8000FE74(item);
            item = next;
        }
        m0 = 0;
    }
    static void fn_8000FE74(UnkPoolItem* item);
    static void fn_8000FE78(UnkPoolItem* item);
    void fn_8000FE8C();

    UnkPoolItem* m0;
};

#include "game/UnkPoolList.inl"

#endif
