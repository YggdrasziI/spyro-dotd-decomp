inline int CSGMovable::vfC(unsigned long id) {
    if (id == 0x14b) {
        return 1;
    }
    return IKSerializable::vfC(id);
}
