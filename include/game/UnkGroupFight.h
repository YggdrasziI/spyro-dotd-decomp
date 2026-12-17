#ifndef GAME_UNKGROUPFIGHT_H
#define GAME_UNKGROUPFIGHT_H

class IKHkEnemy;

// Object at 0x2C of UnkGroupData; its real class is unknown.
class UnkGroupFight {
public:
    void fn_800234CC(IKHkEnemy* enemy);
    bool fn_800195FC() { return m10; }
    int fn_80019604() { return m4; }

    int m0;
    int m4;
    char m8[8];
    bool m10;
    char m11[7];
    float m18;
    float m1C;
    unsigned long m20;    // maximum number of attackers
    unsigned long m24[3]; // the same for each kind
};

#endif
