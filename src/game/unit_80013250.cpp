// Unit 0x80013250-0x8001576C: CKGrpSquad (fourth and last part: the enemies of the group),
// then the inline functions of its headers, one block per header.
// Bounds: no static initializer. Start: first function after the inline functions of the
// previous unit. End: the last inline function called from this unit; the functions of
// UnkVec3 and UnkMatrix after it are only called from later units.
// Real file name unknown.

#include "game/CKGrpSquad.h"
#include "game/CKChoreography.h"
#include "game/CKGrpPoolSquad.h"
#include "game/UnkClassRegistry.h"
#include "game/UnkLifeManager.h"
#include "game/UnkTimes.h"

// Takes a free enemy from the pool of a place.
IKHkEnemy* CKGrpSquad::fn_80013250(unsigned char place) {
    if (fn_80014FA0(place).m0 == 0) {
        return 0;
    }
    UnkLifeManager* manager = fn_80012678();
    IKHkEnemy* enemy = 0;
    if (fn_8000E0D0()->fn_80020B2C() == true) {
        enemy = (IKHkEnemy*)fn_80014FD4(place)->vfB4()->fn_8001031C();
        while (enemy != 0 && !enemy->vfDC(this)) {
            enemy = enemy->fn_80015114();
        }
        if (enemy != 0) {
            enemy->vfCC();
            manager->fn_80203A38(enemy, this, fn_80014FD4(place), 0);
            manager->fn_80203C38(enemy, true, this);
            enemy->fn_80015124(place);
        }
    }
    return enemy;
}

// Gives an enemy back to the pool of its place.
void CKGrpSquad::fn_8001338C(unsigned char place, IKHkEnemy* enemy) {
    UnkLifeManager* manager = fn_80012678();
    enemy->vfD4();
    manager->fn_80203A38(enemy, fn_80014FD4(place), this, 0);
    manager->fn_80203C38(enemy, false, fn_80014FD4(place));
}

// Takes an enemy for a place and prepares it.
IKHkEnemy* CKGrpSquad::fn_80013434(unsigned char place) {
    IKHkEnemy* enemy = fn_80013250(place);
    if (enemy == 0) {
        return 0;
    }
    enemy->fn_8001512C(fn_80014FA0(place).m0->fn_80015194(fn_80014FA0(place).m4));
    enemy->vfF0()->fn_8001542C(place);
    enemy->vfF0()->fn_80010568(-1);
    enemy->vfF0()->fn_8001057C(1);
    enemy->vfF0()->fn_80010570(m64->fn_800107B8());
    enemy->vfF0()->fn_80010574(m64->fn_800107C0());
    enemy->fn_80015134(this);
    enemy->fn_8001084C()->fn_80015440(false);
    enemy->vfD0();
    return enemy;
}

// Frees the slot of an enemy and gives the enemy back.
void CKGrpSquad::fn_800135A0(IKHkEnemy* enemy) {
    unsigned char place = enemy->vfF0()->fn_80010558();
    int slot = enemy->vfF0()->fn_80010550();
    if (slot >= 0) {
        m58.fn_8000FBF8(m55).m34->fn_8000C8B0()->fn_8000CFC8(slot, false);
    }
    fn_8001338C(place, enemy);
    enemy->fn_8001512C(0);
    enemy->fn_80015134(0);
    enemy->fn_8001513C(true);
    enemy->fn_8001084C()->fn_80015440(true);
    enemy->vfD8();
}

// Gives all the enemies back.
void CKGrpSquad::fn_8001369C() {
    IKHkEnemy* enemy = (IKHkEnemy*)vfB4()->fn_8001031C();
    while (enemy != 0) {
        IKHkEnemy* next = (IKHkEnemy*)enemy->fn_800100F0();
        if (!enemy->fn_80015150()) {
            m2C.fn_8000FBF8(enemy->vfF0()->fn_80010558()).m0--;
            fn_80014FA0(enemy->vfF0()->fn_80010558()).m8--;
            fn_8000E0D0()->m88--;
        }
        fn_800135A0(enemy);
        enemy = next;
    }
}

// Gives back the enemies that are finished and counts the beaten ones.
void CKGrpSquad::fn_80013798() {
    IKHkEnemy* enemy = (IKHkEnemy*)vfB4()->fn_8001031C();
    while (enemy != 0) {
        IKHkEnemy* next = (IKHkEnemy*)enemy->fn_800100F0();
        if (enemy->fn_8001515C() == true) {
            if (!enemy->fn_80015150()) {
                if (!enemy->fn_80015168()) {
                    fn_80014FA0(enemy->vfF0()->fn_80010558()).m8--;
                    enemy->fn_8001513C(true);
                    fn_8000E0D0()->m88--;
                } else {
                    m68.fn_80271FF4(this);
                    fn_8000E0D0()->mB4.fn_80271FF4(this);
                    fn_8000E0D0()->fn_80015098(enemy->vfF0()->fn_80010558());
                    mA4++;
                    mA8.fn_8000FBF8(enemy->vfF0()->fn_80010558())++;
                }
                fn_8000E0A8()->vf168(enemy);
                enemy->fn_80015174(true);
                enemy->fn_8001084C()->fn_80015440(true);
                m2C.fn_8000FBF8(enemy->vfF0()->fn_80010558()).m0--;
                fn_800135A0(enemy);
            } else {
                fn_800135A0(enemy);
            }
        }
        enemy = next;
    }
}

// Places the enemies that the choreography asks for; the missing ones wait in m1.
void CKGrpSquad::fn_8001399C() {
    for (unsigned long i = 0; i < fn_8000F57C(); i++) {
        unsigned long count = fn_800140AC(i);
        while (count != 0) {
            if (!fn_8000E0D0()->fn_8001DCEC(i)) {
                IKHkEnemy* enemy = fn_80013434(i);
                if (enemy != 0) {
                    fn_80014CF0(enemy);
                    fn_8001500C(i);
                    count--;
                    m2C.fn_8000FBF8(i).m0++;
                } else {
                    m2C.fn_8000FBF8(i).m1 += count;
                    count = 0;
                }
            } else {
                count = 0;
                m2C.fn_8000FBF8(i).m1 = 0;
            }
        }
    }
}

// Runs the delays of m50.
void CKGrpSquad::fn_80013AB0(UnkTimes* times) {
    UnkPoolIterator it = m50.fn_8001545C();
    while (it.fn_8001554C()) {
        UnkSquadSpawn& spawn = it.fn_800154B8();
        spawn.m4 -= times->fn_8000CFB0(0);
        if (spawn.m4 <= 0.0f) {
            switch (spawn.m0) {
            case 1:
                fn_80013EAC(spawn.m1);
                break;
            case 2:
                fn_80013FA8(spawn.m1);
                break;
            case 3:
                fn_80014024(spawn.m1, spawn.m8);
                break;
            }
            m50.fn_800155DC(it);
        } else {
            it.fn_80015538();
        }
    }
}

// Slot of the choreography with its rank
struct UnkSlotRank {
    UnkSlotRank() {}
    ~UnkSlotRank() {}
    static int fn_80013E88(const void* a, const void* b) {
        return ((const UnkSlotRank*)a)->m4 - ((const UnkSlotRank*)b)->m4;
    }
    UnkSlotRank(const UnkSlotRank& other) {
        m0 = other.m0;
        m4 = other.m4;
    }

    unsigned long m0;
    unsigned char m4;
};

// Places the waiting enemies in the free slots, in order of rank.
void CKGrpSquad::fn_80013BCC() {
    if (m98 >= m58.fn_8000FBF8(m55).m4C) {
        unsigned long count = m58.fn_8000FBF8(m55).m34->fn_8000C8B0()->fn_8000CFC0();
        UnkSlotRank rank;
        UnkVector<UnkSlotRank, 1> ranks;
        ranks.fn_8000D9A8();
        unsigned long i;
        for (i = 0; i < count; i++) {
            UnkChoreoSlot& slot = m58.fn_8000FBF8(m55).m34->fn_8000C8B0()->fn_80015450(i);
            rank.m0 = i;
            rank.m4 = slot.m19;
            ranks.fn_8000D9EC(rank);
        }
        ranks.fn_80015394(UnkSlotRank::fn_80013E88);
        for (i = 0; i < count; i++) {
            UnkChoreoSlot& slot =
                m58.fn_8000FBF8(m55).m34->fn_8000C8B0()->fn_80015450(ranks.fn_8000FBF8(i).m0);
            if (!slot.m1A && slot.m18 < m2C.fn_8000D9E4() && m2C.fn_8000FBF8(slot.m18).m1 != 0 &&
                !fn_8000E0D0()->fn_8001DCEC(slot.m18)) {
                IKHkEnemy* enemy = fn_80013434(slot.m18);
                if (enemy != 0) {
                    slot.m1A = true;
                    enemy->vfF0()->fn_80010568(ranks.fn_8000FBF8(i).m0);
                    if (!fn_8000E0D0()->fn_8001D934(enemy)) {
                        fn_80014CF0(enemy);
                    }
                    fn_8001500C(slot.m18);
                    m2C.fn_8000FBF8(slot.m18).m1--;
                    m2C.fn_8000FBF8(slot.m18).m0++;
                    mB4.fn_8000CE9C(slot.m18) = 0;
                    if (m2C.fn_8000FBF8(slot.m18).m1 == 0) {
                        mC0.fn_8000CE9C(slot.m18) = 1;
                    }
                }
            }
        }
        ranks.fn_800153BC();
    }
}

// Asks for all the missing enemies of a place.
void CKGrpSquad::fn_80013EAC(unsigned long place) {
    unsigned char wanted = fn_800140AC(place);
    if ((signed char)wanted > fn_80014EB0(place)) {
        UnkGroupPlace& data = fn_8000E0D0()->fn_80015090(place);
        if ((data.m6 == -1 || (short)data.m8 < data.m6) &&
            (fn_8000E0D0()->fn_800150C8() == -1 ||
             fn_8000E0D0()->fn_800150D0() < fn_8000E0D0()->fn_800150C8())) {
            m2C.fn_8000FBF8(place).m1 += (unsigned char)((signed char)wanted - fn_80014EB0(place));
        }
    }
}

// Asks for one enemy.
void CKGrpSquad::fn_80013FA8(unsigned long place) {
    unsigned char wanted = fn_800140AC(place);
    if ((signed char)wanted > fn_80014EB0(place)) {
        m2C.fn_8000FBF8(place).m1++;
    }
}

// Asks for a number of enemies.
void CKGrpSquad::fn_80014024(unsigned long place, int count) {
    unsigned char wanted = fn_800140AC(place);
    if ((signed char)wanted > fn_80014EB0(place)) {
        m2C.fn_8000FBF8(place).m1 += count;
    }
}

// Number of slots of a place in the current choreography key.
unsigned long CKGrpSquad::fn_800140AC(unsigned char place) {
    CKChoreoKey* key = m58.fn_8000FBF8(m55).m34->fn_8000C8B0();
    unsigned long count = 0;
    if (key != 0) {
        unsigned long i = key->fn_8000CFC0();
        while (i--) {
            if (place == key->fn_800105BC(i)) {
                count++;
            }
        }
    }
    return count;
}

// Number of free slots of a place.
unsigned long CKGrpSquad::fn_80014148(unsigned char place) {
    CKChoreoKey* key = m58.fn_8000FBF8(m55).m34->fn_8000C8B0();
    unsigned long count = 0;
    if (key != 0) {
        unsigned long i = key->fn_8000CFC0();
        while (i--) {
            if (place == key->fn_800105BC(i) && !key->fn_8000CFFC(i)) {
                count++;
            }
        }
    }
    return count;
}

#define ITEM(i) m44.fn_8000FBF8(m58.fn_8000FBF8(m55).m1C).m0.fn_8000FBF8(i)
#define ACTIVE(i) mB4.fn_8000CE9C(i)
#define DELAY(i, m) ITEM(i).m.fn_8000CE9C(fn_8000E0D0()->fn_800150D8())

// Asks for new enemies, at once or after a delay, as the items of the state say.
void CKGrpSquad::fn_800141F8() {
    if (fn_80015044() == true) {
        for (unsigned long i = 0; i < fn_8000F57C(); i++) {
            switch (ITEM(i).m0) {
            case 0:
                break;
            case 1:
                if (fn_80014EB0(i) <= ITEM(i).m1) {
                    float first = DELAY(i, m4);
                    float next = DELAY(i, m10);
                    if ((ACTIVE(i) == 1 && first > 0.0f && first < 3600.0f) ||
                        (ACTIVE(i) == 0 && next > 0.0f && next < 3600.0f)) {
                        UnkSquadSpawn spawn;
                        spawn.m0 = 1;
                        spawn.m1 = i;
                        if (ACTIVE(i) == 1) {
                            spawn.m4 = DELAY(i, m4);
                        } else {
                            spawn.m4 = DELAY(i, m10);
                        }
                        bool found = false;
                        UnkPoolIterator it = m50.fn_8001545C();
                        while (it.fn_8001554C()) {
                            UnkSquadSpawn other;
                            other = it.fn_800154B8();
                            if (other.m1 == i) {
                                found = true;
                            }
                            it.fn_80015538();
                        }
                        if (!found) {
                            UnkGroupPlace& data = fn_8000E0D0()->fn_80015090(i);
                            int maximum = fn_8000E0D0()->fn_800150C8();
                            int count = fn_8000E0D0()->fn_800150D0();
                            if ((data.m6 == -1 || (short)data.m8 < data.m6) &&
                                (fn_8000E0D0()->fn_800150C8() == -1 ||
                                 fn_8000E0D0()->fn_800150D0() < fn_8000E0D0()->fn_800150C8()) &&
                                fn_80014148(i) != 0) {
                                m50.fn_80015560(spawn);
                                ACTIVE(i) = 0;
                            }
                        }
                    } else if ((ACTIVE(i) == 1 && 3600.0f != first && -1.0f != first) ||
                               (ACTIVE(i) == 0 && 3600.0f != next && -1.0f != next)) {
                        fn_80013EAC(i);
                        ACTIVE(i) = 0;
                    }
                }
                break;
            case 2:
                if (fn_80014F28(i)) {
                    float first = DELAY(i, m4);
                    float next = DELAY(i, m10);
                    if ((ACTIVE(i) == 1 && first > 0.0f && first < 3600.0f) ||
                        (ACTIVE(i) == 0 && next > 0.0f && next < 3600.0f)) {
                        UnkSquadSpawn spawn;
                        spawn.m0 = 2;
                        spawn.m1 = i;
                        if (ACTIVE(i) == 1) {
                            spawn.m4 = DELAY(i, m4);
                        } else {
                            spawn.m4 = DELAY(i, m10);
                        }
                        bool found = false;
                        UnkPoolIterator it = m50.fn_8001545C();
                        while (it.fn_8001554C()) {
                            UnkSquadSpawn other;
                            other = it.fn_800154B8();
                            if (other.m1 == i) {
                                found = true;
                            }
                            it.fn_80015538();
                        }
                        if (!found) {
                            UnkGroupPlace& data = fn_8000E0D0()->fn_80015090(i);
                            if ((data.m6 == -1 || (short)data.m8 < data.m6) &&
                                (fn_8000E0D0()->fn_800150C8() == -1 ||
                                 fn_8000E0D0()->fn_800150D0() < fn_8000E0D0()->fn_800150C8()) &&
                                fn_80014148(i) != 0) {
                                m50.fn_80015560(spawn);
                                ACTIVE(i) = 0;
                            }
                        }
                    } else if ((ACTIVE(i) == 1 && 3600.0f != first && -1.0f != first) ||
                               (ACTIVE(i) == 0 && 3600.0f != next && -1.0f != next)) {
                        fn_80013FA8(i);
                        ACTIVE(i) = 0;
                    }
                }
                break;
            case 3:
                if (fn_80014F28(i)) {
                    float first = DELAY(i, m4);
                    float next = DELAY(i, m10);
                    if ((ACTIVE(i) == 1 && first > 0.0f && first < 3600.0f) ||
                        (ACTIVE(i) == 0 && next > 0.0f && next < 3600.0f)) {
                        UnkSquadSpawn spawn;
                        spawn.m0 = 3;
                        spawn.m1 = i;
                        if (ACTIVE(i) == 1) {
                            spawn.m4 = DELAY(i, m4);
                        } else {
                            spawn.m4 = DELAY(i, m10);
                        }
                        spawn.m8 = ITEM(i).m1C;
                        bool found = false;
                        UnkPoolIterator it = m50.fn_8001545C();
                        while (it.fn_8001554C()) {
                            UnkSquadSpawn other;
                            other = it.fn_800154B8();
                            if (other.m1 == i) {
                                found = true;
                            }
                            it.fn_80015538();
                        }
                        if (!found) {
                            UnkGroupPlace& data = fn_8000E0D0()->fn_80015090(i);
                            if ((data.m6 == -1 || (short)data.m8 < data.m6) &&
                                (fn_8000E0D0()->fn_800150C8() == -1 ||
                                 fn_8000E0D0()->fn_800150D0() < fn_8000E0D0()->fn_800150C8()) &&
                                fn_80014148(i) != 0) {
                                m50.fn_80015560(spawn);
                            }
                            ACTIVE(i) = 0;
                        }
                    } else if ((ACTIVE(i) == 1 && 3600.0f != first && -1.0f != first) ||
                               (ACTIVE(i) == 0 && 3600.0f != next && -1.0f != next)) {
                        fn_80014024(i, ITEM(i).m1C);
                        ACTIVE(i) = 0;
                    }
                }
                break;
            }
        }
    }
}

void CKGrpSquad::fn_80014CF0(IKHkEnemy* enemy) {
    fn_8000E0D8(enemy);
    UnkVec3 position(enemy->vfF0()->fn_80015434());
    UnkVec3 direction(enemy->vfF0()->fn_80015438());
    enemy->vfE0(position, direction, 0);
}

void CKGrpSquad::fn_80014D9C() {
    for (unsigned long i = 0; i < fn_8000F57C(); i++) {
        m2C.fn_8000FBF8(i).m0 = 0;
        m2C.fn_8000FBF8(i).m1 = 0;
        m2C.fn_8000FBF8(i).m2 = 0;
        m2C.fn_8000FBF8(i).m3 = 0;
    }
    m50.fn_8000FDE4();
}

// True when enemies are waiting.
bool CKGrpSquad::fn_80014E3C() {
    for (unsigned long i = 0; i < fn_8000F57C(); i++) {
        if (m2C.fn_8000FBF8(i).m1 != 0) {
            return true;
        }
    }
    return false;
}

void CKGrpSquad::fn_80014EAC() { fn_8001399C(); }

// Number of enemies of a place, the waiting ones included.
signed char CKGrpSquad::fn_80014EB0(unsigned long place) {
    return m2C.fn_8000FBF8(place).m0 + m2C.fn_8000FBF8(place).m1 + m2C.fn_8000FBF8(place).m2 +
           m2C.fn_8000FBF8(place).m3;
}

// Number of missing enemies of a place.
unsigned char CKGrpSquad::fn_80014F28(unsigned long place) {
    unsigned char wanted = fn_800140AC(place);
    signed char count = fn_80014EB0(place);
    if ((signed char)wanted < count) {
        return 0;
    }
    return wanted - count;
}

// Stand-in, not in the DOL: the original unit keeps the only copies of these two inline
// functions and calls neither, so a function that the linker strips called them.
void UnkStripped80014FA0(CKGrpSquad* squad, IKHkEnemy* enemy) {
    squad->fn_80015084();
    enemy->fn_80015184();
}
