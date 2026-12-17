// Sets a field
inline void UnkFlags32::fn_80010874(unsigned long value, int shift, int width) {
    m0 = (m0 & ~(~(-1 << width) << shift)) | (value << shift);
}

// Bit clear
inline bool UnkFlags32::fn_8001089C(int bit) const { return (m0 & (1 << bit)) == 0; }

// Bit set
inline bool UnkFlags32::fn_800108B8(int bit) const { return (m0 & (1 << bit)) != 0; }

// Gives a value to a bit
inline void UnkFlags32::fn_800108D8(int bit, bool value) {
    m0 = (m0 & ~(1 << bit)) | (value << bit);
}

// Clears the bits
inline void UnkFlags32::fn_800195C0() { m0 = 0; }

// Sets a bit
inline void UnkFlags32::fn_800195CC(int bit) { m0 |= 1 << bit; }

// Clears a bit
inline void UnkFlags32::fn_800195E4(int bit) { m0 &= ~(1 << bit); }

// Field
inline unsigned long UnkFlags32::fn_800279E0(int shift, int width) const {
    unsigned long value = m0 >> shift;
    return value & ~(-1 << width);
}
