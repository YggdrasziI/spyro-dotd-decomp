#ifndef GAME_UNKENEMYSTATE_H
#define GAME_UNKENEMYSTATE_H

// Member of CKGrpS08Enemy (0x28 bytes); its meaning is unknown.
struct UnkEnemyState {
    void fn_80019430() {
        m0 = false;
        m14 = 0;
        m18 = 0;
        m1C = 0;
        m20 = 0;
        m24 = 20.0f;
    }

    bool m0;
    int m4;
    int m8;
    int mC;
    int m10;
    int m14;
    int m18;
    int m1C;
    int m20;
    float m24;
};

#endif
