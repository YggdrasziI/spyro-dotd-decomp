#ifndef GAME_UNKPOOLALLOCATOR_H
#define GAME_UNKPOOLALLOCATOR_H

#include "game/UnkArrayBase.h"
#include "game/UnkPool.h"

// Takes the items of type T from the pool of their size.
template <typename T>
class UnkPoolAllocator {
public:
    template <typename U>
    static T* fn_8001565C(const U& value) {
        return fn_80015728(fn_80015690(), value);
    }
    static T* fn_80015690() {
        return (T*)lbl_8051A060[(sizeof(T) - 4) / 4].fn_800156A0();
    }
    static void fn_8000FE74(T* item) { fn_8000FE78(item); }
    static void fn_8000FE78(T* item) {
        lbl_8051A060[(sizeof(T) - 4) / 4].fn_8000FE90((UnkPoolItem*)item);
    }
    void fn_8000FE8C() {}
};

#endif
