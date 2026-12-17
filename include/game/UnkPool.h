#ifndef GAME_UNKPOOL_H
#define GAME_UNKPOOL_H

struct UnkPoolItem;

class UnkPool {
public:
    void fn_8000FE90(UnkPoolItem* item) {
        *(UnkPoolItem**)item = m4;
        m4 = item;
    }
    // Takes an item
    UnkPoolItem* fn_800156A0() {
        if (m4 == 0) {
            fn_8025FF80();
        }
        UnkPoolItem* item = m4;
        m4 = *(UnkPoolItem**)item;
        return item;
    }
    void fn_8025FF80(); // allocates more items

    int m0;
    UnkPoolItem* m4; // first free item
};

#endif
