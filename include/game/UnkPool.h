#ifndef GAME_UNKPOOL_H
#define GAME_UNKPOOL_H

// Free item
struct UnkPoolItem {
    UnkPoolItem* m0; // next one
};

class UnkPool {
public:
    void fn_8000FE90(UnkPoolItem* item) {
        item->m0 = m4;
        m4 = item;
    }
    // Takes an item
    UnkPoolItem* fn_800156A0() {
        if (m4 == 0) {
            fn_8025FF80();
        }
        UnkPoolItem* item = m4;
        m4 = item->m0;
        return item;
    }
    void fn_8025FF80(); // allocates more items

    int m0;
    UnkPoolItem* m4; // first free item
    int m8;
    int mC;
};

extern UnkPool lbl_8051A060[10]; // one for each size from 4 to 40 bytes

#endif
