inline bool IKLife::fn_80010B50() { return mC.fn_8001089C(0); }
inline bool IKLife::fn_8001F378() { return mC.fn_8001089C(2); }
inline bool IKLife::fn_8001F384() { return mC.fn_800108B8(1); }

inline int IKLife::vfC(unsigned long id) {
    if (id == 0x2fe) {
        return 1;
    }
    return IKUpdatable::vfC(id);
}

inline void IKLife::vf98() {}
inline void IKLife::vf9C() {}
inline void IKLife::vfA4() {}
inline void IKLife::vfA8() {}
inline void IKLife::vfAC() {}
inline void IKLife::vfB0() {}

inline void IKLife::fn_80027DBC() { IKSerializable::vf14(); }
