// Unit 0x80022BD0-0x80024524: CKS08FightZoneCpnt, then the inline functions of its headers,
// one block per header. The static initializer (0x800244A0) comes last, with UnkFloat2.h.
// Bounds: start: first function that the static initializer registers; end: the static
// initializer is the last function of the unit.
// Real file name unknown.

#include "game/CKS08FightZoneCpnt.h"
#include "game/CKGrpFightZone.h"
#include "game/CKGrpS08Enemy.h"
#include "game/CKGrpSquad.h"
#include "game/CKHkContextualMeca.h"
#include "game/CKHkS08CristalReceiver.h"
#include "game/CKHkS08CrumblyZoneMultiState.h"
#include "game/CKHkS08FogHorn.h"
#include "game/UnkClassRegistry.h"
#include "game/UnkFloat2.h"
#include "game/UnkGame.h"
#include "game/UnkGameGlobal.h"
#include "game/UnkTimes.h"
#include "game/UnkZoneTarget.h"

static void* fn_80022BD0() { return new (1) CKS08FightZoneCpnt; }

static void fn_80022C04(void* object) { delete (CKS08FightZoneCpnt*)object; }

static void* fn_80022C24(int count, unsigned short* size) {
    if (size != 0) {
        *size = sizeof(CKS08FightZoneCpnt);
    }
    return new (1) CKS08FightZoneCpnt[count];
}

static void fn_80022C88(void* objects) { delete[] (CKS08FightZoneCpnt*)objects; }

static UnkClassEntry lbl_805CC7C8(6, 69, 25, fn_80022BD0, fn_80022C04, fn_80022C24, fn_80022C88,
                                  "CKS08FightZoneCpnt");

void CKS08FightZoneCpnt::vf14() { CKFightZoneCpnt::vf14(); }

int CKS08FightZoneCpnt::vf28(int mode) {
    CKFightZoneCpnt::vf28(mode);
    return 1;
}

// Stand-in, not in the DOL: it places the functions of m30 and m98 that give the size and an
// element before those of m64, which vf2C uses first.
IKHook* UnkStrippedVectors(UnkVector<UnkZoneTarget*, 1>* targets,
                           UnkVector<CKHkS08CrumblyZoneMultiState*, 1>* zones) {
    if (targets->fn_8000D9E4() != 0) {
        return targets->fn_8000FBF8(0);
    }
    if (zones->fn_8000D9E4() != 0) {
        return zones->fn_8000FBF8(0);
    }
    return 0;
}

int CKS08FightZoneCpnt::vf2C(UnkStream* stream, int mode) {
    unsigned long targets;
    unsigned long receivers;
    unsigned long flags;
    unsigned long zones;
    unsigned long i;
    CKFightZoneCpnt::vf2C(stream, mode);
    stream->fn_8000DCE4(&m18, 1);
    stream->fn_8000DCE4(&m1C, 1);
    stream->fn_8000DD78(&m20, 1);
    stream->fn_8000DD78(m24, 3);
    targets = m30.fn_8000D9E4();
    stream->fn_8000DD78(&targets, 1);
    for (i = 0; i < targets; i++) {
        stream->fn_80024304(m30.fn_8000FBF8(i));
    }
    stream->fn_8000DD78(&m3C, 1);
    stream->fn_8000DCE4(&mC, 1);
    stream->fn_8002436C(&m10, 1);
    stream->fn_8000DCE4(&m40, 1);
    stream->fn_8000DCE4(&m48, 1);
    stream->fn_80024304(m4C);
    stream->fn_8000DD78(&m58, 1);
    receivers = m64.fn_8000D9E4();
    stream->fn_8000DD78(&receivers, 1);
    for (i = 0; i < receivers; i++) {
        stream->fn_80024304(m64.fn_8000FBF8(i));
    }
    flags = m70.fn_8000CEAC();
    stream->fn_8000DD78(&flags, 1);
    for (i = 0; i < flags; i++) {
        stream->fn_8002436C(&m70.fn_8000CE9C(i), 1);
    }
    zones = m98.fn_8000D9E4();
    stream->fn_8000DD78(&zones, 1);
    for (i = 0; i < zones; i++) {
        stream->fn_80024304(m98.fn_8000FBF8(i));
    }
    flags = m7C.fn_8000CEAC();
    stream->fn_8000DD78(&flags, 1);
    for (i = 0; i < flags; i++) {
        stream->fn_8002436C(&m7C.fn_8000CE9C(i), 1);
    }
    flags = m88.fn_8000CEAC();
    stream->fn_8000DD78(&flags, 1);
    for (i = 0; i < flags; i++) {
        stream->fn_8002436C(&m88.fn_8000CE9C(i), 1);
    }
    stream->fn_80024304(m50);
    stream->fn_8000DCE4(&m60, 1);
    stream->fn_80024304(m54);
    stream->fn_8002436C(&mAC, 1);
    return 1;
}

int CKS08FightZoneCpnt::vf30(UnkStream* stream, int mode) {
    unsigned long targets;
    unsigned long receivers;
    unsigned long flags;
    unsigned long zones;
    unsigned long i;
    CKFightZoneCpnt::vf30(stream, mode);
    stream->fn_8000D714(&m4, 1);
    stream->fn_8000CEDC(&m18, 1);
    stream->fn_8000CEDC(&m1C, 1);
    stream->fn_8000D714(&m20, 1);
    stream->fn_8000D714(m24, 3);
    if (!m30.fn_8000D994()) {
        m30.fn_8000D9A8();
    }
    stream->fn_8000D714(&targets, 1);
    for (i = 0; i < targets; i++) {
        m30.fn_80018E5C();
        stream->fn_8000CF50(&m30.fn_8000FBF8(i));
    }
    stream->fn_8000D714(&m3C, 1);
    stream->fn_8000CEDC(&mC, 1);
    stream->fn_80012684(&m10, 1);
    stream->fn_8000CEDC(&m40, 1);
    stream->fn_8000CEDC(&m48, 1);
    stream->fn_8000CF50(&m4C);
    stream->fn_8000D714(&m58, 1);
    stream->fn_8000D714(&receivers, 1);
    if (!m64.fn_8000D994()) {
        m64.fn_8000D9A8();
    }
    for (i = 0; i < receivers; i++) {
        m64.fn_80018E5C();
        stream->fn_8000CF50(&m64.fn_8000FBF8(i));
    }
    m70.fn_8000CE60();
    stream->fn_8000D714(&flags, 1);
    for (i = 0; i < flags; i++) {
        bool flag;
        stream->fn_80012684(&flag, 1);
        m70.fn_80021E38(flag);
    }
    if (!m98.fn_8000D994()) {
        m98.fn_8000D9A8();
    }
    stream->fn_8000D714(&zones, 1);
    for (i = 0; i < zones; i++) {
        m98.fn_80018E5C();
        stream->fn_8000CF50(&m98.fn_8000FBF8(i));
    }
    m7C.fn_8000CE60();
    stream->fn_8000D714(&flags, 1);
    for (i = 0; i < flags; i++) {
        bool flag;
        stream->fn_80012684(&flag, 1);
        m7C.fn_80021E38(flag);
    }
    m88.fn_8000CE60();
    stream->fn_8000D714(&flags, 1);
    for (i = 0; i < flags; i++) {
        bool flag;
        stream->fn_80012684(&flag, 1);
        m88.fn_80021E38(flag);
    }
    stream->fn_8000CF50(&m50);
    stream->fn_8000CEDC(&m60, 1);
    stream->fn_8000CF50(&m54);
    stream->fn_80012684(&mAC, 1);
    return 1;
}

int CKS08FightZoneCpnt::vf34(int mode) {
    CKFightZoneCpnt::vf34(mode);
    return 1;
}

// The fight starts.
void CKS08FightZoneCpnt::vf5C() {
    m44 = 0.0f;
    if (m4 == 1 || m4 == 2) {
        m5C = 0;
        if (m4C == 0 && m50 == 0) {
            return;
        }
    } else if (m4 == 5 && mAC) {
        UnkGame* game = fn_80010544(-1);
        float total = 0.0f;
        unsigned long count = m98.fn_8000D9E4();
        for (unsigned long i = 0; i < count; i++) {
            if (m98.fn_8000FBF8(i) != 0 && m98.fn_8000FBF8(i)->vfC(0x3582)) {
                total += m98.fn_8000FBF8(i)->fn_801D7A28();
            }
        }
        game->fn_8018EEEC(total);
        game->fn_8018EF44(total);
        game->fn_8018EF9C(total);
        game->fn_8018EE68();
    }
}

void CKS08FightZoneCpnt::vf64() {
    m94 = 0;
    mA4 = m30.fn_8000D9E4() == 0;
    mA8 = 0;
}

bool CKS08FightZoneCpnt::fn_800234CC(IKHkEnemy* enemy) { return false; }

void CKS08FightZoneCpnt::vf54(CKGrpSquad* group) {}

void CKS08FightZoneCpnt::vf58(CKGrpSquad* group) {}

// Tells whether the fight is over.
void CKS08FightZoneCpnt::vf60(UnkTimes* times) {
    if (m4 == 3 && m40 > 0.0f && !m8->fn_800243C4()) {
        CKGrpS08Enemy* enemies = (CKGrpS08Enemy*)fn_80010544(-1)->fn_80010534();
        if (enemies->fn_80024410()->m0 == true) {
            m44 += times->fn_8000CFB0(0);
        }
        if (m44 >= m40) {
            m44 = 0.0f;
            enemies->fn_80018598();
        }
    } else if (m4 == 1) {
        if (m4C == 0 && m50 == 0) {
            goto end;
        }
        float progress = 0.0f;
        if (m4C != 0) {
            progress = m4C->fn_8012E364();
        } else if (m50 != 0) {
            progress = m50->fn_8014421C(0);
        }
        if (progress >= m60) {
            unsigned long count = m8->fn_800243CC();
            for (unsigned long i = 0; i < count; i++) {
                if (m8->fn_800243D4(i)->fn_80024418()) {
                    m8->fn_800243D4(i)->fn_8000E8B8(1);
                }
            }
        }
        fn_80010544(-1)->fn_80010534();
        if (progress >= 1.0f && !m8->fn_800243C4()) {
            ((CKGrpS08Enemy*)fn_80010544(-1)->fn_80010534())->fn_80018598();
        }
    } else if (m4 == 2) {
        fn_80010544(-1)->fn_80010534();
        float progress = 0.0f;
        if (m4C != 0) {
            progress = m4C->fn_8012E364();
        } else if (m50 != 0) {
            progress = m50->fn_8014421C(0);
        }
        if (!m8->fn_800243C4()) {
            if (progress >= 1.0f ||
                (m4C == 0 && m50 == 0 && m54 != 0 && m8->fn_800150C8() != -1 &&
                 m8->fn_800243FC() >= m8->fn_800150C8())) {
                ((CKGrpS08Enemy*)fn_80010544(-1)->fn_80010534())->fn_80018598();
            }
        }
    } else if (m4 == 4 && !m8->fn_800243C4()) {
        unsigned long count = m64.fn_8000D9E4();
        unsigned long i;
        bool found = false;
        for (i = 0; i < count; i++) {
            if (!m64.fn_8000FBF8(i)->fn_80133FB0(0)) {
                found = true;
                break;
            }
        }
        if (!found) {
            ((CKGrpS08Enemy*)fn_80010544(-1)->fn_80010534())->fn_80018598();
        }
    } else if ((m4 == 6 || m4 == 0) && !m8->fn_800243C4()) {
        if (m8->fn_800150C8() != -1 && m8->fn_800243FC() >= m8->fn_800150C8()) {
            ((CKGrpS08Enemy*)fn_80010544(-1)->fn_80010534())->fn_80018598();
        }
    } else if (m4 == 5 && mAC) {
        UnkGame* game = fn_80010544(-1);
        float total = 0.0f;
        unsigned long count = m98.fn_8000D9E4();
        for (unsigned long i = 0; i < count; i++) {
            if (m98.fn_8000FBF8(i) != 0 && m98.fn_8000FBF8(i)->vfC(0x3582)) {
                total += m98.fn_8000FBF8(i)->fn_801D7AA4();
            }
        }
        game->fn_8018EEEC(total);
        game->fn_8018EE68();
    }
end:
    if (!mA4 && vf70() == 0) {
        m8->fn_80024404();
        mA4 = true;
    }
}

// Changes the size of the lists of flags.
void CKS08FightZoneCpnt::vf6C(int count) {
    int missing = count - m70.fn_8000CEAC();
    if (missing < 0) {
        for (; missing < 0; missing++) {
            m70.fn_800242E0(m70.fn_8000CEAC() - 1);
            m7C.fn_800242E0(m7C.fn_8000CEAC() - 1);
            m88.fn_800242E0(m88.fn_8000CEAC() - 1);
        }
    } else if (missing > 0) {
        for (; missing > 0; missing--) {
            m70.fn_80021E38(false);
            m7C.fn_80021E38(false);
            m88.fn_80021E38(false);
        }
    }
}

// Number of active targets.
int CKS08FightZoneCpnt::vf70() {
    unsigned long count = m30.fn_8000D9E4();
    unsigned long i;
    int active = 0;
    for (i = 0; i < count; i++) {
        if (m30.fn_8000FBF8(i)->fn_80024430()) {
            active++;
        }
    }
    return active;
}

void CKS08FightZoneCpnt::vf7C(int value) { mA8 = value; }

// Shows the next hidden target.
void CKS08FightZoneCpnt::vf80(int) {
    unsigned long count = m30.fn_8000D9E4();
    for (unsigned long i = 0; i < count; i++) {
        if (m30.fn_8000FBF8(i)->fn_80024438() && m30.fn_8000FBF8(i)->fn_80024430()) {
            m30.fn_8000FBF8(i)->fn_8002445C(true);
            break;
        }
    }
}

// Object that shows the progress of the fight.
IKHook* CKS08FightZoneCpnt::fn_80023B60() {
    if (m4C != 0) {
        return m4C;
    }
    if (m50 != 0) {
        return m50;
    }
    return m54;
}
