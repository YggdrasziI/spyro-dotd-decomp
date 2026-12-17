#ifndef GAME_UNKENEMYELEMENTTYPE_H
#define GAME_UNKENEMYELEMENTTYPE_H

class UnkElementMotion;

// Kind of CKS08EnemyElement; its real class is unknown.
class UnkEnemyElementType {
public:
    float fn_8001B1E4() { return m18; }
    UnkElementMotion* fn_8001B1EC() { return m20; }
    int fn_8001B1F4() { return m14; }
    float fn_8001B1FC() { return m1C; }

    char m0[0x14];
    int m14;   // element, 8 for none
    float m18; // life
    float m1C; // factor of the damage of another element
    UnkElementMotion* m20;
};

#endif
