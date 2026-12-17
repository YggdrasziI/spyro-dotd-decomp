inline UnkList<IKBaseGroup>* IKBaseGroup::fn_80010BD8() { return &m18; }
inline UnkGroupRoot* IKBaseGroup::fn_80010C1C() { return m24; }

inline int IKBaseGroup::vfC(unsigned long id) {
    if (id == 4) {
        return 1;
    }
    return IKLife::vfC(id);
}

inline void IKBaseGroup::vf14() { fn_80010054(); }
inline int IKBaseGroup::vf28(int mode) { return fn_801FA584(mode); }
inline int IKBaseGroup::vf2C(UnkStream* stream, int mode) { return fn_801FA650(stream); }
inline int IKBaseGroup::vf30(UnkStream* stream, int mode) { return fn_801FA674(stream, mode); }
inline void IKBaseGroup::vf54() {}
inline void IKBaseGroup::vf58() {}
inline void IKBaseGroup::vf6C() {}
inline void IKBaseGroup::vf74() {}
inline void IKBaseGroup::vf7C() {}
inline void IKBaseGroup::vf80(UnkTimes* times) {}
inline int IKBaseGroup::vfC4(IKHook* hook) { return 1; }
inline void IKBaseGroup::vfC8(IKBaseGroup* group) {}
inline void IKBaseGroup::vfCC(IKBaseGroup* group) {}
inline int IKBaseGroup::vfD4() { return 1; }
inline int IKBaseGroup::vfD8() { return 1; }
