#ifndef GAME_UNKPOOLLIST_H
#define GAME_UNKPOOLLIST_H

#include "game/UnkPoolAllocator.h"

// Item of a UnkPoolList
template <typename T>
struct UnkPoolLink {
    UnkPoolLink(const T& value) : m0(value), m4(0) {}

    T m0;
    UnkPoolLink* m4; // next one
};

// Position in a UnkPoolList.
template <typename T>
class UnkPoolIterator {
public:
    UnkPoolIterator(UnkPoolLink<T>* previous, UnkPoolLink<T>* current) {
        m0 = previous;
        m4 = current;
    }
    ~UnkPoolIterator() {}
    T& fn_800154B8() { return m4->m0; }
    // Returns its argument, not *this
    const UnkPoolIterator& operator=(const UnkPoolIterator& other) {
        m0 = other.m0;
        m4 = other.m4;
        return other;
    }
    // Next item
    void fn_80015538() {
        m0 = m4;
        m4 = m4->m4;
    }
    bool fn_8001554C() { return m4 != 0; }

    UnkPoolLink<T>* m0; // previous item
    UnkPoolLink<T>* m4;
};

// List of items taken from a pool.
template <typename T>
class UnkPoolList : public UnkPoolAllocator<UnkPoolLink<T> > {
public:
    UnkPoolList();
    ~UnkPoolList();
    // First item
    UnkPoolIterator<T> fn_8001545C() { return UnkPoolIterator<T>(0, m0); }
    // Empty
    bool fn_80022BC0() { return m0 == 0; }
    // Removes the first item
    UnkPoolIterator<T> fn_800154C0() {
        UnkPoolLink<T>* next = m0->m4;
        fn_8000FE74(m0);
        m0 = next;
        return UnkPoolIterator<T>(0, next);
    }
    // Adds an item at the start
    template <typename U>
    UnkPoolIterator<T> fn_80015560(const U& value) {
        UnkPoolLink<T>* item = fn_8001565C(value);
        item->m4 = m0;
        m0 = item;
        return UnkPoolIterator<T>(0, item);
    }
    void fn_8000FDE4();
    void fn_800155DC(UnkPoolIterator<T>& position);
    unsigned long fn_8001EC70();

    UnkPoolLink<T>* m0;
};

#include "game/UnkPoolList.inl"

#endif
