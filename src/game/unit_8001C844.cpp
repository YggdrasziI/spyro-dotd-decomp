// Unit 0x8001C844-0x8001ED14: first file of CKGrpFightZone (arrivals and exchanges of enemies,
// points where they appear), then the inline functions of its headers, one block per header.
// Bounds: start: end of CKGrpPoolSquad's inline functions; end: first function of
// CKFightZoneCpnt.
// Real file name unknown.

#include "game/CKChoreography.h"
#include "game/CKGrpFightZone.h"
#include "game/CKGrpSquad.h"
#include "game/UnkCamera.h"
#include "game/UnkCameraManager.h"
#include "game/UnkClassRegistry.h"
#include "game/UnkGame.h"
#include "game/UnkGameGlobal.h"
#include "game/UnkLifeManager.h"
#include "game/UnkTimes.h"

// Asks every squad for all its missing enemies of a place.
void CKGrpFightZone::fn_8001C844(unsigned long place) {
    CKGrpSquad* squad = (CKGrpSquad*)fn_80010BD8()->fn_8001031C();
    while (squad != 0) {
        squad->fn_80013EAC(place);
        squad = (CKGrpSquad*)squad->fn_800100F0();
    }
}

void CKGrpFightZone::fn_8001C8A4() {
    CKGrpSquad* squad = (CKGrpSquad*)fn_80010BD8()->fn_8001031C();
    while (squad != 0) {
        squad->fn_80014EAC();
        squad = (CKGrpSquad*)squad->fn_800100F0();
    }
}

void CKGrpFightZone::fn_8001C8F4() {
    CKGrpSquad* squad = (CKGrpSquad*)fn_80010BD8()->fn_8001031C();
    while (squad != 0) {
        squad->fn_800141F8();
        squad = (CKGrpSquad*)squad->fn_800100F0();
    }
}

// Places the enemies of an arrival; true when there is nothing left to do.
bool CKGrpFightZone::fn_8001C944(UnkFightSpawn& spawn) {
    unsigned char count = spawn.m2;
    while (count--) {
        if (!fn_8001DCEC(spawn.m1)) {
            IKHkEnemy* enemy = spawn.m4->fn_80013434(spawn.m1);
            if (enemy != 0) {
                enemy->vfE0(m70.fn_8000FBF8(spawn.m0).m0, m70.fn_8000FBF8(spawn.m0).mC,
                            m70.fn_8000FBF8(spawn.m0).m18);
                spawn.m2--;
                spawn.m4->m2C.fn_8000FBF8(spawn.m1).m0++;
                spawn.m4->m2C.fn_8000FBF8(spawn.m1).m2--;
                fn_8001E448(spawn.m1, 1);
            } else {
                return false;
            }
        } else {
            spawn.m4->m2C.fn_8000FBF8(spawn.m1).m2 = 0;
            return true;
        }
    }
    return true;
}

// Starts an arrival of enemies.
void CKGrpFightZone::fn_8001CAC8(unsigned char arrival) {
    unsigned char place = m70.fn_8000FBF8(arrival).m19;
    unsigned long count = m70.fn_8000FBF8(arrival).m1A;
    if (!m70.fn_8000FBF8(arrival).m20) {
        CKGrpSquad* squad = m70.fn_8000FBF8(arrival).m1C;
        if (squad == 0) {
            while (count--) {
                squad = fn_8001DE18(place, 1, 0);
                if (squad == 0) {
                    squad = fn_8001DEBC(0);
                }
                squad->m2C.fn_8000FBF8(place).m1++;
            }
        } else {
            squad->m2C.fn_8000FBF8(place).m1 += count;
        }
    } else {
        UnkFightSpawn spawn;
        CKGrpSquad* squad = m70.fn_8000FBF8(arrival).m1C;
        if (squad == 0) {
            while (count--) {
                CKGrpSquad* next = fn_8001DE18(place, 1, 0);
                if (next == 0) {
                    next = fn_8001DEBC(0);
                }
                if (next != squad) {
                    spawn.m4 = next;
                    squad = next;
                    spawn.m0 = arrival;
                    spawn.m1 = place;
                    spawn.m2 = 1;
                    m80.fn_80015560(spawn);
                } else {
                    m80.fn_8001545C().fn_800154B8().m2++;
                }
                squad->m2C.fn_8000FBF8(place).m2++;
            }
        } else {
            spawn.m4 = squad;
            spawn.m0 = arrival;
            spawn.m1 = place;
            spawn.m2 = count;
            m80.fn_80015560(spawn);
            squad->m2C.fn_8000FBF8(place).m2 += count;
        }
    }
}

// Goes on with the arrivals.
void CKGrpFightZone::fn_8001CCCC() {
    UnkPoolIterator<UnkFightSpawn> it = m80.fn_8001545C();
    while (it.fn_8001554C()) {
        if (fn_8001C944(it.fn_800154B8()) == true) {
            m80.fn_800155DC(it);
        } else {
            it.fn_80015538();
        }
    }
}

// Starts an exchange of enemies.
void CKGrpFightZone::fn_8001CD54(unsigned char exchange) {
    switch (m8C.fn_8000FBF8(exchange).m0) {
    case 1:
        if (m8C.fn_8000FBF8(exchange).m4 != 0 && m8C.fn_8000FBF8(exchange).m8 != 0) {
            for (unsigned long i = 0; i < m4C.fn_8000CEAC(); i++) {
                signed char count = UNK_MIN(m8C.fn_8000FBF8(exchange).m4->fn_80014EB0(i),
                                            m8C.fn_8000FBF8(exchange).m8->fn_80014F28(i));
                if (count > 0) {
                    UnkFightMove move;
                    move.m0 = i;
                    move.m1 = count;
                    move.m4 = m8C.fn_8000FBF8(exchange).m4;
                    move.m8 = m8C.fn_8000FBF8(exchange).m8;
                    m98.fn_80015560(move);
                    m8C.fn_8000FBF8(exchange).m4->m2C.fn_8000FBF8(i).m3 -= count;
                    m8C.fn_8000FBF8(exchange).m8->m2C.fn_8000FBF8(i).m3 += count;
                }
            }
        } else if (m8C.fn_8000FBF8(exchange).m4 != 0) {
            for (unsigned long i = 0; i < m4C.fn_8000CEAC(); i++) {
                signed char count = m8C.fn_8000FBF8(exchange).m4->fn_80014EB0(i);
                CKGrpSquad* last = 0;
                while (count--) {
                    CKGrpSquad* squad = fn_8001DE18(i, 1, m8C.fn_8000FBF8(exchange).m4);
                    if (squad != 0) {
                        if (squad != last) {
                            last = squad;
                            UnkFightMove move;
                            move.m0 = i;
                            move.m1 = 1;
                            move.m4 = m8C.fn_8000FBF8(exchange).m4;
                            move.m8 = squad;
                            m98.fn_80015560(move);
                        } else {
                            m98.fn_8001545C().fn_800154B8().m1++;
                        }
                        m8C.fn_8000FBF8(exchange).m4->m2C.fn_8000FBF8(i).m3--;
                        last->m2C.fn_8000FBF8(i).m3++;
                    } else {
                        count = 0;
                    }
                }
            }
        } else {
            for (unsigned long i = 0; i < m4C.fn_8000CEAC(); i++) {
                signed char count = m8C.fn_8000FBF8(exchange).m8->fn_80014F28(i);
                CKGrpSquad* last = 0;
                while (count--) {
                    CKGrpSquad* squad = fn_8001DF48(i, 1, m8C.fn_8000FBF8(exchange).m8);
                    if (squad != 0) {
                        if (squad != last) {
                            last = squad;
                            UnkFightMove move;
                            move.m0 = i;
                            move.m1 = 1;
                            move.m4 = squad;
                            move.m8 = m8C.fn_8000FBF8(exchange).m8;
                            m98.fn_80015560(move);
                        } else {
                            m98.fn_8001545C().fn_800154B8().m1++;
                        }
                        last->m2C.fn_8000FBF8(i).m3--;
                        m8C.fn_8000FBF8(exchange).m8->m2C.fn_8000FBF8(i).m3++;
                    } else {
                        count = 0;
                    }
                }
            }
        }
        break;
    case 0:
        if (m8C.fn_8000FBF8(exchange).m4 != 0 && m8C.fn_8000FBF8(exchange).m8 != 0) {
            unsigned char place = m8C.fn_8000FBF8(exchange).m1;
            signed char most = UNK_MIN(m8C.fn_8000FBF8(exchange).m4->fn_80014EB0(place),
                                       m8C.fn_8000FBF8(exchange).m8->fn_80014F28(place));
            int count = (signed char)UNK_MIN(most, m8C.fn_8000FBF8(exchange).m2);
            if (count > 0) {
                UnkFightMove move;
                move.m0 = place;
                move.m1 = count;
                move.m4 = m8C.fn_8000FBF8(exchange).m4;
                move.m8 = m8C.fn_8000FBF8(exchange).m8;
                m98.fn_80015560(move);
                m8C.fn_8000FBF8(exchange).m4->m2C.fn_8000FBF8(place).m3 -= count;
                m8C.fn_8000FBF8(exchange).m8->m2C.fn_8000FBF8(place).m3 += count;
            }
        } else if (m8C.fn_8000FBF8(exchange).m4 != 0) {
            unsigned char place = m8C.fn_8000FBF8(exchange).m1;
            signed char count = UNK_MIN(m8C.fn_8000FBF8(exchange).m2,
                                        m8C.fn_8000FBF8(exchange).m4->fn_80014EB0(place));
            CKGrpSquad* last = 0;
            while (count--) {
                CKGrpSquad* squad = fn_8001DE18(place, 1, m8C.fn_8000FBF8(exchange).m4);
                if (squad != 0) {
                    if (squad != last) {
                        last = squad;
                        UnkFightMove move;
                        move.m0 = place;
                        move.m1 = 1;
                        move.m4 = m8C.fn_8000FBF8(exchange).m4;
                        move.m8 = squad;
                        m98.fn_80015560(move);
                    } else {
                        m98.fn_8001545C().fn_800154B8().m1++;
                    }
                    m8C.fn_8000FBF8(exchange).m4->m2C.fn_8000FBF8(place).m3--;
                    last->m2C.fn_8000FBF8(place).m3++;
                } else {
                    count = 0;
                }
            }
        } else {
            unsigned char place = m8C.fn_8000FBF8(exchange).m1;
            signed char count = UNK_MIN(m8C.fn_8000FBF8(exchange).m2,
                                        m8C.fn_8000FBF8(exchange).m8->fn_80014F28(place));
            CKGrpSquad* last = 0;
            while (count--) {
                CKGrpSquad* squad = fn_8001DF48(place, 1, m8C.fn_8000FBF8(exchange).m8);
                if (squad != 0) {
                    if (squad != last) {
                        last = squad;
                        UnkFightMove move;
                        move.m0 = place;
                        move.m1 = 1;
                        move.m4 = squad;
                        move.m8 = m8C.fn_8000FBF8(exchange).m8;
                        m98.fn_80015560(move);
                    } else {
                        m98.fn_8001545C().fn_800154B8().m1++;
                    }
                    last->m2C.fn_8000FBF8(place).m3--;
                    m8C.fn_8000FBF8(exchange).m8->m2C.fn_8000FBF8(place).m3++;
                } else {
                    count = 0;
                }
            }
        }
        break;
    }
}

// Goes on with the exchanges.
void CKGrpFightZone::fn_8001D654() {
    UnkPoolIterator<UnkFightMove> it = m98.fn_8001545C();
    while (it.fn_8001554C()) {
        if (fn_8001D6DC(it.fn_800154B8()) == true) {
            m98.fn_800155DC(it);
        } else {
            it.fn_80015538();
        }
    }
}

// Moves the enemies of an exchange; true when there is nothing left to do.
bool CKGrpFightZone::fn_8001D6DC(UnkFightMove& move) {
    unsigned char count = move.m1;
    while (count--) {
        if (fn_8001D7D4(move.m4, move.m8, move.m0) == true) {
            move.m1--;
            move.m4->m2C.fn_8000FBF8(move.m0).m0--;
            move.m4->m2C.fn_8000FBF8(move.m0).m3++;
            move.m8->m2C.fn_8000FBF8(move.m0).m0++;
            move.m8->m2C.fn_8000FBF8(move.m0).m3--;
        } else {
            return false;
        }
    }
    return true;
}

// Moves an enemy from a squad to another.
bool CKGrpFightZone::fn_8001D7D4(CKGrpSquad* from, CKGrpSquad* to, unsigned char place) {
    IKHkEnemy* enemy = (IKHkEnemy*)from->vfB4()->fn_8001031C();
    while (enemy != 0) {
        if (place == enemy->vfF0()->fn_80010558() && fn_80020454()->vf154(enemy) == true) {
            UnkLifeManager* manager = fn_80012678();
            int slot = enemy->vfF0()->fn_80010550();
            if (slot >= 0) {
                from->fn_80015084().m34->fn_8000C8B0()->fn_8000CFC8(slot, false);
            }
            manager->fn_80203A38(enemy, to, from, 0);
            enemy->vfF0()->fn_80010568(-1);
            enemy->vfF0()->fn_8001057C(1);
            enemy->fn_80015134(to);
            return true;
        }
        enemy = (IKHkEnemy*)enemy->fn_800100F0();
    }
    return false;
}

// Places an enemy at one of the points the camera does not see: one of those its squad
// allows, unused for the longest time. False when there is none.
bool CKGrpFightZone::fn_8001D934(IKHkEnemy* enemy) {
    int width;
    unsigned long best;
    float time = 3.4028235e38f;
    bool found = false;
    if (m7C.fn_8001545C().fn_8001554C() == true) {
        UnkPoolIterator<unsigned char> it = m7C.fn_8001545C();
        while (it.fn_8001554C()) {
            unsigned char i = it.fn_800154B8();
            if ((enemy->fn_80015184()->fn_8001ECC0(i) == true && !found) ||
                (m64.fn_8000CE9C(i).m1C < time &&
                 (enemy->fn_80015184()->fn_8001ECC0(i) == true || !found))) {
                best = i;
                time = m64.fn_8000CE9C(i).m1C;
                if (enemy->fn_80015184()->fn_8001ECC0(i) == true) {
                    found = true;
                }
            }
            it.fn_80015538();
        }
        width = fn_80020454()->vf15C();
        unsigned char kind = m64.fn_8000CE9C(best).m18.fn_8001ECE8(3, width);
        enemy->vfE0(m64.fn_8000CE9C(best).m0, m64.fn_8000CE9C(best).mC, kind);
        m64.fn_8000CE9C(best).m1C += 3.0f;
        return true;
    }
    return false;
}

void CKGrpFightZone::fn_8001DB4C(UnkTimes* times) {
    for (unsigned long i = 0; i < m64.fn_8000CEAC(); i++) {
        float time = times->fn_8000CFB0(0);
        m64.fn_8000CE9C(i).m1C -= time;
        if (m64.fn_8000CE9C(i).m1C < 0.0f) {
            m64.fn_8000CE9C(i).m1C = 0.0f;
        }
    }
}

void CKGrpFightZone::fn_8001DC18() {
    for (unsigned long i = 0; i < m64.fn_8000CEAC(); i++) {
        m64.fn_8000CE9C(i).m1C = 0.0f;
    }
}

// True when a squad waits for enemies.
bool CKGrpFightZone::fn_8001DC88() {
    CKGrpSquad* squad = (CKGrpSquad*)fn_80010BD8()->fn_8001031C();
    while (squad != 0) {
        if (squad->fn_80014E3C() == true) {
            return true;
        }
        squad = (CKGrpSquad*)squad->fn_800100F0();
    }
    return false;
}

// True when the place, or the zone, has had all its enemies.
bool CKGrpFightZone::fn_8001DCEC(unsigned char place) {
    bool full = false;
    if (m4C.fn_8000CE9C(place).m6 >= 0 &&
        m4C.fn_8000CE9C(place).m8 >= m4C.fn_8000CE9C(place).m6) {
        full = true;
    }
    if (m84 >= 0 && m88 >= m84) {
        return true;
    }
    return full;
}

void CKGrpFightZone::fn_8001DD98() {
    for (unsigned long i = 0; i < m4C.fn_8000CEAC(); i++) {
        m4C.fn_8000CE9C(i).m8 = 0;
        m4C.fn_8000CE9C(i).mC = 0;
    }
    m88 = 0;
}

// Squad with room for a number of enemies, or with the most room.
CKGrpSquad* CKGrpFightZone::fn_8001DE18(unsigned char place, unsigned char count,
                                        CKGrpSquad* except) {
    CKGrpSquad* squad;
    CKGrpSquad* best = 0;
    unsigned long most = 0;
    for (unsigned long i = 0; i < m40.fn_8000CEAC(); i++) {
        squad = m40.fn_8000CE9C(i);
        if (squad != except) {
            unsigned long room = squad->fn_80014F28(place);
            if (room >= count) {
                return squad;
            }
            if (room > most) {
                best = squad;
                most = room;
            }
        }
    }
    return best;
}

// First squad other than this one.
CKGrpSquad* CKGrpFightZone::fn_8001DEBC(CKGrpSquad* except) {
    CKGrpSquad* squad = 0;
    if (m40.fn_8000CEAC() != 0) {
        squad = m40.fn_8000CE9C(0);
    }
    if (squad == except && m40.fn_8000CEAC() > 1) {
        squad = m40.fn_8000CE9C(1);
    }
    return squad;
}

// Squad with a number of enemies to give, or with the most.
CKGrpSquad* CKGrpFightZone::fn_8001DF48(unsigned char place, unsigned char count,
                                        CKGrpSquad* except) {
    CKGrpSquad* squad;
    CKGrpSquad* best = 0;
    int most = 0;
    unsigned long i = m40.fn_8000CEAC();
    while (i--) {
        squad = m40.fn_8000CE9C(i);
        if (squad != except) {
            int number = squad->fn_80014EB0(place);
            if (number >= count) {
                return squad;
            }
            if (number > most) {
                best = squad;
                most = number;
            }
        }
    }
    return best;
}

// Looks for the points that can be used now, from a random one.
void CKGrpFightZone::fn_8001DFEC() {
    m7C.fn_8000FDE4();
    unsigned long count = m64.fn_8000CEAC();
    if (count != 0) {
        int width;
        unsigned long i = (count * fn_8020A24C()) >> 15;
        UnkCameraManager* camera = fn_80010B1C();
        UnkVec3 position(camera->fn_80010B8C());
        UnkVec3 direction(camera->fn_8001ED04());
        direction -= position;
        direction.fn_8001069C();
        float angle = 1.5f * camera->fn_8001ED0C();
        float limit = fn_8038F724(0.01745329f * angle / 2.0f);
        unsigned long left = count;
        while (left != 0) {
            UnkVec3 offset;
            offset.fn_80010668(m64.fn_8000CE9C(i).m0, position);
            float distance = offset.fn_8001069C();
            width = fn_80020454()->vf15C();
            m64.fn_8000CE9C(i).m18.fn_8001ECE8(3, width);
            switch (m64.fn_8000CE9C(i).m18.fn_8001ECE8(0, 3)) {
            case 0: // always
                m7C.fn_80015560(i);
                left--;
                i++;
                break;
            case 1: // out of the view
                if (offset.fn_8001576C(direction) < limit) {
                    m7C.fn_80015560(i);
                }
                left--;
                i++;
                break;
            case 2: // in the view, far enough and facing the camera
                if (distance > 2.5f && offset.fn_8001576C(m64.fn_8000CE9C(i).mC) < -0.7f &&
                    offset.fn_8001576C(direction) >= limit) {
                    m7C.fn_80015560(i);
                }
                left--;
                i++;
                break;
            case 3: // one or the other
                if (offset.fn_8001576C(direction) < limit ||
                    (distance > 2.5f && offset.fn_8001576C(m64.fn_8000CE9C(i).mC) < -0.7f &&
                     offset.fn_8001576C(direction) >= limit)) {
                    m7C.fn_80015560(i);
                }
                left--;
                i++;
                break;
            case 4: // in the view
                if (offset.fn_8001576C(direction) > limit) {
                    m7C.fn_80015560(i);
                }
                left--;
                i++;
                break;
            }
            if (i >= count) {
                i = 0;
            }
        }
        if (m7C.fn_8001EC70() == 0) {
            unsigned long rest = count;
            i = count * (fn_8020A24C() / 32767.0f);
            while (rest != 0) {
                m7C.fn_80015560(i);
                rest--;
                i++;
                if (i >= count) {
                    i = 0;
                }
            }
        }
    }
}

// Counts the enemies taken; returns the number of them within the maximums.
int CKGrpFightZone::fn_8001E448(unsigned long place, int count) {
    int taken = count;
    m88 += count;
    if (m84 != -1 && m88 >= m84) {
        taken = count + (m84 - m88);
        m88 = m84;
    }
    UnkGroupPlace& data = m4C.fn_8000CE9C(place);
    data.m8 += count;
    if (data.m6 != -1 && data.m8 >= data.m6) {
        taken = count + (data.m6 - data.m8);
        data.m8 = data.m6;
    }
    return taken;
}
