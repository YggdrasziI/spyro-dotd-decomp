#ifndef GAME_UNKSTATEMACHINE_H
#define GAME_UNKSTATEMACHINE_H

class UnkTimes;

// State of the machine, whatever the object
class UnkStateMachineBase {
public:
    unsigned char fn_80034530() { return m4; }

    void* m0;         // table of the states
    unsigned char m4; // state, 0xff when none
    unsigned char m5; // number of states
};

// Runs the states of an object, methods it gets in a table. A state gets the phase (0: the
// state runs, 1: it starts, 2: it ends) and the other state; it returns the next state.
template <typename T>
class UnkStateMachine : public UnkStateMachineBase {
public:
    typedef unsigned char (T::*State)(UnkTimes* times, int phase, unsigned char other);

    UnkStateMachine() {
        m4 = 0xff;
        m5 = 0xff;
    }
    ~UnkStateMachine();
    unsigned char fn_8002A718(T* object, UnkTimes* times) {
        if (m4 != 0xff) {
            unsigned char next = (object->*((State*)m0)[m4])(times, 0, m4);
            if (next != m4) {
                fn_8002A7A8(object, times, next);
            }
        }
        return m4;
    }
    // Changes the state
    void fn_8002A7A8(T* object, UnkTimes* times, unsigned char next) {
        unsigned char previous = m4;
        if (previous != 0xff) {
            (object->*((State*)m0)[previous])(times, 2, next);
        }
        m4 = next;
        if (next != 0xff) {
            (object->*((State*)m0)[next])(times, 1, previous);
        }
    }
    void fn_8002A838(State* states, unsigned char count) {
        m5 = count;
        m4 = 0xff;
        m0 = states;
    }
};

template <typename T>
UnkStateMachine<T>::~UnkStateMachine() {}

#endif
