#ifndef GAME_UNKMEMORY_H
#define GAME_UNKMEMORY_H

// Allocation functions and the global operators built on them. The real header name
// is unknown: one header, since the original keeps its functions together
// (0x8000CA58-0x8000CA64, see notes/COMPILER.md, "Headers").

extern "C" void* fn_801F3FFC(unsigned long size);
extern "C" void fn_801F4008(void* ptr);
extern "C" void* fn_801F40AC(void* ptr, unsigned long size);
extern "C" void* fn_801F4068(unsigned long count, unsigned long size); // zeroed

// The second argument is 1 in every call seen; its meaning is unknown.
inline void* operator new(unsigned long size, int) { return fn_801F3FFC(size); }
inline void operator delete(void* ptr) { fn_801F4008(ptr); }
inline void* operator new[](unsigned long size, int) { return fn_801F3FFC(size); }
inline void operator delete[](void* ptr) { fn_801F4008(ptr); }

#endif
