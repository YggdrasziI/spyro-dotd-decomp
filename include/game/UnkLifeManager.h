#ifndef GAME_UNKLIFEMANAGER_H
#define GAME_UNKLIFEMANAGER_H

class IKBaseGroup;
class IKLife;

// Object at 0x2C of the globals; its real class is unknown.
class UnkLifeManager {
public:
    void fn_802039C4(IKLife* life, bool active); // calls vfAC or vfB0 of the object
    void fn_80203A38(IKLife* life, IKBaseGroup* to, IKBaseGroup* from, int);
    void fn_80203C38(IKLife* life, bool active, IKBaseGroup* group);
    void fn_80203CB8(IKLife* life, bool active);
};

#endif
