// Writing
inline int UnkStream::fn_8000DCD8(UnkVec3* data, int count) {
    return fn_8000DCE4((float*)data, count * 3);
}

inline int UnkStream::fn_8000DCE4(float* data, int count) {
    int written = 0;
    while (count--) {
        float value = *data++;
        fn_8000DE0C((unsigned long*)&value);
        written += vf24(&value, 4);
    }
    return written;
}

inline int UnkStream::fn_8000DD78(unsigned long* data, int count) {
    int written = 0;
    while (count--) {
        unsigned long value = *data++;
        fn_8000DE0C(&value);
        written += vf24(&value, 4);
    }
    return written;
}
