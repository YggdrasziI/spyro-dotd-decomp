#ifndef GAME_CSBASENODE_H
#define GAME_CSBASENODE_H

// Link of a UnkList. Class name from RTTI ("CSBaseNode<IKBaseGroup *>", "CSBaseNode<IKHook
// *>").
template <typename T>
class CSBaseNode {
public:
    CSBaseNode() { m0 = 0; }
    ~CSBaseNode() {}
    T fn_800100F0() const { return m0; }
    void fn_800100F8(T next) { m0 = next; }

    T m0; // next
};

#endif
