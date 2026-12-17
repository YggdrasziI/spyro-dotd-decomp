#ifndef GAME_UNKVECTOR_H
#define GAME_UNKVECTOR_H

#include "game/UnkArrayBase.h"
#include "game/UnkConstruct.h"
#include "game/UnkMemory.h"
#include "stdlib.h"
#include "string.h"

// Growing array that constructs and destroys its elements, unlike UnkArray. Methods are
// named after the address of their first copy in the DOL.
template <typename T, int N>
class UnkVector : public UnkArrayBase {
public:
    UnkVector() {
        mData = 0;
        mSize = 0;
        mCapacity = N;
    }
    ~UnkVector() {
        if (mData != 0) {
            for (unsigned long i = 0; i < mSize; i++) {
                mData[i].~T();
            }
            fn_801F4008(mData);
        }
    }
    // Element i
    T& fn_8000FBF8(unsigned long i) { return mData[i]; }
    // Size
    unsigned long fn_8000D9E4() { return mSize; }
    // Has storage
    bool fn_8000D994() { return mData != 0; }
    // Allocates the default capacity
    void fn_8000D9A8() {
        mCapacity = N;
        mData = (T*)fn_801F3FFC(N * sizeof(T));
    }
    // Adds an element at the end
    void fn_8000D9EC(const T& value) {
        if (mSize == mCapacity) {
            fn_8000DA5C(mCapacity + N);
        }
        fn_8000DAB0(&mData[mSize], value);
        mSize++;
    }
    // Adds an element without a value
    void fn_80018E5C() {
        if (mSize == mCapacity) {
            fn_8000DA5C(mCapacity + N);
        }
        fn_800128FC(&mData[mSize]);
        mSize++;
    }
    // Reallocates to a capacity of n
    void fn_8000DA5C(unsigned long n) {
        if (n == 0) {
            n = N;
        }
        mData = (T*)fn_801F40AC(mData, n * sizeof(T));
        mCapacity = n;
    }
    // Frees the array
    void fn_800167B0() {
        if (mData != 0) {
            for (unsigned long i = 0; i < mSize; i++) {
                mData[i].~T();
            }
            fn_801F4008(mData);
        }
        mData = 0;
        mSize = 0;
    }
    // Allocates n elements
    void fn_80012044(unsigned long n) {
        mCapacity = n;
        mData = (T*)fn_801F3FFC(n * sizeof(T));
    }
    // Looks for a value
    bool fn_800190C4(const T& value, unsigned long* place) {
        for (unsigned long i = 0; i < mSize; i++) {
            if (mData[i] == value) {
                if (place != 0) {
                    *place = i;
                }
                return true;
            }
        }
        return false;
    }
    // Removes element i, keeps the order
    void fn_80019118(unsigned long i) {
        memmove(&mData[i], &mData[i + 1], (--mSize - i) * sizeof(T));
    }
    // Removes a value, the last element takes its place
    bool fn_8001920C(const T& value) {
        for (unsigned long i = 0; i < mSize; i++) {
            if (mData[i] == value) {
                mSize--;
                if (i != mSize) {
                    memcpy(&mData[i], &mData[mSize], sizeof(T));
                }
                return true;
            }
        }
        return false;
    }
    // Sorts the elements
    void fn_80015394(int (*compare)(const void*, const void*)) {
        qsort(mData, mSize, sizeof(T), compare);
    }
    // Destroys the elements
    void fn_800153BC() {
        for (unsigned long i = 0; i < mSize; i++) {
            mData[i].~T();
        }
        mSize = 0;
    }
    // Sets the size; the new elements are constructed, the removed ones destroyed
    void fn_8001207C(unsigned long n) {
        if (n > mCapacity) {
            fn_8000DA5C((n / N + 1) * N);
        }
        for (unsigned long i = mSize; i < n; i++) {
            fn_800128FC(&mData[i]);
        }
        for (unsigned long i = n; i < mSize; i++) {
            mData[i].~T();
        }
        mSize = n;
    }

    T* mData;
    unsigned long mCapacity;
    unsigned long mSize;
};

#endif
