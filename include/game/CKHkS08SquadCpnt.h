#ifndef GAME_CKHKS08SQUADCPNT_H
#define GAME_CKHKS08SQUADCPNT_H

#include "game/CKHkSquadCpnt.h"

// Class name from RTTI (.rodata 0x804B8958). vtable 0x804C83A8
class CKHkS08SquadCpnt : public CKHkSquadCpnt {
public:
    virtual ~CKHkS08SquadCpnt() {}
    virtual void vfC();
    virtual int vf10(UnkStream* stream, int mode);
    virtual int vf14(UnkStream* stream, int mode);
};

#endif
