#ifndef GAME_CKSRVSHADOW_H
#define GAME_CKSRVSHADOW_H

class CKShadowCpnt;
class CSGLeaf;
class UnkShadowState;

// Class name from RTTI (.sdata 0x805CB7E0).
class CKSrvShadow {
public:
    void fn_802B6514(CKShadowCpnt* shadow, CSGLeaf* node, UnkShadowState* state, int, int, int);
    void fn_802B6800(UnkShadowState* state, CKShadowCpnt* shadow);
};

#endif
