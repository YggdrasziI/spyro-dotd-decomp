#ifndef GAME_UNKCONTACT_H
#define GAME_UNKCONTACT_H

#include "game/UnkContactObject.h"
#include "game/UnkVec3.h"

// Contact of an element with the scene.
class UnkContact {
public:
    ~UnkContact() {}
    int fn_8001B648() { return m14; }
    UnkContactObject* fn_8001B650() { return m0; }
    float fn_8001B658() { return m24; }

    UnkContactObject* m0;
    int m4;
    UnkVec3 m8;
    int m14; // kind
    UnkVec3 m18;
    float m24; // depth
    bool m28;
};

#endif
