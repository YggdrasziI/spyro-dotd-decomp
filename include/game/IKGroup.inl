template <typename T>
inline int IKGroup<T>::vfC0(IKHook* hook) {
    if (hook->vfC(T::CLASS_ID)) {
        return vfC4(hook);
    }
    return 0;
}

template <typename T>
inline void IKGroup<T>::vfDC(IKHook* hook) {
    m28.fn_8001037C(hook);
    fn_80010C1C()->fn_802E103C(hook);
}

template <typename T>
inline void IKGroup<T>::vfE0(IKHook* hook) {
    m28.fn_800103C0(hook);
    fn_80010C1C()->fn_802E109C(hook);
}
