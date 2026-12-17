#ifndef GAME_UNKSET_H
#define GAME_UNKSET_H

// Set of at most N values.
template <typename T, int N>
class UnkSet {
public:
    // Adds a value, returns its place
    unsigned long fn_800109F4(const T& value) {
        unsigned long place;
        if (fn_80010A5C(value, &place)) {
            return place;
        }
        m0[mCount] = value;
        return mCount++;
    }
    bool fn_80010A5C(const T& value, unsigned long* place) {
        for (unsigned long i = 0; i < mCount; i++) {
            if (m0[i] == value) {
                if (place != 0) {
                    *place = i;
                }
                return true;
            }
        }
        return false;
    }
    // Removes a value
    bool fn_80010AA8(const T& value) {
        for (unsigned long i = 0; i < mCount; i++) {
            if (m0[i] == value) {
                mCount--;
                if (i != mCount) {
                    m0[i] = m0[mCount];
                }
                return true;
            }
        }
        return false;
    }

    unsigned long fn_80010B10() { return mCount; }
    T* fn_80010B18() { return m0; }

    T m0[N];
    unsigned long mCount;
};

#endif
