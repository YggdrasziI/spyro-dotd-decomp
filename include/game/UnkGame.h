#ifndef GAME_UNKGAME_H
#define GAME_UNKGAME_H

#include "game/IKUpdatable.h"

class CGround;
class UnkHeroes;
class IKGrpEnemy;

// Object at 0x6C of UnkGame; its real class is unknown.
class UnkGameStats {
public:
    void fn_8019650C(int player);
    void fn_80195F1C(); // copies a part of its values to another place of itself
};

// Object at 0x8C of the globals; its real class is unknown.
class UnkGame : public IKUpdatable {
public:
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0();
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC();
    virtual void vfD0();
    virtual void vfD4();
    virtual void vfD8();
    virtual void vfDC();
    virtual void vfE0();
    virtual void vfE4();
    virtual void vfE8();
    virtual void vfEC();
    virtual void vfF0();
    virtual void vfF4();
    virtual void vfF8();
    virtual void vfFC();
    virtual void vf100();
    virtual void vf104();
    virtual void vf108();
    virtual void vf10C();
    virtual void vf110();
    virtual void vf114();
    virtual void vf118();
    virtual void vf11C();
    virtual void vf120();
    virtual void vf124();
    virtual void vf128();
    virtual void vf12C();
    virtual void vf130();
    virtual void vf134();
    virtual void vf138();
    virtual void vf13C();
    virtual bool vf140(CGround* object);

    IKGrpEnemy* fn_80010534() { return m4; }
    UnkHeroes* fn_8001053C() { return m8; }
    UnkGameStats* fn_80019620() { return m6C; }
    UnkGameStats* fn_80019628();
    unsigned long fn_8018D3AC(int);
    void fn_8018C800(unsigned long, const UnkVec3& position, const UnkVec3& direction);
    void fn_8018EA9C();
    void fn_8018EB20(float value);
    void fn_8018EB78(float value);
    void fn_8018EBD0(float value);
    void fn_8018EE68();
    void fn_8018EEEC(float value);
    void fn_8018EF44(float value);
    void fn_8018EF9C(float value);

    IKGrpEnemy* m4;
    UnkHeroes* m8;
    char mC[0x60];
    UnkGameStats* m6C;
};

#include "game/UnkGame.inl"

#endif
