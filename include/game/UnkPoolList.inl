// Removes an item
inline void UnkPoolList::fn_800155DC(UnkPoolIterator& position) {
    if (position.m4 == m0) {
        position = fn_800154C0();
    } else {
        UnkPoolItem* next = position.m4->mC;
        position.m0->mC = next;
        fn_8000FE74(position.m4);
        position.m4 = next;
    }
}

inline UnkPoolItem* UnkPoolList::fn_8001565C(const UnkSquadSpawn& spawn) {
    return fn_80015728(fn_80015690(), spawn);
}

struct UnkPools {
    char m0[0x30];
    UnkPool m30;
};

extern UnkPools lbl_8051A060;

inline void UnkPoolList::fn_8000FE74(UnkPoolItem* item) { fn_8000FE78(item); }
inline void UnkPoolList::fn_8000FE78(UnkPoolItem* item) { lbl_8051A060.m30.fn_8000FE90(item); }
inline void UnkPoolList::fn_8000FE8C() {}
inline UnkPoolItem* UnkPoolList::fn_80015690() { return lbl_8051A060.m30.fn_800156A0(); }
