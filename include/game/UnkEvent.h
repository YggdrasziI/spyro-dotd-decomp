#ifndef GAME_UNKEVENT_H
#define GAME_UNKEVENT_H

class IKLife;

// Event of the class that holds it.
class UnkEvent {
public:
    UnkEvent() {}
    ~UnkEvent() {}
    void fn_80271FF4(IKLife* sender);

    int m0;
    int m4;
};

#endif
