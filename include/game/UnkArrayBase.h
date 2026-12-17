#ifndef GAME_UNKARRAYBASE_H
#define GAME_UNKARRAYBASE_H

// Constructs at an address
inline void* operator new(unsigned long size, void* ptr) { return ptr; }

// Functions that construct the elements of UnkVector and of the pools. Free functions and not
// methods: the constructors they call come before the rest of the vector's methods in the
// DOL. Named after the address of their first copy.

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

// Empty base (or first member) of UnkArray. In the same header as the functions above: in
// unit 0x8001F3C0 their block comes before the one of UnkFlags8, which is used before them.
class UnkArrayBase {
public:
    UnkArrayBase() {}
};

#endif
