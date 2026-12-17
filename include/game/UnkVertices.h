#ifndef GAME_UNKVERTICES_H
#define GAME_UNKVERTICES_H

class UnkStream;

static unsigned short lbl_805CA238 = 0xFFFF;

// Four indices; their meaning is unknown.
class UnkIndices {
public:
    UnkIndices() {
        m0 = lbl_805CA238;
        m2 = lbl_805CA238;
        m4 = lbl_805CA238;
        m6 = lbl_805CA238;
    }
    ~UnkIndices() {}
    UnkIndices(const UnkIndices& other) {
        m0 = other.m0;
        m2 = other.m2;
        m4 = other.m4;
        m6 = other.m6;
    }

    unsigned short m0;
    unsigned short m2;
    unsigned short m4;
    unsigned short m6;
};

// Position in a vertex buffer.
struct UnkVertexCursor {
    char* m0;
    int m4;
    UnkIndices m8;
};

// Layout of a vertex buffer; its real class is unknown.
class UnkVertexLayout {
public:
    // Gives the next vertex
    UnkIndices fn_80016B7C(UnkVertexCursor& cursor, char** vertex) const {
        UnkIndices indices;
        cursor.m8.m6++;
        *vertex = cursor.m0;
        cursor.m0 += m10;
        return cursor.m8;
    }

    char m0[0x10];
    unsigned char m10; // size of a vertex
};

// Argument of the messages 0x1000 and 0x1001 of vf20: vertices to write or read.
struct UnkVertexMessage {
    UnkStream* m0;
    UnkVertexLayout* m4;
    int m8; // number of vertices
    int mC;
    UnkVertexCursor m10;
};

#endif
