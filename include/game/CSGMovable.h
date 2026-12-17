#ifndef GAME_CSGMOVABLE_H
#define GAME_CSGMOVABLE_H

#include "game/IKSerializable.h"
#include "game/UnkMatrix.h"

struct UnkNodeData {
    char m0[0x10];
    UnkMatrix m10;
    UnkMatrix m50;

    void fn_8020A258(); // marks it as changed
};

// Class name from RTTI (.sdata 0x805CB330); its id 0x14b from the registration. vtable
// 0x804E56E8
class CSGMovable : public IKSerializable {
public:
    virtual int vfC(unsigned long id) {
        if (id == 0x14b) {
            return 1;
        }
        return IKSerializable::vfC(id);
    }
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C() = 0;

    void fn_80254300(const UnkVec3& direction, const UnkVec3& up);
    void fn_8025434C();

    UnkNodeData* m4;
};

#endif
