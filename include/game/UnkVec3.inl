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
