inline unsigned short UnkFlags::fn_800108F8(int shift, int width) const {
    return (m0 >> shift) & ~(0xFFFF << width);
}
