struct UnkPools {
    char m0[0x30];
    UnkPool m30;
};

extern UnkPools lbl_8051A060;

inline void UnkPoolList::fn_8000FE74(UnkPoolItem* item) { fn_8000FE78(item); }
inline void UnkPoolList::fn_8000FE78(UnkPoolItem* item) { lbl_8051A060.m30.fn_8000FE90(item); }
inline void UnkPoolList::fn_8000FE8C() {}
