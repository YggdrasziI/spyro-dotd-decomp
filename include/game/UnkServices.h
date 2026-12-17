#ifndef GAME_UNKSERVICES_H
#define GAME_UNKSERVICES_H

#include "game/UnkGlobals.h"

inline UnkCollision* fn_8001B438() { return lbl_805CD4C8->m58; }
inline UnkFxService* fn_8001B444() { return lbl_805CD4C8->m60; }
inline CKSrvPathFinding* fn_800281D4() { return lbl_805CD4C8->m6C; }
inline CKSrvAvoidance* fn_800281E0() { return lbl_805CD4C8->m74; }
inline CKSrvShadow* fn_800281EC() { return lbl_805CD4C8->m88; }
inline CSGBranch* fn_800281F8() { return lbl_805CD4C8->m14; }

#endif
