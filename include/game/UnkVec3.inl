inline UnkVec3::UnkVec3(const UnkVec3& other) {
    x = other.x;
    y = other.y;
    z = other.z;
}

inline UnkVec3& UnkVec3::operator=(const UnkVec3& other) {
    x = other.x;
    y = other.y;
    z = other.z;
    return *this;
}

// Squared horizontal distance
inline float UnkVec3::fn_80010644(const UnkVec3& other) const {
    float dx = x - other.x;
    float dz = z - other.z;
    return dx * dx + dz * dz;
}

// a - b
inline void UnkVec3::fn_80010668(const UnkVec3& a, const UnkVec3& b) {
    x = a.x - b.x;
    y = a.y - b.y;
    z = a.z - b.z;
}

// Normalizes, returns the length
inline float UnkVec3::fn_8001069C() {
    float length = fn_8020A250(x * x + y * y + z * z);
    if (length != 0.0f) {
        float inverse = 1.0f / length;
        x *= inverse;
        y *= inverse;
        z *= inverse;
        return length;
    }
    return 0.0f;
}

// Squared distance
inline float UnkVec3::fn_80010720(const UnkVec3& other) const {
    float dx = x - other.x;
    float dy = y - other.y;
    float dz = z - other.z;
    return dx * dx + dy * dy + dz * dz;
}

inline bool UnkVec3::operator!=(const UnkVec3& other) const {
    return x != other.x || y != other.y || z != other.z;
}

// Horizontal distance
inline float UnkVec3::fn_8001322C(const UnkVec3& other) const {
    float dx = x - other.x;
    float dz = z - other.z;
    return fn_8020A250(dx * dx + dz * dz);
}

// a + b
inline void UnkVec3::fn_8001B204(const UnkVec3& a, const UnkVec3& b) {
    x = a.x + b.x;
    y = a.y + b.y;
    z = a.z + b.z;
}

// a + b * factor
inline void UnkVec3::fn_8001B238(const UnkVec3& a, const UnkVec3& b, float factor) {
    x = a.x + b.x * factor;
    y = a.y + b.y * factor;
    z = a.z + b.z * factor;
}

inline void UnkVec3::fn_8001B26C(const UnkVec3& other) {
    x = other.x;
    y = other.y;
    z = other.z;
}

inline void UnkVec3::fn_8001B288(const UnkVec3& a, float factor) {
    x = a.x * factor;
    y = a.y * factor;
    z = a.z * factor;
}

// Squared length
inline float UnkVec3::fn_8001B2B0() const { return x * x + y * y + z * z; }

// Horizontal vector at a right angle to a
inline void UnkVec3::fn_8001B2CC(const UnkVec3& a) {
    x = -a.z;
    y = 0.0f;
    z = a.x;
}

inline void UnkVec3::operator-=(const UnkVec3& other) {
    x -= other.x;
    y -= other.y;
    z -= other.z;
}

inline bool UnkVec3::operator==(const UnkVec3& other) const {
    return x == other.x && y == other.y && z == other.z;
}

inline void UnkVec3::operator+=(const UnkVec3& other) {
    x += other.x;
    y += other.y;
    z += other.z;
}

// a - b, like fn_80010668
inline void UnkVec3::fn_80027E7C(const UnkVec3& a, const UnkVec3& b) {
    float newX = a.x - b.x;
    float newY = a.y - b.y;
    float newZ = a.z - b.z;
    x = newX;
    y = newY;
    z = newZ;
}

inline UnkVec3 UnkVec3::operator-() const { return UnkVec3(-x, -y, -z); }

inline void UnkVec3::operator+=(float value) {
    x += value;
    y += value;
    z += value;
}

inline void UnkVec3::operator-=(float value) {
    x -= value;
    y -= value;
    z -= value;
}
