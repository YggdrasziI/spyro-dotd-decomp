#ifndef GAME_UNKFLOAT2_H
#define GAME_UNKFLOAT2_H

// Pair of floats, probably a 2D vector.
class UnkFloat2 {
public:
    UnkFloat2(float newX, float newY) {
        x = newX;
        y = newY;
    }
    ~UnkFloat2() {}

    float x;
    float y;
};

// Built by about 180 static initializers: it comes from a header. Named after its first copy.
static UnkFloat2 lbl_805CC758(-1.0f, -1.0f);

#endif
