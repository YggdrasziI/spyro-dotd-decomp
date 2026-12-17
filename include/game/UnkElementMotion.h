#ifndef GAME_UNKELEMENTMOTION_H
#define GAME_UNKELEMENTMOTION_H

// Object at 0x20 of UnkEnemyElementType: how an element moves once it is free. Its real class is
// unknown.
class UnkElementMotion {
public:
    float fn_8001B2EC() { return m8; }
    float fn_8001B2F4() { return m4; }
    unsigned long fn_8001B2FC() { return m1C; }
    float fn_8001B304() { return m18; }
    float fn_8001B30C() { return m24; }
    float fn_8001B314() { return m28; }
    float fn_8001B31C() { return m2C; }
    float fn_8001B324() { return m20; }
    float fn_8001B32C() { return mC; }
    float fn_8001B334() { return m10; }
    float fn_8001B33C() { return m14; }

    int m0;
    float m4; // mass
    float m8; // gravity
    float mC; // rotation speeds
    float m10;
    float m14;
    float m18;         // what is left of the speed after a bounce
    unsigned long m1C; // number of bounces
    float m20;         // time before it disappears
    float m24;         // limits of the projection
    float m28;
    float m2C;
};

#endif
