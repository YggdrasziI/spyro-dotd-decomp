#ifndef GAME_UNKEVENT_H
#define GAME_UNKEVENT_H

class IKLife;
class UnkStream;

// Event of the class that holds it.
class UnkEvent {
public:
    UnkEvent() {}
    ~UnkEvent() {}
    void fn_80271F48(int mode);
    void fn_80271F58(UnkStream* stream, int mode); // reads it
    void fn_80271FEC(int mode);
    void fn_80271FF4(IKLife* sender);
    void fn_80019398() {}

    int m0;
    int m4;
};

#endif
