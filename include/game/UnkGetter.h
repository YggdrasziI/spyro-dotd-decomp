#ifndef GAME_UNKGETTER_H
#define GAME_UNKGETTER_H

class IKSerializable;

typedef bool (IKSerializable::*UnkBoolGetter)(unsigned long);
typedef int (IKSerializable::*UnkIntGetter)(unsigned long);
typedef float (IKSerializable::*UnkFloatGetter)(unsigned long);

// Method that answers a query.
union UnkGetter {
    UnkGetter() {}
    UnkGetter(UnkBoolGetter getter) { m0Bool = getter; }
    UnkGetter(UnkIntGetter getter) { m0Int = getter; }
    UnkGetter(UnkFloatGetter getter) { m0Float = getter; }
    ~UnkGetter() {}
    // Returns its argument, not *this
    const UnkGetter& operator=(const UnkGetter& other) {
        m0Int = other.m0Int;
        return other;
    }

    UnkBoolGetter m0Bool;
    UnkIntGetter m0Int;
    UnkFloatGetter m0Float;
};

#endif
