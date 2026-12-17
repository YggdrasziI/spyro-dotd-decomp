#ifndef GAME_UNKCONTACT_H
#define GAME_UNKCONTACT_H

#include "game/CGround.h"
#include "game/UnkTouchFilter.h"
#include "game/UnkVec3.h"

// Distances of a contact test; its real class is unknown.
class UnkContactTest {
public:
    UnkContactTest() { m8.fn_80027788(1, 8); }
    ~UnkContactTest() {}

    void fn_800276F4(float value) { m0 = value; }
    void fn_800276FC(float value) { m4 = value; }
    void fn_80027704(bool value) {
        if (value) {
            m8.fn_80027788(1, 0);
        } else {
            m8.fn_80027788(1, 8);
        }
    }

    UnkTouchFilter& fn_8002A700() { return m8; }

    float m0; // above the position
    float m4;
    UnkTouchFilter m8;
};

// Contact of an element with the scene.
class UnkContact {
public:
    UnkContact() { fn_800276D4(); }
    ~UnkContact() {}
    void fn_800276D4() {
        m0 = 0;
        m4 = -1;
        m14 = 3;
        m28 = false;
    }
    UnkVec3& fn_8002772C() { return m18; }
    void fn_80263F0C(UnkVec3* position); // position of the contact now
    void fn_80263F90(UnkVec3* normal);
    int fn_8001B648() { return m14; }
    CGround* fn_8001B650() { return m0; }
    float fn_8001B658() { return m24; }

    CGround* m0;
    int m4;
    UnkVec3 m8;
    int m14; // kind
    UnkVec3 m18;
    float m24; // depth
    bool m28;
};

#endif
