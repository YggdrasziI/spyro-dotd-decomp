#ifndef GAME_UNKBRANCH_H
#define GAME_UNKBRANCH_H

#include "game/IKSerializable.h"

class UnkNode;

// Parent of UnkNode in the scene; its real class is unknown.
class UnkBranch : public IKSerializable {
public:
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74(UnkNode* node); // adds it
    virtual void vf78();
    virtual void vf7C(UnkNode* node); // removes it
};

#endif
