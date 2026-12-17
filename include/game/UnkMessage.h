#ifndef GAME_UNKMESSAGE_H
#define GAME_UNKMESSAGE_H

// Argument of vf40.
struct UnkCommand {
    int m0; // kind
    int m4; // value
};

// Combines two results of vf20: 3, then 2, then 0 win over 1.
inline int fn_80012A84(int a, int b) {
    if (a == 3 || b == 3) {
        return 3;
    }
    if (a == 2 || b == 2) {
        return 2;
    }
    if (a == 0 || b == 0) {
        return 0;
    }
    return 1;
}

// Combines two results of vf44.
inline int fn_800131D4(int a, int b) {
    if (a == 2 || b == 2) {
        return 2;
    }
    if (a == 0 || b == 0) {
        return 0;
    }
    return 1;
}

#endif
