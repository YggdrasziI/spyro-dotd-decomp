#ifndef GAME_UNKREF_H
#define GAME_UNKREF_H

// Reference to another object.
template <typename T>
class UnkRef {
public:
    UnkRef() {}
    ~UnkRef() {}
    T* operator=(T* object) { // 0x800275DC
        m0 = object;
        return object;
    }
    T* fn_8001086C() { return m0; }

    T* m0;
};

#endif
