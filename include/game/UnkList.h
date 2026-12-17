#ifndef GAME_UNKLIST_H
#define GAME_UNKLIST_H

// List of objects linked by their CSBaseNode.
template <typename T>
class UnkList {
public:
    UnkList() { m0 = 0; }
    ~UnkList();
    T* fn_8001031C() { return m0; }
    void fn_80010324() { m0 = 0; }
    void fn_8001037C(T* object);
    bool fn_800103C0(T* object);

    T* m0;
};

template <typename T>
UnkList<T>::~UnkList() {}

// Adds an object at the start
template <typename T>
void UnkList<T>::fn_8001037C(T* object) {
    object->fn_800100F8(m0);
    m0 = object;
}

// Removes an object, false when it is not in the list
template <typename T>
bool UnkList<T>::fn_800103C0(T* object) {
    T* current;
    T* previous = 0;
    current = m0;
    while (current != 0) {
        if (current == object) {
            if (previous != 0) {
                previous->fn_800100F8(current->fn_800100F0());
                if (current->fn_800100F0() != 0) {
                    current->fn_800100F8(0);
                }
            } else if (m0->fn_800100F0() == 0) {
                m0 = 0;
            } else {
                m0 = current->fn_800100F0();
            }
            object->fn_800100F8(0);
            return true;
        }
        previous = current;
        current = current->fn_800100F0();
    }
    return false;
}

#endif
