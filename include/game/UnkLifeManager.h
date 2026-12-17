#ifndef GAME_UNKLIFEMANAGER_H
#define GAME_UNKLIFEMANAGER_H

class IKLife;

// Object at 0x2C of the globals; its real class is unknown.
class UnkLifeManager {
public:
    void fn_802039C4(IKLife* life, bool active); // calls vfAC or vfB0 of the object
    void fn_80203CB8(IKLife* life, bool active);
};

#endif
