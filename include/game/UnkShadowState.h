#ifndef GAME_UNKSHADOWSTATE_H
#define GAME_UNKSHADOWSTATE_H

#include "game/UnkContact.h"
#include "game/UnkVec3.h"

// Shadow of an object on the ground; its real class is unknown.
class UnkShadowState {
public:
    UnkShadowState() { m1C = 0; }
    ~UnkShadowState() {}
    // Places it where the object touches the ground
    void fn_80027BE8(UnkContact& contact) {
        if (contact.fn_8001B648() != 3) {
            contact.fn_80263F0C(&m0);
            contact.fn_80263F90(&mC);
            m18 = contact.fn_8001B658();
            if (contact.fn_8001B650()->fn_80028480()) {
                m1C |= 0x10;
            } else if (m1C & 0x10) {
                m1C ^= 0x10;
            }
        }
    }

    UnkVec3 m0; // position
    UnkVec3 mC; // normal
    float m18;
    unsigned char m1C; // flags
    bool m1D;          // known by the service
};

#endif
