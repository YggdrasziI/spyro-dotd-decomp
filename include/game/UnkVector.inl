// Apart from the constructor and the destructor in the DOL, so in another file.

// Has storage
template <typename T, int N>
inline bool UnkVector<T, N>::fn_8000D994() {
    return mData != 0;
}

// Allocates the default capacity
template <typename T, int N>
inline void UnkVector<T, N>::fn_8000D9A8() {
    mCapacity = N;
    mData = (T*)fn_801F3FFC(N * sizeof(T));
}

// Size
template <typename T, int N>
inline unsigned long UnkVector<T, N>::fn_8000D9E4() {
    return mSize;
}

// Adds an element at the end
template <typename T, int N>
inline void UnkVector<T, N>::fn_8000D9EC(const T& value) {
    if (mSize == mCapacity) {
        fn_8000DA5C(mCapacity + N);
    }
    fn_8000DAB0(&mData[mSize], value);
    mSize++;
}

// Reallocates to a capacity of n
template <typename T, int N>
inline void UnkVector<T, N>::fn_8000DA5C(unsigned long n) {
    if (n == 0) {
        n = N;
    }
    mData = (T*)fn_801F40AC(mData, n * sizeof(T));
    mCapacity = n;
}

// Copy constructs an element
template <typename T, int N>
inline void UnkVector<T, N>::fn_8000DAB0(T* element, const T& value) {
    new (element) T(value);
}
