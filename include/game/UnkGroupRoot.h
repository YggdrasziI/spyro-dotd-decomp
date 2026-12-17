#ifndef GAME_UNKGROUPROOT_H
#define GAME_UNKGROUPROOT_H

class IKHook;

// Object at 0x24 of a group, told of the hooks that enter and leave it.
class UnkGroupRoot {
public:
    void fn_802E103C(IKHook* hook);
    void fn_802E109C(IKHook* hook);
};

#endif
