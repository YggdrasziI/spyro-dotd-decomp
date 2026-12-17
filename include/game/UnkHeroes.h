#ifndef GAME_UNKHEROES_H
#define GAME_UNKHEROES_H

#include "game/UnkVec3.h"

class CKHkS08Enemy;
class CSGHotSpot;
class CSGLeaf;
class IKHook;

// Object the player controls; its real class is unknown.
class UnkHero {
public:
    bool fn_800ACE28();
    CSGLeaf** fn_800ACED8(unsigned long* count);
    IKHook* fn_800ACEE8();
    bool fn_800AD0AC();
    bool fn_800AD220();
    unsigned char fn_800CB614();
    UnkVec3& fn_800CB61C();
    UnkVec3& fn_800CB680();
    CSGHotSpot* fn_800CB988(int i);
};

// Object at 8 of UnkGame; its real class is unknown.
class UnkHeroes {
public:
    UnkHero* fn_800D539C(int player);
    UnkHero** fn_800D53A0();
    UnkHero** fn_800D53A8();
    void fn_800D5414(bool value);
    unsigned char fn_800D5420();
    void fn_800D401C(CKHkS08Enemy* enemy);
    bool fn_800D5410();
};

#endif
