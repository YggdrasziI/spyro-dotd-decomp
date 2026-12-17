#ifndef GAME_UNKARRAY_H
#define GAME_UNKARRAY_H

#include "game/UnkArrayBase.h"
#include "game/UnkMemory.h"

// Moment and value of a mark (TVectorAnimationMark.h); its functions come with those of the
// arrays in the DOL
template <typename T>
struct UnkMarkKey {
    UnkMarkKey& operator=(const UnkMarkKey& other) {
        m0 = other.m0;
        m4 = other.m4;
        return *this;
    }

    float m0;
    T m4;
};

// Growing array; the capacity is a multiple of N. Methods are named after the address
// of their first copy in the DOL, whatever its element type.
template <typename T, int N>
class UnkArray : public UnkArrayBase {
public:
    UnkArray() {
        mData = 0;
        mSize = 0;
        mCapacity = N;
    }
    ~UnkArray() {
        if (mData != 0) {
            fn_801F4008(mData);
        }
        mData = 0;
        mSize = 0;
    }
    // Frees the array
    void fn_8000D530() {
        if (mData != 0) {
            fn_801F4008(mData);
            mData = 0;
        }
        mData = 0;
        mSize = 0;
    }
    // Allocates n elements
    void fn_8000CD68(unsigned long n) {
        if (n == 0) {
            mCapacity = 1;
            mData = (T*)fn_801F3FFC(mCapacity * sizeof(T));
        } else {
            mCapacity = n;
            mData = (T*)fn_801F3FFC(n * sizeof(T));
        }
    }
    // Sets the size
    void fn_8000CDC0(unsigned long n) {
        if (n > mCapacity) {
            fn_8000CE0C((n / N + 1) * N);
        }
        mSize = n;
    }
    // Reallocates to a capacity of n
    void fn_8000CE0C(unsigned long n) {
        if (n == 0) {
            n = N;
        }
        mData = (T*)fn_801F40AC(mData, n * sizeof(T));
        mCapacity = n;
    }
    // Allocates the default capacity
    void fn_8000CE60() {
        mCapacity = N;
        mData = (T*)fn_801F3FFC(N * sizeof(T));
    }
    // Element i
    T& fn_8000CE9C(unsigned long i) { return mData[i]; }
    const T& fn_8002AFAC(unsigned long i) const { return mData[i]; }
    // Has storage
    bool fn_800128E8() { return mData != 0; }
    // Size
    unsigned long fn_8000CEAC() { return mSize; }
    // Adds an element at the end
    void fn_80021E38(const T& value) {
        if (mSize == mCapacity) {
            fn_8000CE0C(mCapacity + N);
        }
        mData[mSize] = value;
        mSize++;
    }
    // Removes element i, the last one takes its place
    void fn_800242E0(unsigned long i) {
        mSize--;
        if (i != mSize) {
            mData[i] = mData[mSize];
        }
    }
    // Removes a value, the last element takes its place
    bool fn_80021EA4(const T& value) {
        for (unsigned long i = 0; i < mSize; i++) {
            if (mData[i] == value) {
                mSize--;
                if (i != mSize) {
                    mData[i] = mData[mSize];
                }
                return true;
            }
        }
        return false;
    }

    T* mData;
    unsigned long mCapacity;
    unsigned long mSize;
};

#endif
