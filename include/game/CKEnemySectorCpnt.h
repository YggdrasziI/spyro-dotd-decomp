#ifndef GAME_CKENEMYSECTORCPNT_H
#define GAME_CKENEMYSECTORCPNT_H

#include "game/IKComponent.h"

class CAnimatedNode;
class CKSoundDictionaryID;
class CSGBranch;
class CSGHotSpot;
class UnkAnimTable;
class UnkFollower;

// What an enemy uses in one sector. Class name from RTTI (.sdata 0x805CA388). vtable
// 0x804CAF70
class CKEnemySectorCpnt : public IKComponent {
public:
    CAnimatedNode* fn_80052304(unsigned long i);
    UnkAnimTable* fn_80052314(unsigned long i);
    void* fn_80052324(unsigned long i, unsigned long j); // j-th animation of a list
    CSGBranch* fn_800523A0(unsigned long i);
    UnkFollower* fn_800523B0(unsigned long i);
    CSGHotSpot* fn_800523C0(unsigned long i);
    CKSoundDictionaryID* fn_800288B4() { return m1C; }

    CAnimatedNode** m4;
    void* m8;
    void* mC;
    CSGBranch** m10;
    CSGHotSpot** m14;
    UnkFollower** m18;
    CKSoundDictionaryID* m1C;
};

#endif
