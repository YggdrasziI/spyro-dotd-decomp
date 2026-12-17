// Apart from the rest of the class in the DOL, so in another file.

// Copy constructs an element
template <typename T, int N>
inline void UnkVector<T, N>::fn_8000DAB0(T* element, const T& value) {
    new (element) T(value);
}
