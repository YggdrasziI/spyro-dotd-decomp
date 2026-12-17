#ifndef GAME_UNKTOUCHFILTER_H
#define GAME_UNKTOUCHFILTER_H

// What a contact test can touch; its real class is unknown.
class UnkTouchFilter {
public:
    UnkTouchFilter() {
        m0 = 1;
        m4 = 0;
    }
    ~UnkTouchFilter() {}
    void fn_80027788(int a, int b) {
        m0 = a;
        m4 = b;
    }

    int m0;
    int m4;
};

#endif
