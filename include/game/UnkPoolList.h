#ifndef GAME_UNKPOOLLIST_H
#define GAME_UNKPOOLLIST_H

#include "game/UnkConstruct.h"
#include "game/UnkPool.h"

// Enemies to place after a delay
struct UnkSquadSpawn {
    unsigned char m0; // 1 to 3
    unsigned char m1; // place
    float m4;         // delay
    int m8;           // number of enemies (kind 3)
};

// Item of a pool. A free item starts with the address of the next one.
struct UnkPoolItem {
    UnkPoolItem(const UnkSquadSpawn& spawn) : m0(spawn), mC(0) {}

    UnkSquadSpawn m0;
    UnkPoolItem* mC; // next item of a UnkPoolList
};

// Position in a UnkPoolList.
class UnkPoolIterator {
public:
    UnkPoolIterator(UnkPoolItem* previous, UnkPoolItem* current) {
        m0 = previous;
        m4 = current;
    }
    ~UnkPoolIterator() {}
    UnkSquadSpawn& fn_800154B8() { return m4->m0; }
    // Returns its argument, not *this
    const UnkPoolIterator& operator=(const UnkPoolIterator& other) {
        m0 = other.m0;
        m4 = other.m4;
        return other;
    }
    // Next item
    void fn_80015538() {
        m0 = m4;
        m4 = m4->mC;
    }
    bool fn_8001554C() { return m4 != 0; }

    UnkPoolItem* m0; // previous item
    UnkPoolItem* m4;
};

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
    // First item
    UnkPoolIterator fn_8001545C() { return UnkPoolIterator(0, m0); }
    // Removes the first item
    UnkPoolIterator fn_800154C0() {
        UnkPoolItem* next = m0->mC;
        fn_8000FE74(m0);
        m0 = next;
        return UnkPoolIterator(0, next);
    }
    // Adds an item at the start
    UnkPoolIterator fn_80015560(const UnkSquadSpawn& spawn) {
        UnkPoolItem* item = fn_8001565C(spawn);
        item->mC = m0;
        m0 = item;
        return UnkPoolIterator(0, item);
    }
    void fn_800155DC(UnkPoolIterator& position);
    static UnkPoolItem* fn_8001565C(const UnkSquadSpawn& spawn);
    static UnkPoolItem* fn_80015690();
    static void fn_8000FE74(UnkPoolItem* item);
    static void fn_8000FE78(UnkPoolItem* item);
    void fn_8000FE8C();

    UnkPoolItem* m0;
};

#include "game/UnkPoolList.inl"

#endif
