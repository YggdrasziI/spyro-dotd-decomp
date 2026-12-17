template <typename T>
inline UnkPoolList<T>::UnkPoolList() {
    m0 = 0;
    fn_8000FE8C();
}

template <typename T>
inline UnkPoolList<T>::~UnkPoolList() {
    fn_8000FDE4();
}

// Gives the items back
template <typename T>
inline void UnkPoolList<T>::fn_8000FDE4() {
    UnkPoolLink<T>* item = m0;
    while (item != 0) {
        UnkPoolLink<T>* next = item->m4;
        fn_8000FE74(item);
        item = next;
    }
    m0 = 0;
}

// Removes an item
template <typename T>
inline void UnkPoolList<T>::fn_800155DC(UnkPoolIterator<T>& position) {
    if (position.m4 == m0) {
        position = fn_800154C0();
    } else {
        UnkPoolLink<T>* next = position.m4->m4;
        position.m0->m4 = next;
        fn_8000FE74(position.m4);
        position.m4 = next;
    }
}

// Number of items
template <typename T>
inline unsigned long UnkPoolList<T>::fn_8001EC70() {
    unsigned long count = 0;
    UnkPoolLink<T>* item = m0;
    while (item != 0) {
        count++;
        item = item->m4;
    }
    return count;
}
