#ifndef GAME_UNKGAME_H
#define GAME_UNKGAME_H

class UnkHeroes;
class IKGrpEnemy;

// Object at 0x6C of UnkGame; its real class is unknown.
class UnkGameStats {
public:
    void fn_80195F1C(); // copies a part of its values to another place of itself
};

// Object at 0x8C of the globals; its real class is unknown.
class UnkGame {
public:
    IKGrpEnemy* fn_80010534() { return m4; }
    UnkHeroes* fn_8001053C() { return m8; }
    UnkGameStats* fn_80019620() { return m6C; }
    UnkGameStats* fn_80019628();
    void fn_8018EE68();
    void fn_8018EEEC(float value);
    void fn_8018EF44(float value);
    void fn_8018EF9C(float value);

    int m0;
    IKGrpEnemy* m4;
    UnkHeroes* m8;
    char mC[0x60];
    UnkGameStats* m6C;
};

#include "game/UnkGame.inl"

#endif
