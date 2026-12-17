#ifndef GAME_CKHKS08CRISTALRECEIVER_H
#define GAME_CKHKS08CRISTALRECEIVER_H

#include "game/IKHkMeca.h"

// Class name from RTTI (.sdata 0x805CA8A0).
class CKHkS08CristalReceiver : public IKHkMeca {
public:
    bool fn_80133FB0(unsigned long);
};

#endif
