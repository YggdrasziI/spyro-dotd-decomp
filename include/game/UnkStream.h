#ifndef GAME_UNKSTREAM_H
#define GAME_UNKSTREAM_H

#include "game/UnkEndian.h"
#include "game/UnkVec3.h"

class UnkStream;

// Resolves the references read from a stream. Only vf28 is known.
class UnkStreamRef {
public:
    virtual void vf8();
    virtual void vfC();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual int vf28(UnkStream* stream, void* data);
};

// Stream the objects are read from (little-endian data). vf18 reads `size` bytes.
class UnkStream {
public:
    virtual void vf8();
    virtual void vfC();
    virtual void vf10();
    virtual void vf14();
    virtual int vf18(void* data, int size);
    virtual void vf1C();
    virtual void vf20();
    virtual int vf24(void* data, int size); // writes

    int fn_8000CEDC(float* data, int count) {
        int read = vf18(data, count * 4);
        fn_8000CF90((unsigned long*)data, count);
        return read;
    }
    int fn_8000D714(unsigned long* data, int count) {
        int read = vf18(data, count * 4);
        fn_8000CF90(data, count);
        return read;
    }
    int fn_8000D778(UnkVec3* data, int count) { return fn_8000CEDC((float*)data, count * 3); }
    int fn_8000D784(unsigned short* data, int count) {
        int read = vf18(data, count * 2);
        fn_8000D7E8(data, count);
        return read;
    }
    int fn_8000CF40(unsigned char* data, int count) { return vf18(data, count); }
    // Same code as fn_8000CF40, for another one-byte type.
    int fn_80012684(bool* data, int count) { return vf18(data, count); }
    int fn_80012694(char* data, int count) { return vf18(data, count); }
    int fn_800126A4(long* data, int count) {
        int read = vf18(data, count * 4);
        fn_8000CF90((unsigned long*)data, count);
        return read;
    }
    int fn_80016A58(unsigned char* data, int count) { return vf24(data, count); } // writes
    int fn_80016A68(short* data, int count) { // writes
        int written = 0;
        while (count--) {
            short value = *data++;
            fn_80016B70((unsigned short*)&value);
            written += vf24(&value, 2);
        }
        return written;
    }
    int fn_80016AFC(char* data, int count) { return vf24(data, count); } // writes
    int fn_80016B0C(short* data, int count) {
        int read = vf18(data, count * 2);
        fn_8000D7E8((unsigned short*)data, count);
        return read;
    }
    // Reads a reference to another object.
    int fn_8000CF50(void* data) {
        if (m10 != 0) {
            return m10->vf28(this, data);
        }
        return vf18(data, 4);
    }

    int fn_8000DCD8(UnkVec3* data, int count);
    int fn_8000DCE4(float* data, int count);
    int fn_8000DD78(unsigned long* data, int count);

    char m4[0xC];
    UnkStreamRef* m10;
};

#include "game/UnkStream.inl"

#endif
