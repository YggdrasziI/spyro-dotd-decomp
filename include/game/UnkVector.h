#ifndef GAME_UNKVECTOR_H
#define GAME_UNKVECTOR_H

#include "game/UnkArrayBase.h"
#include "game/UnkMemory.h"
#include "game/UnkPlacementNew.h"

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
    bool fn_8000D994();
    void fn_8000D9A8();
    unsigned long fn_8000D9E4();
    void fn_8000D9EC(const T& value);
    void fn_8000DA5C(unsigned long n);
    static void fn_8000DAB0(T* element, const T& value);

    T* mData;
    unsigned long mCapacity;
    unsigned long mSize;
};

#include "game/UnkVector.inl"

#endif
