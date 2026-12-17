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
    virtual int vfC(unsigned long id);
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C() = 0;

    UnkVec3& fn_80010794() { return m4->m10.fn_800107B8(); }
    UnkVec3& fn_800107A0() { return m4->m50.fn_800107B8(); }
    UnkMatrix& fn_800107AC() { return m4->m10; }

    void fn_8003482C(float x, float y, float z) {
        m4->m10.fn_800348B0(x, y, z);
        m4->fn_8020A258();
    }
    UnkVec3& fn_80034868() { return m4->m50.fn_800107C0(); }
    void fn_80034874(int axis, float angle) {
        m4->m10.fn_80260F40(axis, angle);
        m4->fn_8020A258();
    }
    void fn_802541CC(const UnkMatrix& matrix);
    void fn_80254300(const UnkVec3& direction, const UnkVec3& up);
    void fn_8025434C();

    UnkNodeData* m4;
};

#include "game/CSGMovable.inl"

#endif
