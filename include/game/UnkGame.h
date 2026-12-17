#ifndef GAME_UNKGAME_H
#define GAME_UNKGAME_H

class UnkHeroes;
class IKGrpEnemy;

// Object at 0x8C of the globals; its real class is unknown.
class UnkGame {
public:
    IKGrpEnemy* fn_80010534() { return m4; }
    UnkHeroes* fn_8001053C() { return m8; }

    int m0;
    IKGrpEnemy* m4;
    UnkHeroes* m8;
};

#endif
