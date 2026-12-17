#ifndef GAME_CSPRIORITYBASENODE_H
#define GAME_CSPRIORITYBASENODE_H

// Link of a list sorted by priority. Class name from RTTI
// ("CSPriorityBaseNodeClassNameNextUpdatableLife<IKLife *>").
template <typename T>
class CSPriorityBaseNodeClassNameNextUpdatableLife {
public:
    CSPriorityBaseNodeClassNameNextUpdatableLife() {
        m0 = 0;
        m4 = 0x7FFFFFFF;
    }
    ~CSPriorityBaseNodeClassNameNextUpdatableLife() {}

    T m0;   // next
    int m4; // priority
};

#endif
