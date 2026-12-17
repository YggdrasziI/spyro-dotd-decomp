#ifndef GAME_TVECTORANIMATIONMARK_H
#define GAME_TVECTORANIMATIONMARK_H

#include "game/UnkArray.h"
#include "game/UnkVec3Follower.h"

// Marks put at moments of an animation. Class names from RTTI (.sdata 0x805CBED8, 0x805CBEB8
// and 0x805CBEB0); the meaning of the virtual functions is unknown.
class IAnimationMark {
public:
    virtual ~IAnimationMark();
    virtual void vfC();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();

    int m4;
};

template <typename T>
class TAnimationMark : public IAnimationMark {
public:
    virtual void vf20() = 0;
    virtual T vf24(float start, float end) = 0;
};

template <typename T, bool B>
class TVectorAnimationMark : public TAnimationMark<T> {
public:
    virtual void vf20();
    // Value of the mark met between two moments, 0 when there is none
    virtual T vf24(float start, float end) {
        unsigned long count = m8.fn_8000CEAC();
        start = fn_80034B98(start, m8.fn_8000CE9C(count - 1).m0);
        end = fn_80034B98(end, m8.fn_8000CE9C(count - 1).m0);
        UnkMarkKey<T> previous = m8.fn_8000CE9C(0);
        T value = 0;
        for (unsigned long i = 1; i < count; i++) {
            if (m8.fn_8000CE9C(i).m0 >= start) {
                UnkMarkKey<T> key = m8.fn_8000CE9C(i);
                if (previous.m0 == start) {
                    value = previous.m4;
                } else if (previous.m0 <= start && key.m0 <= end) {
                    value = key.m4;
                }
                if (key.m0 > end) {
                    return value;
                }
                if (key.m4 > value) {
                    value = key.m4;
                }
            }
            previous = m8.fn_8000CE9C(i);
        }
        return 0;
    }
    virtual void vf28();

    UnkArray<UnkMarkKey<T>, 1> m8;
};

#endif
