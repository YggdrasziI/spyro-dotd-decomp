#ifndef GAME_UNKPOOL_H
#define GAME_UNKPOOL_H

struct UnkPoolItem {
    UnkPoolItem* m0; // next free item
    int m4;
    int m8;
    UnkPoolItem* mC; // next item of a UnkPoolList
};

class UnkPool {
public:
    void fn_8000FE90(UnkPoolItem* item) {
        item->m0 = m4;
        m4 = item;
    }

    int m0;
    UnkPoolItem* m4; // first free item
};

#endif
