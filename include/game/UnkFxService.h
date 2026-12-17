#ifndef GAME_UNKFXSERVICE_H
#define GAME_UNKFXSERVICE_H

#include "game/IKFxData.h"
#include "game/IKNodeFx.h"

// Effects of one description.
struct UnkFxList {
    unsigned long m0; // value of vf5C of the description
    unsigned long m4;
    IKNodeFx** m8;
};

// Lists for one class of effects.
struct UnkFxKind {
    unsigned long m0; // class id
    UnkFxList* m4;
    unsigned long m8;
};

// Object at 0x60 of the globals; its real class is unknown.
class UnkFxService {
public:
    // Takes a free effect for a description
    IKNodeFx* fn_8001B760(IKFxData* data, void* owner) {
        unsigned long count;
        unsigned long i;
        unsigned long kind = data->vf58();
        IKNodeFx** list = fn_8001B864(kind, count, data->vf5C());
        for (i = 0; i < count; i++) {
            if (list[i]->fn_8001B944()) {
                list[i]->vf88(data);
                list[i]->fn_8001B9B4(true);
                list[i]->vf8C(owner);
                list[i]->vf68();
                return list[i];
            }
        }
        return 0;
    }
    IKNodeFx** fn_8001B864(const unsigned long& kind, unsigned long& count, unsigned long id) {
        for (unsigned long i = 0; i < m10; i++) {
            if (kind == mC[i].m0) {
                for (unsigned long j = 0; j < mC[i].m8; j++) {
                    if (id == mC[i].m4[j].m0) {
                        count = mC[i].m4[j].m4;
                        if (count == 0) {
                            return 0;
                        }
                        return mC[i].m4[j].m8;
                    }
                }
            }
        }
        count = 0;
        return 0;
    }

    char m0[0xC];
    UnkFxKind* mC;
    unsigned long m10;
};

#endif
