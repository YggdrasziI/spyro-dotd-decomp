#ifndef GAME_UNKCONTACTOBJECT_H
#define GAME_UNKCONTACTOBJECT_H

// What UnkContact touches; its real class is unknown.
class UnkContactObject {
public:
    bool fn_8001B660(int flags) { return (m38 & flags) == flags; }

    char m0[0x38];
    unsigned short m38;
};

#endif
