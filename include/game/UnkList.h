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
    bool fn_800293C4(T* object) const { // holds the object
        T* current = m0;
        while (current != 0) {
            if (current == object) {
                return true;
            }
            current = current->fn_800100F0();
        }
        return false;
    }
    // Object n
    T* fn_800194A8(unsigned long n) const {
        T* object = m0;
        while (n--) {
            object = object->fn_800100F0();
        }
        return object;
    }
    // Number of objects
    unsigned long fn_800194EC() const {
        T* object = m0;
        unsigned long count = 0;
        while (object != 0) {
            count++;
            object = object->fn_800100F0();
        }
        return count;
    }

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
