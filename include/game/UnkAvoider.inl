inline int UnkAvoider::fn_80027EB0(UnkStream* stream, int mode) {
    if (mode != 4 && mode != 5 && mode != 6 && mode != 7) {
        stream->fn_8000CEDC(&m0, 1);
        stream->fn_8000CEDC(&m4, 1);
        m8 = 0;
    }
    return 1;
}
