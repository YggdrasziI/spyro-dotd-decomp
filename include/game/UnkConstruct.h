#ifndef GAME_UNKCONSTRUCT_H
#define GAME_UNKCONSTRUCT_H

#include "game/UnkPlacementNew.h"

// Functions that construct the elements of UnkVector. Free functions and not methods: the
// constructors they call come before the rest of the vector's methods in the DOL. Named
// after the address of their first copy.

// Constructs an element
template <typename T>
inline void fn_800128FC(T* element) {
    new (element) T;
}

// Copy constructs an element
template <typename T>
inline void fn_8000DAB0(T* element, const T& value) {
    new (element) T(value);
}

// Constructs an element from a value of another type
template <typename T, typename U>
inline T* fn_80015728(T* element, const U& value) {
    return new (element) T(value);
}

#endif
