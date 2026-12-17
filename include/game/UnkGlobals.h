#ifndef GAME_UNKGLOBALS_H
#define GAME_UNKGLOBALS_H

class UnkCameraManager;
class UnkGame;
class UnkObjectList;

struct UnkGlobals {
    char m0[0x50];
    UnkObjectList* m50;
    char m54[0x1C];
    UnkCameraManager* m70;
    char m74[0x18];
    UnkGame* m8C;
};

extern UnkGlobals* lbl_805CD4C8;

#endif
