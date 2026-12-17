#ifndef GAME_UNKGLOBALS_H
#define GAME_UNKGLOBALS_H

class CKSrvAvoidance;
class CKSrvPathFinding;
class CKSrvShadow;
class CSGBranch;
class UnkCameraManager;
class UnkCollision;
class UnkFxService;
class UnkGame;
class UnkLifeManager;
class UnkObjectList;

struct UnkGlobals {
    char m0[0x14];
    CSGBranch* m14; // root of the scene
    char m18[0x14];
    UnkLifeManager* m2C;
    char m30[0x20];
    UnkObjectList* m50;
    int m54;
    UnkCollision* m58;
    int m5C;
    UnkFxService* m60;
    char m64[8];
    CKSrvPathFinding* m6C;
    UnkCameraManager* m70;
    CKSrvAvoidance* m74;
    char m78[0x10];
    CKSrvShadow* m88;
    UnkGame* m8C;
};

extern UnkGlobals* lbl_805CD4C8;

#endif
