#ifndef GAME_UNKHEROES_H
#define GAME_UNKHEROES_H

#include "game/UnkVec3.h"

// Object the player controls; its real class is unknown.
class UnkHero {
public:
    UnkVec3& fn_800CB61C();
    UnkVec3& fn_800CB680();
};

// Object at 8 of UnkGame; its real class is unknown.
class UnkHeroes {
public:
    UnkHero* fn_800D539C(int player);
    UnkHero** fn_800D53A0();
    UnkHero** fn_800D53A8();
    void fn_800D5414(bool value);
    unsigned char fn_800D5420();
};

#endif
