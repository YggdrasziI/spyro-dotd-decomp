#ifndef GAME_UNKPLACEMENTNEW_H
#define GAME_UNKPLACEMENTNEW_H

inline void* operator new(unsigned long size, void* ptr) { return ptr; }

#endif
