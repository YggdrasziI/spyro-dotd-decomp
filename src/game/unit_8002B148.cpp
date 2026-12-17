// Unit 0x8002B148-0x80034EAC: first part of CKHkS08Enemy, its states, then the inline functions
// of its headers, one block per header. The vtable (0x804CA3A0) is in the next unit. The static
// initializer (0x80034E68) comes last, with UnkFloat2.h.
// Bounds: start: end of the previous unit; end: the static initializer is the last function and
// the next unit starts with the factories it registers.
// Real file name unknown.

#include "game/CKHkS08Enemy.h"
#include "game/CAnimatedNode.h"
#include "game/CKGrpSquad.h"
#include "game/CKHkDetectorGroup.h"
#include "game/CKHkS08CrumblyZoneMultiState.h"
#include "game/CKHkSquadCpnt.h"
#include "game/CKS08ElementDamage.h"
#include "game/CKS08FightZoneCpnt.h"
#include "game/CKSrvPathFinding.h"
#include "game/CSGHotSpot.h"
#include "game/IKBoundingVolume.h"
#include "game/UnkAngle.h"
#include "game/UnkAnimController.h"
#include "game/TVectorAnimationMark.h"
#include "game/UnkAnimTable.h"
#include "game/UnkCamera.h"
#include "game/UnkCollision.h"
#include "game/UnkFloat2.h"
#include "game/UnkFloatFollower.h"
#include "game/UnkFxService.h"
#include "game/UnkGame.h"
#include "game/UnkGameGlobal.h"
#include "game/UnkVec3Follower.h"

extern UnkVec3 lbl_80518E44;
extern UnkVec3 lbl_80518E5C;
extern UnkVec3 lbl_80518E74;
extern UnkVec3 lbl_80518EA4;

extern "C" float fn_802633C0(const UnkVec3& direction); // angle of a direction
extern "C" void fn_8020ABF0(UnkVec3* out, const UnkVec3& a, const UnkVec3& b, const UnkVec3& c,
                            const UnkVec3& d, float time); // point of a curve
UnkVec3 fn_80115AF8(UnkVec3 direction, UnkVec3 axis, float angle);

// Whole number from 0 to n - 1
#define UNK_RANDOM(n) ((unsigned long)(fn_8020A24C() * (n)) >> 15)

static int lbl_804CA140[9] = {0x2a, 0x2c, 0x2c, 0x2a, 0x2a, 0x2c, 0x2a, 0x2b, 0x2a};
static int lbl_804CA164[9] = {0x2e, 0x32, 0x31, 0x32, 0x30, 0x31, 0x2f, 0x2f, 0x35};
static int lbl_804CA188[9] = {4, 6, 5, 8, 6, 5, 5, 4, 11};
static int lbl_804CA1AC[9] = {0x3e, 0x3e, 0x3e, 0x3e, 0x3e};
static int lbl_804CA1D0[9] = {3, 3, 8, 8, 8, 11, 14, 3, 7};
static unsigned long lbl_804CA1F4[9] = {0x44, 0x43, 0, 0, 0, 0, 0, 0x43, 0};
static unsigned long lbl_804CA218[9] = {0x4d, 0x4c, 0x46, 0x44, 0x44, 0, 0, 0x4c, 0};

bool CKHkS08Enemy::vf12C(UnkTimes* times) {
    vf134(times);
    unsigned char state = m39C.fn_80034530();
    int result = 0;
    if (state == 12) {
        return true;
    }
    if (m290 == true) {
        m290 = false;
        fn_80025D14()->fn_800D539C(1);
        m39C.fn_8002A7A8(this, times, 7);
        result = 1;
    }
    if (state == 7) {
        result = 1;
    }
    if (m239 == true && m600.fn_80034530() != 10 && m600.fn_80034530() != 7 &&
        m39C.fn_80034530() != 0x15 && m39C.fn_80034530() != 5 && m39C.fn_80034530() != 0x22 &&
        m39C.fn_80034530() != 0x24 &&
        (m39C.fn_80034530() != 6 ||
         (m39C.fn_80034530() == 6 && m7FC > 0.0f &&
          (times->fn_8000CFB0(0) - m82C) / times->fn_8000CFB0(0) >= m9B8->m2C8))) {
        if (times != 0) {
            fn_800498E0(times);
        }
        if (m39C.fn_80034530() != 7) {
            if (m6C == 5 || m6C == 6) {
                if (m258 <= 0.0f && m39C.fn_80034530() != 0x15 && m39C.fn_80034530() != 2 &&
                    m600.fn_80034530() != 15) {
                    m39C.fn_8002A7A8(this, times, 2);
                    m600.fn_8002A7A8(this, times, 15);
                }
            } else {
                if (m27C->vfC(0x99cc) && !fn_8004B200()) {
                    if (((CKS08ElementDamage*)m27C)->fn_80034538() != 17) {
                        m239 = false;
                    }
                    if (0.0f == m258) {
                        switch (m6C) {
                        case 5:
                        case 6:
                            if (m39C.fn_80034530() != 0x15 && m39C.fn_80034530() != 2) {
                                m600.fn_8002A7A8(this, 0, 15);
                                m39C.fn_8002A7A8(this, 0, 2);
                            }
                            break;
                        default:
                            if (m39C.fn_80034530() != 0x15) {
                                m39C.fn_8002A7A8(this, 0, 0x15);
                            }
                            break;
                        }
                    }
                } else if (m808 <= 0.0f) {
                    if (m39C.fn_80034530() != 2) {
                        if (((m39C.fn_80034530() != 13 && m39C.fn_80034530() != 14 &&
                              m39C.fn_80034530() != 15) ||
                             (m870 != 0 &&
                              (m870->fn_80034540() == true ||
                               (m27C->vfC(0x99cc) &&
                                (((CKS08ElementDamage*)m27C)->fn_80034538() == 0 ||
                                 ((CKS08ElementDamage*)m27C)->fn_80034538() == 10 ||
                                 ((CKS08ElementDamage*)m27C)->fn_80034538() == 14))) &&
                              m27C != 0)) ||
                            m258 <= 0.0f) {
                            m39C.fn_8002A7A8(this, times, 2);
                        }
                    }
                } else if (m39C.fn_80034530() != 0x1f && m39C.fn_80034530() != 0x15 &&
                           m39C.fn_80034530() != 0xff && m600.fn_80034530() != 15) {
                    m39C.fn_8002A7A8(this, times, 0x1f);
                }
            }
        }
    }
    return result == 1;
}

void CKHkS08Enemy::vf134(UnkTimes* times) {
    if (m7B0 < m9B8->m1C0) {
        m7B0 += times->fn_8000CFB0(0);
    }
    if (m5D0 < m9B8->m1A8) {
        m5D0 += times->fn_8000CFB0(0);
    }
    if ((m9B8->m1F8 || m9B8->m1F9) && m7E4 < m9B8->m220) {
        m7E4 += times->fn_8000CFB0(0);
    }
    if (m9B8->mE8 && m84C < m9B8->mF4) {
        m84C += times->fn_8000CFB0(0);
    }
    if (m9B8->mE8) {
        if (m848 > 0.0f) {
            m848 -= times->fn_8000CFB0(0);
        } else if (m860 != 0 && m39C.fn_80034530() != 5 && m39C.fn_80034530() != 0x22) {
            m860 = 0;
        }
    }
    m278 -= times->fn_8000CFB0(0);
    if (m278 < 0.0f) {
        m278 = 0.0f;
    }
    if (m914 <= 1000.0f) {
        m914 += times->fn_8000CFB0(0);
    }
    if (m9E8 <= 1000.0f) {
        m9E8 += times->fn_8000CFB0(0);
    }
    if (!fn_80028058(fn_800272F4())->fn_80052304(0)->fn_800345B0()) {
        if (m9A4 <= m9B8->m550) {
            m9A4 += times->fn_8000CFB0(0);
        }
    } else {
        m9A4 = 0.0f;
    }
    if (m9D8 > 0.0f) {
        m9D8 -= times->fn_8000CFB0(0);
        if (m9D8 <= 0.0f) {
            m9D4 = 0;
        }
    }
    if (m9EC > 0.0f) {
        m9EC -= times->fn_8000CFB0(0);
    }
    if (m1F4 > 0.0f) {
        m1F4 -= m1FC;
    }
}

void CKHkS08Enemy::vf130(UnkTimes* times) {
    fn_80041B28();
    fn_80041E0C(times);
}

unsigned char CKHkS08Enemy::vf150(UnkTimes* times, int phase, unsigned char other) {
    switch (phase) {
    case 1:
        switch (fn_800345D8()) {
        case 1:
            fn_8003B1D4(9, 0, 0, 0, 0.02f, 0.0f);
            break;
        case 3:
            fn_8003B1D4(0x3d, 0, 0, 0, 0.02f, 0.0f);
            m7B8 = 0.0f;
            break;
        case 2:
        default:
            fn_8003B1D4(9, 0, 0, 0, 0.02f, 0.0f);
            break;
        }
        fn_80039FFC(2);
        m8F8 = false;
        if (fn_800345D8() != 3) {
            if (m6C != 8) {
                fn_8001B438()->fn_802BE9EC(m70, m80, m134, 1);
                switch (m80.fn_8001B648()) {
                case 0:
                    m134.y -= m80.fn_8001B658();
                    break;
                default:
                    break;
                }
            }
            m930 = (m9B8->m4EC - m9B8->m4E8) * (fn_8020A24C() / 32767.0f) + m9B8->m4E8;
            m1FC = m8A8 = 0.0f;
        } else {
            m930 = 0.0f;
            fn_8003B1D4(0x3d, 0, 0, 0, 0.02f, 0.0f);
        }
        fn_8001084C()->fn_80015440(true);
        if (m7B4 != 0) {
            m7B4->fn_8013F2C4(this);
            m97C = 0.0f;
        }
        m9A0 = false;
        {
            IKHkTransportableObject* object =
                m168->fn_8000E0D0()->fn_80019618()->fn_80034690();
            if (object != 0 && object->vfF8(m868)) {
                object->vfF4(m868);
                m868->fn_8011F814();
                object->fn_8001084C()->fn_80015440(false);
                m86C = object;
                m168->fn_8000E0D0()->fn_80019618()->fn_80034698(0);
            }
        }
        m9BC = false;
        break;
    case 0:
        if (m168->fn_800346A8() && fn_800345D8() != 3) {
            vfFC(0);
            vfFC(1);
            vfFC(2);
            fn_8001084C()->fn_80015440(false);
            return 1;
        }
        if (m930 > 0.0f && fn_800345D8() != 3) {
            m930 -= times->fn_8000CFB0(0);
            m8A8 = 0.0f;
            return 0;
        }
        if (fn_800345D8() == 3 && m7B4 != 0 && m97C <= m7B4->fn_80034728()) {
            m97C += times->fn_8000CFB0(0);
            m8A8 = 0.0f;
            if (m97C > m7B4->fn_80034728()) {
                m7B4->fn_8013F2C4(this);
                m7B4->fn_8013F1D4();
            }
            fn_8003B1D4(0x3d, 0, 0, 0, 0.02f, 0.0f);
            return 0;
        }
        if (fn_800345D8() == 3 && m7B4 != 0 && m9C8 > 0.0f) {
            m9C8 -= times->fn_8000CFB0(0);
            return 0;
        }
        if (m99C == 0 && m9A0 == false && fn_800345D8() != 3) {
            m8A8 = 0.0f;
            vfFC(0);
            vfFC(1);
            vfFC(2);
            UnkFxService* service = fn_8001B444();
            IKFxData* data = m9B8->m128.fn_8000FBF8(0x20);
            if (m6C != 8) {
                m99C = service->fn_8001B760(data, this);
            } else {
                m99C = 0;
            }
            if (m99C != 0) {
                m99C->fn_802945A4(m134, this);
                m99C->fn_802937E0(this, 0, 0);
                m99C->vf58(this);
            }
            if (m99C == 0) {
                m9A0 = true;
                m8A8 = 1.0f;
                fn_8001084C()->fn_80015440(false);
            }
            return 0;
        }
        if (m99C != 0 && !m99C->fn_8001B99C() && m9A0 == false && fn_800345D8() != 3) {
            m8A8 = 0.0f;
            return 0;
        }
        if (m9A0 == false || fn_800345D8() == 3) {
            m9A0 = true;
            m8A8 = 1.0f;
            fn_8001084C()->fn_80015440(false);
            vfFC(0);
            vfFC(1);
            vfFC(2);
        }
        if (fn_800345D8() != 3) {
            float start = m164[0]->m4.fn_80034740();
            fn_8003C5C8(start, start + times->fn_8000CFB0(0));
        }
        switch (fn_800345D8()) {
        case 0:
            if (fn_8003B210(0, 0, m1FC * m8A8) == true) {
                return 1;
            }
            break;
        case 1:
            if (fn_8003B210(0, 0, m1FC * m8A8) == true) {
                return 1;
            }
            break;
        case 3:
            m7B8 += m1FC;
            if (m7B8 <= m7B4->fn_80034730()) {
                UnkVec3 start(m7B4->fn_8001084C()->fn_800107A0());
                UnkVec3 second(start);
                UnkVec3 end = m7B4->fn_8013F384(m7BC);
                UnkVec3 third(end);
                if (lbl_80518EA4 == end) {
                    end = start;
                    third = start;
                }
                third.y = second.y = second.y + m7B4->fn_80034738();
                UnkVec3 way;
                way.fn_80010668(third, second);
                float length = way.fn_800157E4();
                way.fn_8001069C();
                second.fn_8001B238(second, way, length / 4.0f);
                third.fn_8001B238(third, way, -length / 4.0f);
                fn_8020ABF0(&m134, start, second, third, end, m7B8 / m7B4->fn_80034730());
            } else {
                return 1;
            }
            break;
        case 2:
        default:
            if (fn_8003B210(0, 0, m1FC * m8A8) == true) {
                return 1;
            }
            break;
        }
        break;
    case 2:
        fn_80039F58(2);
        m8A8 = 1.0f;
        if (fn_800345C8() == 1) {
            fn_8002621C((unsigned char)(UNK_RANDOM(2) + 0x2a), 0, true, fn_8001084C(), 1.0f);
        }
        if (fn_800345C8() == 7) {
            fn_8002621C(0x2a, 0, true, fn_8001084C(), 1.0f);
        }
        break;
    }
    return 0;
}

unsigned char CKHkS08Enemy::vf154(UnkTimes* times, int phase, unsigned char other) {
    switch (phase) {
    case 1:
        m398 = true;
        if (m6C != 8 || m8E8 == false) {
            if (m168->fn_800346D4() == 1) {
                float length = fn_8003B270(0, 0, 0);
                float time = fn_8020A24C() / 32767.0f;
                fn_8003B1D4(0, 0, 0, 0, 0.5f, time * length);
            } else {
                float length = fn_8003B270(1, 0, 0);
                float time = fn_8020A24C() / 32767.0f;
                fn_8003B1D4(1, 0, 0, 0, 0.5f, time * length);
            }
            m884 = false;
        } else {
            float length = fn_8003B270(0x3e, 0, 0);
            float time = fn_8020A24C() / 32767.0f;
            fn_8003B1D4(0x3e, 0, 0, 0, 0.5f, time * length);
            m884 = true;
            m93C = 0.0f;
            m940 = 0.0f;
            UnkAnimTable* table = fn_80028058(fn_800272F4())->fn_80052314(0);
            fn_8003B430(table->fn_800348C4(0x3f, 0), table->fn_800348C4(0x3e, 0),
                        table->fn_800348C4(0x40, 0), m93C, m940);
        }
        m8CC = m9B8->m4A8;
        vfFC(0);
        vfFC(1);
        vfFC(2);
        fn_80039F58(1);
        fn_80039F58(2);
        if (m5C0 != 0) {
            CSGBranch* node = m5C0->fn_8001084C();
            node->fn_80015440(false);
            if (node->fn_8001B1B4() != 0) {
                node->fn_8001B1B4()->vf7C(node);
                node->fn_8003482C(0.0f, 0.0f, 0.0f);
            }
            fn_80028018()->fn_800523C0(2)->fn_80252340(node);
            m5C0->fn_800348E0(false);
            m5C0->fn_8002A320(false);
            m5C0->fn_8002A388(false);
            m5C0->fn_800348E8(true);
            m5C0->fn_800348F0(this);
        }
        break;
    case 0: {
        if (m5C0 == 0 && m864 == true && m6D4.fn_80034530() == 0xff) {
            m6D4.fn_8002A7A8(this, times, 1);
        }
        if (m6C == 8) {
            if (m8E8 == true && m884 == false) {
                float length = fn_8003B270(0x3e, 0, 0);
                float time = fn_8020A24C() / 32767.0f;
                fn_8003B1D4(0x3e, 0, 0, 0, 0.5f, time * length);
                m884 = true;
                m93C = 0.0f;
                m940 = 0.0f;
                UnkAnimTable* table = fn_80028058(fn_800272F4())->fn_80052314(0);
                fn_8003B430(table->fn_800348C4(0x3f, 0), table->fn_800348C4(0x3e, 0),
                            table->fn_800348C4(0x40, 0), m93C, m940);
            } else if (m8E8 == false && m884 == true) {
                m884 = false;
                if (m168->fn_800346D4() == 1) {
                    float length = fn_8003B270(0, 0, 0);
                    float time = fn_8020A24C() / 32767.0f;
                    fn_8003B1D4(0, 0, 0, 0, 0.5f, time * length);
                } else {
                    float length = fn_8003B270(1, 0, 0);
                    float time = fn_8020A24C() / 32767.0f;
                    fn_8003B1D4(1, 0, 0, 0, 0.5f, time * length);
                }
            }
            if (m8E8) {
                UnkAnimTable* table = fn_80028058(fn_800272F4())->fn_80052314(0);
                UnkAnimation* animation = table->fn_800348C4(0x3e, 0);
                m93C += times->fn_8000CFB0(0);
                if (m93C >= animation->fn_80034910()) {
                    m93C -= animation->fn_80034910();
                }
                UnkVec3 direction;
                direction.fn_80010668(m37C, m134);
                direction.fn_8001069C();
                float side = -direction.fn_8001576C(fn_8001084C()->fn_8001B6C4());
                if (side < -1.0f) {
                    side = -1.0f;
                } else if (side > 1.0f) {
                    side = 1.0f;
                }
                if (m5D4.fn_80034530() == 0) {
                    side = 0.0f;
                }
                UnkFloatFollower follower;
                follower.fn_8003492C(m940);
                follower.fn_80034934(side);
                follower.fn_8003493C(1.0f);
                m940 = follower.fn_80262730(times->fn_8000CFB0(0));
                fn_8003B430(table->fn_800348C4(0x3f, 0), table->fn_800348C4(0x3e, 0),
                            table->fn_800348C4(0x40, 0), m93C, m940);
            }
            if (fn_8003B210(0, 0, m1FC * m8A8) == true) {
                fn_8002621C((unsigned char)(UNK_RANDOM(3) + 0x40), 0, false, fn_8001084C(), 1.0f);
            }
        }
        m6D4.fn_8002A718(this, times);
        if (m92D == true) {
            m990 = fn_80038338();
            if (lbl_80518EA4 != m990) {
                return 0x17;
            }
        }
        fn_8001B438()->fn_802BE9EC(m70, m80, m140, 1);
        if (m9A4 >= m9B8->m550 && fn_80028058(fn_800272F4())->fn_80052304(0)->fn_800345B0() &&
            m168->fn_8000E0D0()->fn_80019618()->fn_80019604() != 5 && m7F4 <= 0.0f &&
            (!m9B8->m338 || m168->fn_8000E0D0()->fn_80019618()->fn_80023B60() == 0 ||
             !m330->vfC(0x25c2) ||
             ((UnkHero*)m330)
                     ->fn_800CB61C()
                     .fn_80010644(m168->fn_8000E0D0()
                                      ->fn_80019618()
                                      ->fn_80023B60()
                                      ->fn_8001084C()
                                      ->fn_800107A0()) <
                 m168->fn_8000E0D0()->fn_80019618()->fn_800346A0()) &&
            !m80.fn_8001B650()->fn_8001B660(0x400)) {
            m990 = fn_80038338();
            if (lbl_80518EA4 != m990) {
                return 0x17;
            }
        }
        if (m83C == true && fn_8003B3AC(0, 0) != 0x33) {
            fn_8003B1D4(0x33, 0, 0, 0, 0.1f, 0.0f);
        }
        if (fn_8001515C() == true && m39C.fn_80034530() != 0x16 && m39C.fn_80034530() != 0xff) {
            fn_80027FF8(false);
            return 0x16;
        }
        if (m5D4.fn_80034530() == 2 && (m864 == false || m5C0 != 0)) {
            UnkCollision* collision = fn_8001B438();
            collision->fn_802BE9EC(m70, m80, m134, 1);
            if ((m8E8 == false &&
                 (m344 >= m9B8->m1B8 ||
                  (!fn_80028058(fn_800272F4())->fn_80052304(0)->fn_800345B0() &&
                   m168->fn_8000E0D0()->fn_80019618()->fn_80019604() != 5)) &&
                 m168->fn_8000E0D0()->fn_80019618()->fn_80019604() != 5 && m7B0 >= m9B8->m1C0 &&
                 m80.fn_8001B650() != 0 && !m80.fn_8001B650()->fn_8001B660(0x400) &&
                 m7FC <= 0.0f && m90C >= 0 && fn_80034608()->fn_80034984() && m94E &&
                 !m80.fn_8001B650()->fn_8001B660(0x200) && !m330->vfC(0x3582) && m7F4 <= 0.0f &&
                 (!m9B8->m338 || m168->fn_8000E0D0()->fn_80019618()->fn_80023B60() == 0 ||
                  !m330->vfC(0x25c2) ||
                  ((UnkHero*)m330)
                          ->fn_800CB61C()
                          .fn_80010644(m168->fn_8000E0D0()
                                           ->fn_80019618()
                                           ->fn_80023B60()
                                           ->fn_8001084C()
                                           ->fn_800107A0()) <
                      m168->fn_8000E0D0()->fn_80019618()->fn_800346A0())) ||
                !m168->fn_80034700()->fn_800FC1EC(m134, 0)) {
                m990 = fn_80038338();
                if (lbl_80518EA4 != m990) {
                    m7B0 -= m9B8->m1C0;
                    fn_80034608()->fn_800349A0();
                    return 0x17;
                }
            }
            bool attacks = false;
            if (m330 != 0 && m330->vfC(0x25c2)) {
                UnkHero* hero = (UnkHero*)m330;
                unsigned long count = fn_80034608()->fn_80018924();
                for (unsigned long i = 0; i < count; i++) {
                    if (fn_80034608()->fn_800349AC(i)->fn_80040358()->fn_800CB614() ==
                        hero->fn_800CB614()) {
                        if (fn_80034608()->fn_800349AC(i) == this) {
                            attacks = true;
                        }
                        break;
                    }
                }
            }
            if (attacks) {
                if (m330 != 0 && m330->vfC(0x25c2) &&
                    (fn_80034608()->vf17C(((UnkHero*)m330)->fn_800CB614()) || m9E4)) {
                    UnkVec3 direction;
                    direction.fn_80010668(m330->fn_8001084C()->fn_800107A0(), m134);
                    direction.fn_8001069C();
                    UnkVec3 flat(direction);
                    flat.y = 0.0f;
                    if (m870 != 0 &&
                        (m344 >= m870->fn_80034548() && m344 <= m870->fn_80034550()) &&
                        fn_8003460C() == true &&
                        ((m870->fn_800196BC() != 2 && m870->fn_800196BC() != 1) ||
                         fn_80028058(fn_800272F4())->fn_80052304(0)->fn_800345B0()) &&
                        fn_8003A848(flat, fn_8001084C()->fn_8001B6DC()) < m870->fn_80034558() &&
                        (m330->vfC(0x25c2) && fn_80010544(-1)->fn_8018D3AC(0) > 0.0f &&
                         fn_80010544(-1)->fn_8018D3AC(1) > 0.0f)) {
                        return 13;
                    }
                    fn_80034608()->vf184(this);
                    fn_80034618(true);
                }
            }
            if (m330 != 0 && !m330->vfC(0x25c2)) {
                UnkVec3 direction;
                direction.fn_80010668(m330->fn_8001084C()->fn_800107A0(), m134);
                direction.fn_8001069C();
                UnkVec3 flat(direction);
                flat.y = 0.0f;
                if (m330->vfC(0x3582) && m870 != 0 && m344 >= m870->fn_80034548() &&
                    m344 <= m870->fn_80034550() && fn_8003460C() == true &&
                    fn_8003A848(flat, fn_8001084C()->fn_8001B6DC()) < m870->fn_80034558() &&
                    ((CKHkS08CrumblyZoneMultiState*)m330)->fn_801D7AA4() > 0.0f) {
                    return 13;
                }
                if (m330->vfC(0x26c2) && m870 != 0 && m344 >= m870->fn_80034548() &&
                    m344 <= m870->fn_80034550() &&
                    fn_8003A848(flat, fn_8001084C()->fn_8001B6DC()) < m870->fn_80034558() &&
                    ((CKHkS08Enemy*)m330)->fn_80034628() > 0.0f && fn_8003460C() == true) {
                    return 13;
                }
                fn_80034618(true);
            }
            if ((m9B8->m1F8 == true || m9B8->m1F9 == true) && m7E4 >= m9B8->m220 && m330 != 0 &&
                m330->vfC(0x25c2) && ((UnkHero*)m330)->fn_800ACE28() == true &&
                fn_8003A848(m388, fn_8001084C()->fn_8001B6DC()) <= m9B8->m200) {
                unsigned long count;
                CSGLeaf** nodes = ((UnkHero*)m330)->fn_800ACED8(&count);
                if (count > 4) {
                    count = 4;
                }
                for (unsigned long i = 0; i < count; i++) {
                    if (nodes[i]->fn_800107A0().fn_80010644(m134) <= m9B8->m204) {
                        return 6;
                    }
                }
            }
            if (m86C != 0 && m868->vf5C(m86C)) {
                m37C = m86C->fn_8001084C()->fn_800107A0();
                m388.fn_80010668(m37C, m134);
                m388.y = 0.0f;
                m388.fn_8001069C();
                m9B8->m8.fn_8004ED1C(&m134, &m154, &m158, m37C, m388, &m1FC, &m70, &m16C, &mBC,
                                     m394, 0, m398, true);
            } else if (fn_80034630() == true) {
                if (m6C != 1 && m6C != 8) {
                    UnkVec3 direction;
                    direction.fn_80010668(m330->fn_8001084C()->fn_800107A0(), m134);
                    direction.y = 0.0f;
                    direction.fn_8001069C();
                    if (m804 > 0.0f) {
                        UnkVec3 speed(m158);
                        speed.fn_8001B288(speed, 1.0f - m804 / m9B8->m25C);
                        UnkVec3 position(m134);
                        float angle = m154;
                        m9B8->m8.fn_8004ED1C(&m134, &m154, &speed, m338, direction, &m1FC, &m70,
                                             &m16C, &mBC, m394, 0, false, true);
                        m9B8->m8.fn_8004ED1C(&position, &angle, &m158, m338, direction, &m1FC,
                                             &m70, &m16C, &mBC, m394, 0, false, true);
                    } else {
                        m9B8->m8.fn_8004ED1C(&m134, &m154, &m158, m338, direction, &m1FC, &m70,
                                             &m16C, &mBC, m394, 0, false, true);
                    }
                } else {
                    UnkVec3 direction;
                    direction.fn_80010668(m330->fn_8001084C()->fn_800107A0(), m134);
                    direction.fn_8001069C();
                    if (m6C == 1) {
                        m8CC -= times->fn_8000CFB0(0);
                        if (m8CC <= 0.0f) {
                            m8D0 = lbl_80518E74;
                            UnkVec3 pitch = fn_80115AF8(
                                m8D0, lbl_80518E44, 3.1415927f * -(fn_8020A24C() / 32767.0f));
                            UnkVec3 yaw = fn_80115AF8(
                                m8D0, lbl_80518E5C,
                                3.1415927f * (2.0f * (fn_8020A24C() / 32767.0f)));
                            m8D0.fn_8001B204(pitch, yaw);
                            m8D0.fn_8001069C();
                            m8D0.fn_8001B288(
                                m8D0, m9B8->m4A0 +
                                          m9B8->m4A4 * (1.0f - fn_8020A24C() * (2.0f / 32767.0f)));
                            m8CC = m9B8->m4A8 +
                                   m9B8->m4AC * (1.0f - fn_8020A24C() * (2.0f / 32767.0f));
                        }
                        UnkVec3Follower follower;
                        follower.fn_80034AB0(m8DC);
                        follower.fn_80034AB8(m8D0);
                        follower.fn_80034ABC(m9B8->m4B0);
                        m8DC = follower.fn_80034AC4(m1FC);
                        fn_80028058(fn_800272F4())->fn_80052304(0)->fn_8001B688(m8DC);
                    }
                    m9B8->m8.fn_800509CC(&m134, &m154, &m158, m338, direction, &m1FC, &m70, &m16C,
                                         &mBC, m394, 0, false, true);
                    if (m8E8 == false) {
                        collision->fn_802BE9EC(m70, m80, m134, 1);
                        if (m80.fn_8001B648() == 0 && m80.fn_8001B658() > 0.2f) {
                            m8E8 = true;
                        }
                    }
                }
            } else if (m600.fn_80034530() == 0 && m239 == false) {
                if (m6C != 1 && m6C != 8) {
                    m388.y = 0.0f;
                    m388.fn_8001069C();
                    UnkVec3 speed(m158);
                    if (m804 > 0.0f) {
                        speed.fn_8001B288(speed, 1.0f - m804 / m9B8->m25C);
                    }
                    m9B8->m8.fn_8004ED1C(&m134, &m154, &speed, m37C, m388, &m1FC, &m70, &m16C,
                                         &mBC, m394, 0, m398, true);
                    if (lbl_80518EA4 != m970 && m134.fn_80010644(m970) <= 1.0f) {
                        m970 = lbl_80518EA4;
                    }
                    if (m804 <= 0.0f) {
                        m158 = speed;
                    }
                } else {
                    m388.fn_8001069C();
                    if (m6C == 1) {
                        m8CC -= times->fn_8000CFB0(0);
                        if (m8CC <= 0.0f) {
                            m8D0 = lbl_80518E74;
                            UnkVec3 pitch = fn_80115AF8(
                                m8D0, lbl_80518E44, 3.1415927f * -(fn_8020A24C() / 32767.0f));
                            UnkVec3 yaw = fn_80115AF8(
                                m8D0, lbl_80518E5C,
                                3.1415927f * (2.0f * (fn_8020A24C() / 32767.0f)));
                            m8D0.fn_8001B204(pitch, yaw);
                            m8D0.fn_8001069C();
                            m8D0.fn_8001B288(
                                m8D0, m9B8->m4A0 +
                                          m9B8->m4A4 * (1.0f - fn_8020A24C() * (2.0f / 32767.0f)));
                            m8CC = m9B8->m4A8 +
                                   m9B8->m4AC * (1.0f - fn_8020A24C() * (2.0f / 32767.0f));
                        }
                        UnkVec3Follower follower;
                        follower.fn_80034AB0(m8DC);
                        follower.fn_80034AB8(m8D0);
                        follower.fn_80034ABC(m9B8->m4B0);
                        m8DC = follower.fn_80034AC4(m1FC);
                        fn_80028058(fn_800272F4())->fn_80052304(0)->fn_8001B688(m8DC);
                    }
                    m9B8->m8.fn_800509CC(&m134, &m154, &m158, m37C, m388, &m1FC, &m70, &m16C, &mBC,
                                         m394, 0, m398, true);
                    if (m8E8 == false) {
                        fn_8001B438()->fn_802BE9EC(m70, m80, m134, 1);
                        if (m80.fn_8001B648() == 0 && m80.fn_8001B658() > 0.2f) {
                            m8E8 = true;
                        }
                    }
                }
            }
        } else if ((m7A8 && m6D4.fn_80034530() != 4) ||
                   (m5C0 == 0 && m6D4.fn_80034530() == 1) ||
                   fn_80034608()->fn_80024410()->m0 == 0) {
            m388.y = 0.0f;
            m388.fn_8001069C();
            m9B8->m8.fn_8004ED1C(&m134, &m154, &m158, m37C, m388, &m1FC, &m70, &m16C, &mBC, m394, 0,
                                 m398, true);
        }
        if ((mBC.fn_80028164() & 0x40) && !mBC.fn_8002816C()) {
            fn_80039FFC(1);
            fn_80039FFC(2);
        } else {
            fn_80039F58(1);
            fn_80039F58(2);
        }
        bool runs = m6D4.fn_80034530() != 4 && fn_8003B3AC(0, 0) != 0x2e;
        if (runs) {
            fn_8003B000();
        }
        vf14C(times);
        break;
    }
    case 2:
        mBC.fn_802D81E4();
        m884 = false;
        m8D0 = lbl_80518EA4;
        break;
    }
    return 1;
}

unsigned char CKHkS08Enemy::vf158(UnkTimes* times, int phase, unsigned char other) {
    switch (phase) {
    case 1:
        m600.fn_8002A718(this, times);
        break;
    case 0:
        m92C = false;
        m600.fn_8002A718(this, times);
        if (m92C == true) {
            m990 = fn_80038338();
            if (lbl_80518EA4 != m990) {
                m600.fn_8002A7A8(this, times, 0);
                return 0x17;
            }
        }
        if (m600.fn_80034530() == 0) {
            if (fn_8003463C() == true) {
                if (m9B8->m28C) {
                    UnkPathPoint point;
                    point.fn_80027A90(m134);
                    point.fn_80027A94(mBC.fn_80028178());
                    fn_800281D4()->fn_802DB264(point);
                    if (fn_800281D4()->fn_8002821C(point, mBC.fn_80028180()) == true) {
                        return 0x1a;
                    }
                } else {
                    return 0x26;
                }
            }
            return 1;
        }
        if (m600.fn_80034530() == 10) {
            m600.fn_8002A7A8(this, 0, 0);
            return 0x15;
        }
        break;
    case 2:
        if (m600.fn_80034530() != 0) {
            m600.fn_8002A7A8(this, times, 0);
        }
        break;
    }
    return 2;
}

unsigned char CKHkS08Enemy::vf15C(UnkTimes* times, int phase, unsigned char other) { return 3; }

unsigned char CKHkS08Enemy::vf160(UnkTimes* times, int phase, unsigned char other) { return 4; }

unsigned char CKHkS08Enemy::vf164(UnkTimes* times, int phase, unsigned char other) {
    switch (phase) {
    case 1: {
        if (m5C4 != 0 && m6C == 5) {
            fn_8003B1D4(0x3f, 1, 0, 0, 0.02f, 0.0f);
        } else {
            fn_8003B1D4(0x30, 1, 0, 0, 0.02f, 0.0f);
        }
        m248.fn_80010668(m134, m330->fn_8001084C()->fn_80010794());
        m248.y = 0.0f;
        m248.fn_8001069C();
        UnkVec3 direction(m248);
        direction.fn_80015800(-1.0f);
        m154 = fn_80034BCC(direction);
        fn_8002621C(11, 0, false, fn_8001084C(), 1.0f);
        if (m239 == true) {
            if (m27C->vfC(0x998c)) {
                m278 += m9B8->mE0 * ((CKS08StunDamage*)m27C)->fn_80034C4C();
            }
            if (m5C0 != 0 && m278 >= m9B8->mDC && m39C.fn_80034530() != 7) {
                m278 = 0.0f;
                m5C0->fn_800348F8(m274);
                UnkVec3 force(fn_8001084C()->fn_80034868());
                force.y = 0.0f;
                force.fn_8001069C();
                m5C0->fn_8002A3F0(force);
                return 0x21;
            }
        }
        m860++;
        fn_8004098C(0x16, &m23C);
        break;
    }
    case 0: {
        if (m239 == true) {
            if (m27C->vfC(0x9acc)) {
                m278 += m9B8->mE0 * ((CKS08StunDamage*)m27C)->fn_80034C4C();
            }
            if (m5C0 != 0 && m278 >= m9B8->mDC && m39C.fn_80034530() != 7) {
                m278 = 0.0f;
                m5C0->fn_800348F8(m274);
                UnkVec3 force(fn_8001084C()->fn_80034868());
                force.y = 0.0f;
                force.fn_8001069C();
                m5C0->fn_8002A3F0(force);
                return 0x21;
            }
            if (m860 + 1 >= m9B8->m33C && m27C != 0 && !m27C->vfC(0x99cc)) {
                return 0x22;
            }
            if (!m27C->vfC(0x99cc)) {
                m860++;
                if (m5C4 != 0 && m6C == 5) {
                    fn_8003B1D4(0x3f, 1, 0, 0, 0.02f, 0.0f);
                } else {
                    fn_8003B1D4(0x30, 1, 0, 0, 0.02f, 0.0f);
                }
                fn_8004098C(0x16, &m23C);
            }
        }
        m248.fn_80010668(m134, m330->fn_8001084C()->fn_80010794());
        m248.y = 0.0f;
        m248.fn_8001069C();
        UnkVec3 direction(m248);
        direction.fn_80015800(-1.0f);
        m154 = fn_80034BCC(direction);
        if (fn_8003B210(0, 0, m1FC) == true) {
            return 1;
        }
        break;
    }
    case 2:
        fn_80034648(false);
        m354 = false;
        m848 = m9B8->mEC;
        break;
    }
    return 5;
}

unsigned char CKHkS08Enemy::vf168(UnkTimes* times, int phase, unsigned char other) {
    switch (phase) {
    case 1:
        if (m6C == 8 && m8E8 == true) {
            fn_8003B1D4(0x41, 0, 0, 0, 0.1f, 0.0f);
        } else {
            fn_8003B1D4(0x31, 0, 0, 0, 0.1f, 0.0f);
        }
        m7D8 = 0.0f;
        m7DC = 0.0f;
        m7E0 = true;
        if (m9B8->m1F8 == true && m9B8->m1F9 == true) {
            m7E0 = fn_8020A24C() / 32767.0f < 0.5f;
        } else if (m9B8->m1F9 == true) {
            m7E0 = false;
        }
        m7E1 = fn_8020A24C() / 32767.0f < 0.5f;
        fn_80040FDC(2, 1, 0);
        fn_8002621C(0x17, 0, false, fn_8001084C(), 1.0f);
        break;
    case 0:
        m7D8 += m1FC;
        if (m7E0 == true) {
            m158 = -fn_8001084C()->fn_8001B6DC();
            m158.fn_80015800(m7DC * m1FC);
        } else {
            if (m7E1) {
                m158 = fn_800382A4(-fn_8001084C()->fn_8001B6DC(), 0.01745329f * m9B8->m1FC);
            } else {
                m158 = fn_800382A4(-fn_8001084C()->fn_8001B6DC(), 0.01745329f * -m9B8->m1FC);
            }
            m158.fn_80015800(m7DC * m1FC);
        }
        m134 += m158;
        fn_80040FDC(2, 1, 1);
        if (fn_8003B210(0, 0, m1FC) == true) {
            return 1;
        }
        break;
    case 2:
        fn_80040FDC(2, 0, 0);
        m7E4 = 0.0f;
        break;
    }
    return 6;
}

unsigned char CKHkS08Enemy::vf16C(UnkTimes* times, int phase, unsigned char other) { return 11; }

unsigned char CKHkS08Enemy::vf170(UnkTimes* times, int phase, unsigned char other) { return 12; }

unsigned char CKHkS08Enemy::vf174(UnkTimes* times, int phase, unsigned char other) {
    switch (phase) {
    case 1: {
        unsigned char animation = m9B8->fn_800536E4(m32C) + 1;
        fn_8003B1D4(animation, 0, 0, 0, 0.1f, 0.0f);
        fn_80037784();
        m2A0 = fn_8003B270(animation, 0, 0);
        m2A4 = m2A0;
        m2A8 = m9B8->mFC;
        fn_80034648(false);
        fn_80034618(false);
        void* kind = m870->fn_80034560();
        int first = lbl_804CA1D0[m6C];
        if (m870->fn_800196BC() != 2) {
            unsigned long count = lbl_804C8D00[m6C][3];
            for (unsigned long i = 0; i < count; i++) {
                if (m870->fn_80034568(i)) {
                    m2C[i + first]->fn_80034C80(kind);
                }
            }
        }
        if (m6C == 5) {
            UnkVec3 position;
            m5C0->fn_80034900(1)->fn_8025244C(&position);
            switch (animation) {
            case 0x42:
            case 0x43:
            case 0x46:
            case 0x47:
            case 0x4a:
            case 0x4b:
            case 0x4e:
            case 0x4f:
                break;
            case 0x52:
            case 0x53:
                fn_80026198(11, position, 0, false);
                fn_80026198(12, position, 0, false);
                break;
            }
        }
        fn_8002621C((unsigned char)(((unsigned long)(fn_8020A24C() * lbl_804CA188[m6C]) >> 15) +
                                    lbl_804CA140[m6C]),
                    0, false, fn_8001084C(), 1.0f);
        if (m9C5) {
            if (m330 != 0 && m330->vfC(0x25c2)) {
                fn_80034608()->vf180(((UnkHero*)m330)->fn_800CB614(), this);
            }
        }
        if (lbl_804CA188[m6C] - 1 == m870->fn_80034590() && m6C != 5) {
            m8B4 = new (1) UnkAttackTrail(this);
            if (m8B8 != 0) {
                m94C = false;
                m94D = false;
                m8B8->vf5C(m8B4);
            }
        }
        m354 = true;
        if (m6C == 1 || m6C == 8) {
            fn_80037784();
        }
        m9C4 = false;
        if (m5C0 != 0) {
            CSGBranch* node = m5C0->fn_8001084C();
            node->fn_80015440(false);
            if (node->fn_8001B1B4() != 0) {
                node->fn_8001B1B4()->vf7C(node);
                node->fn_8003482C(0.0f, 0.0f, 0.0f);
            }
            fn_80028018()->fn_800523C0(2)->fn_80252340(node);
            m5C0->fn_800348E0(false);
            m5C0->fn_8002A320(false);
            m5C0->fn_8002A388(false);
            m5C0->fn_800348E8(true);
            m5C0->fn_800348F0(this);
        }
        break;
    }
    case 0: {
        m910 = true;
        if (m870 == 0 || (m870->fn_80034598() == true &&
                          (m344 > m870->fn_80034550() || m344 < m870->fn_80034548()))) {
            fn_80034618(true);
            return 1;
        }
        fn_80037784();
        UnkVec3 direction;
        direction.fn_80010668(m330->fn_8001084C()->fn_800107A0(), m134);
        float height = direction.y;
        if (m870->fn_800345A0() != 3 && m870->fn_800345A0() != 2) {
            direction.y = 0.0f;
        }
        direction.fn_8001069C();
        if ((m870->fn_800345A0() == 3 || m870->fn_800345A0() == 2) && m8E8 == true) {
            UnkVec3 forward(fn_8001084C()->fn_8001B6DC());
            UnkVec3Follower follower;
            follower.fn_80034AB0(forward);
            follower.fn_80034AB8(direction);
            follower.fn_80034ABC(1.0f);
            forward = follower.fn_80034AC4(times->fn_8000CFB0(0));
            forward.fn_8001069C();
            fn_8001084C()->fn_80254300(forward, lbl_80518E5C);
        }
        if (m870->fn_800345A0() == 3 || m870->fn_800345A0() == 2) {
            m9B8->m8.fn_800509CC(&m134, &m154, &m158, m338, direction, &m1FC, &m70, &m16C, &mBC,
                                 false, 0, false, false);
        } else {
            bool done = false;
            if (m8E8 && (m6C == 1 || m6C == 8) &&
                (m870->fn_800196BC() == 0 || m870->fn_800196BC() == 3)) {
                if (m330->vfC(0x25c2)) {
                    UnkCollision* collision = fn_8001B438();
                    collision->fn_802BE9EC(m70, m80, m330->fn_8001084C()->fn_80010794(), 1);
                    if (m80.fn_8001B648() != 0 || m80.fn_8001B658() < 0.2f) {
                        m158.y = height;
                        m158.fn_8001069C();
                        m158.fn_8001B288(m158, m9B8->m49C);
                        m9B8->m8.fn_800509CC(&m134, &m154, &m158, m338, direction, &m1FC, &m70,
                                             &m16C, &mBC, false, 0, false, false);
                        done = true;
                    }
                }
            }
            if (!done) {
                m9B8->m8.fn_8004ED1C(&m134, &m154, &m158, m338, direction, &m1FC, &m70, &m16C,
                                     &mBC, false, 0, false, false);
            }
        }
        if (m8B8 != 0 && m8B4 != 0 && m6C != 5) {
            if (!m8B8->vf64(times->fn_8000CFB0(0))) {
                delete m8B4;
                m8B4 = 0;
            }
        }
        if (m9B8->m8.fn_80034C88() == 0) {
            float time = fn_8003B254(0, 0);
            fn_8003B1D4(m9B8->fn_800536E4(m32C) + 1, 0, 0, 0, 0.0f, time);
        } else {
            float time = fn_8003B254(0, 0);
            fn_8003B1D4(m9B8->fn_800536E4(m32C) + 2, 0, 0, 0, 0.0f, time);
        }
        if (fn_80034658() == true) {
            return 1;
        }
        if (fn_8003B210(0, 0, m1FC * m8A8) == true) {
            if ((m870->fn_800345A0() == 3 || m870->fn_800345A0() == 2) ||
                fn_8003A848(direction, fn_8001084C()->fn_8001B6DC()) < m870->fn_80034558()) {
                return 14;
            }
            return 1;
        }
        if (fn_80010544(-1)->fn_8001053C()->fn_800D5410() == true ||
            m168->fn_80034708() == true) {
            m600.fn_8002A7A8(this, 0, 0);
            return 1;
        }
        if (m6C == 5) {
            UnkVec3 position;
            m5C0->fn_80034900(1)->fn_8025244C(&position);
            switch (fn_8003B3AC(0, 0)) {
            case 0x42:
            case 0x43:
            case 0x46:
            case 0x47:
            case 0x4a:
            case 0x4b:
            case 0x4e:
            case 0x4f:
                break;
            case 0x52:
            case 0x53:
                fn_80026198(11, position, 0, false);
                fn_80026198(12, position, 0, false);
                break;
            }
        }
        float start = m164[0]->m4.fn_80034740();
        fn_8003C5C8(start, start + times->fn_8000CFB0(0));
        break;
    }
    case 2:
        m2A4 = 0.0f;
        break;
    }
    return 13;
}

unsigned char CKHkS08Enemy::vf178(UnkTimes* times, int phase, unsigned char other) {
    switch (phase) {
    case 1: {
        UnkS08EnemyParams* params = m9B8;
        unsigned char animation = params->fn_800536E4(m32C);
        fn_8003B1D4(animation, 0, 0, 0, 0.02f, 0.0f);
        m2B0[m32C] = m870->fn_800345A8();
        m2AC = params->m118;
        if (m870->fn_800196BC() == 2) {
        }
        m870->fn_80034560();
        if (m870->fn_800196BC() == 2) {
        }
        if (m6C == 5) {
            fn_80040FDC(0, 1, 0);
        }
        if (m6C == 5) {
            UnkVec3 position;
            m5C0->fn_80034900(1)->fn_8025244C(&position);
            switch (animation) {
            case 0x45:
                break;
            case 0x41:
            case 0x49:
            case 0x4d:
                fn_80026198(10, position, 0, false);
                break;
            case 0x51:
                fn_80026198(11, position, 0, false);
                fn_80026198(12, position, 0, false);
                break;
            }
        }
        if (m6C == 6) {
            UnkVec3 first;
            UnkVec3 second;
            fn_800401F8(2)->fn_8025244C(&first);
            fn_800401F8(15)->fn_8025244C(&second);
            switch (animation) {
            case 0x4b:
                fn_80026198(0x15, first, 0, false);
                fn_80026198(0x15, second, 0, false);
                break;
            }
        }
        if (m6C == 7 && m870->fn_80034590() == 3) {
            fn_8002621C((unsigned char)(lbl_804CA164[m6C] + m870->fn_80034590()), 0, true,
                        fn_8001084C(), 1.0f);
        } else {
            fn_8002621C((unsigned char)(lbl_804CA164[m6C] + m870->fn_80034590()), 0, false,
                        fn_8001084C(), 1.0f);
        }
        if (m6C == 8 && m870->fn_80034590() == 4) {
            fn_80040FDC(5, 1, 0);
        }
        break;
    }
    case 0: {
        UnkVec3 target(m330->fn_8001084C()->fn_800107A0());
        UnkVec3 direction;
        direction.fn_80010668(target, m134);
        if (m870->fn_800345A0() != 3 && m870->fn_800345A0() != 2) {
            direction.y = 0.0f;
        }
        direction.fn_8001069C();
        if ((m870->fn_800345A0() == 3 || m870->fn_800345A0() == 2) && m8E8 == true) {
            UnkVec3 forward(fn_8001084C()->fn_8001B6DC());
            UnkVec3Follower follower;
            follower.fn_80034AB0(forward);
            follower.fn_80034AB8(direction);
            follower.fn_80034ABC(1.0f);
            forward = follower.fn_80034AC4(times->fn_8000CFB0(0));
            forward.fn_8001069C();
            fn_8001084C()->fn_80254300(forward, lbl_80518E5C);
        }
        if (m870->fn_800345A0() == 3 || m870->fn_800345A0() == 2) {
            m158.fn_8001069C();
            m158.fn_8001B288(m158, m9B8->m4FC);
            UnkVec3 position(m134);
            UnkVec3 speed(m158);
            m9B8->m8.fn_800509CC(&position, &m154, &speed, target, direction, &m1FC, &m70, &m16C,
                                 &mBC, false, 0, false, false);
            m134.y = position.y;
        } else {
            UnkVec3 position(m134);
            UnkVec3 speed(0.0f, 0.0f, 0.0f);
            m9B8->m8.fn_8004ED1C(&position, &m154, &speed, target, direction, &m1FC, &m70, &m16C,
                                 &mBC, false, 0, false, false);
        }
        if (m8B8 != 0 && m8B4 != 0) {
            if (!m8B8->vf64(times->fn_8000CFB0(0))) {
                delete m8B4;
                m8B4 = 0;
            }
        }
        if (fn_8003B210(0, 0, m1FC * m8A8) == true) {
            return 15;
        }
        if (fn_80010544(-1)->fn_8001053C()->fn_800D5410() == true ||
            m168->fn_80034708() == true) {
            m600.fn_8002A7A8(this, 0, 0);
            return 1;
        }
        if (m6C == 5) {
            fn_80040FDC(0, 1, 1);
        }
        if (m6C == 5) {
            UnkVec3 position;
            m5C0->fn_80034900(1)->fn_8025244C(&position);
            switch (fn_8003B3AC(0, 0)) {
            case 0x45:
                break;
            case 0x41:
            case 0x49:
            case 0x4d:
                fn_80026198(10, position, 0, false);
                break;
            case 0x51:
                fn_80026198(11, position, 0, false);
                fn_80026198(12, position, 0, false);
                break;
            }
        }
        if (m6C == 6) {
            UnkVec3 first;
            UnkVec3 second;
            fn_800401F8(2)->fn_8025244C(&first);
            fn_800401F8(15)->fn_8025244C(&second);
            switch (fn_8003B3AC(0, 0)) {
            case 0x4b:
                fn_80026198(0x15, first, 0, false);
                fn_80026198(0x15, second, 0, false);
                break;
            }
        }
        float start = m164[0]->m4.fn_80034740();
        fn_8003C5C8(start, start + times->fn_8000CFB0(0));
        if (m6C == 8 && m870->fn_80034590() == 4) {
            if (mA24 > 0.0f) {
                fn_80040FDC(5, 1, 1);
            } else {
                fn_80040FDC(5, 0, 0);
            }
        }
        break;
    }
    case 2:
        if (m6C == 8 && m870->fn_80034590() == 4) {
            fn_80040FDC(5, 0, 0);
        }
        if (m6C == 7 && m870->fn_80034590() == 3) {
            fn_800262D0((unsigned char)(lbl_804CA164[m6C] + m870->fn_80034590()));
        }
        if (m6C == 5) {
            fn_80040FDC(0, 0, 0);
        }
        break;
    }
    return 14;
}

unsigned char CKHkS08Enemy::vf17C(UnkTimes* times, int phase, unsigned char other) {
    switch (phase) {
    case 1:
        fn_8003B1D4(m9B8->fn_800536E4(m32C) + 3, 0, 0, 0, 0.02f, 0.0f);
        break;
    case 0: {
        if ((m870->fn_800345A0() == 3 || m870->fn_800345A0() == 2) && m8E8 == true) {
            UnkVec3 forward(fn_8001084C()->fn_8001B6DC());
            UnkVec3 direction(forward);
            direction.y = 0.0f;
            direction.fn_8001069C();
            UnkVec3Follower follower;
            follower.fn_80034AB0(forward);
            follower.fn_80034AB8(direction);
            follower.fn_80034ABC(2.0f);
            forward = follower.fn_80034AC4(times->fn_8000CFB0(0));
            forward.fn_8001069C();
            fn_8001084C()->fn_80254300(forward, lbl_80518E5C);
        }
        if (m8B8 != 0 && m8B4 != 0) {
            if (!m8B8->vf64(times->fn_8000CFB0(0))) {
                delete m8B4;
                m8B4 = 0;
            }
        }
        if (fn_8003B210(0, 0, m1FC * m8A8) == true) {
            return 1;
        }
        if (fn_80010544(-1)->fn_8001053C()->fn_800D5410() == true ||
            m168->fn_80034708() == true) {
            m600.fn_8002A7A8(this, 0, 0);
            return 1;
        }
        float start = m164[0]->m4.fn_80034740();
        fn_8003C5C8(start, start + times->fn_8000CFB0(0));
        break;
    }
    case 2:
        m354 = false;
        if (m8B4 != 0) {
            if (m8B8 != 0) {
                m94C = false;
                m94D = false;
                m8B8->vf60(0);
            }
            delete m8B4;
            m8B4 = 0;
        }
        break;
    }
    return 15;
}

unsigned char CKHkS08Enemy::vf180(UnkTimes* times, int phase, unsigned char other) { return 18; }

unsigned char CKHkS08Enemy::vf184(UnkTimes* times, int phase, unsigned char other) { return 19; }

unsigned char CKHkS08Enemy::vf188(UnkTimes* times, int phase, unsigned char other) { return 20; }

unsigned char CKHkS08Enemy::vf18C(UnkTimes* times, int phase, unsigned char other) {
    switch (phase) {
    case 1: {
        unsigned long count = fn_80034608()->fn_80010B9C();
        for (unsigned long i = 0; i < count; i++) {
            ((CKHkS08Enemy*)fn_80034608()->fn_80010BA4()[i])->fn_80034664();
        }
        UnkHeroes* heroes = fn_80025D14();
        if (heroes != 0) {
            heroes->fn_800D401C(this);
        }
        UnkGame* game = fn_80010544(-1);
        if (m7C8 != 0 && m7C8->vfC(0x25c2) == 1U) {
            unsigned char player = ((UnkHero*)m7C8)->fn_800CB614();
            game->fn_80019628()->fn_8019650C(player);
        } else if (m7EC > 0.0f || m7FC > 0.0f || m808 > 0.0f) {
            game->fn_80019628()->fn_8019650C(0);
        } else if (m7F4 > 0.0f || m800 > 0.0f || m7F8 > 0.0f || m804 > 0.0f) {
            game->fn_80019628()->fn_8019650C(1);
        }
        if (m7EC > 0.0f) {
            fn_80040A40(9);
        } else if (m7F4 > 0.0f) {
            fn_80040A40(6);
            fn_8003F008(m9B8->m2A8, m9B8->m2A4);
        } else if (m7FC > 0.0f) {
            fn_80040A40(8);
        } else if (m808 > 0.0f) {
            fn_80040A40(0x12);
        } else {
            UnkVec3 position;
            fn_800401F8(1)->fn_8025244C(&position);
            fn_8004098C(3, &position);
        }
        if (fn_800345C8() == 1) {
            fn_800262D0(0x2a);
            fn_800262D0(0x2b);
        }
        fn_8001513C(true);
        fn_80027FF8(false);
        m91C = 0.0f;
        fn_8001084C()->fn_80015440(true);
        vf100(2);
        vf100(1);
        if (m86C != 0) {
            m86C->vf13C(false);
            if (m868->fn_8011F7E4()) {
                UnkVec3 position(mA18);
                fn_8001B438()->fn_802BE9EC(m70, m80, position, 1);
                switch (m80.fn_8001B648()) {
                case 1:
                case 2:
                    position.y += m80.fn_8001B658();
                    break;
                case 0:
                    position.y -= m80.fn_8001B658();
                    break;
                }
                if (m86C->fn_8001084C()->fn_8001B1B4() != 0) {
                    m86C->fn_8001084C()->fn_802541CC(m86C->fn_8001084C()->fn_800288DC());
                    m86C->fn_8001084C()->fn_8001B1B4()->vf7C(m86C->fn_8001084C());
                }
                fn_800281F8()->vf74(m86C->fn_8001084C());
                m86C->fn_8001084C()->fn_8001B688(position);
                m86C->fn_8001084C()->vf54();
                m86C = 0;
            }
        }
        m868->vf70();
        m258 = 0.0f;
        if (m9CC) {
            UnkGame* scores = fn_80010544(-1);
            scores->fn_8018EB78(m9B8->mCC);
            scores->fn_8018EBD0(m9B8->mCC);
            scores->fn_8018EB20(m258);
            scores->fn_8018EA9C();
        }
        break;
    }
    case 0:
        if (m91C < m9B8->m4E4) {
            m91C += times->fn_8000CFB0(0);
        } else {
            unsigned long count = m9B8->m4B4->fn_80034C98();
            for (unsigned long i = 0; i < count; i++) {
                if (m9B8->m4B4->fn_80034CA0(i) != 2) {
                    m9B8->m4B4->fn_80034CB0(i, 1.0f);
                } else {
                    m9B8->m4B4->fn_80034CB0(i, 0.0f);
                }
            }
            UnkVec3 position;
            fn_800401F8(1)->fn_8025244C(&position);
            fn_80039EEC(position, lbl_80518E5C, 0);
            fn_80010544(-1)->fn_8018C800((unsigned long)m9B8->m310, position, lbl_80518E5C);
            fn_8001513C(true);
            fn_80027FF8(true);
            return 0xff;
        }
        break;
    case 2:
        break;
    }
    return 21;
}

unsigned char CKHkS08Enemy::vf190(UnkTimes* times, int phase, unsigned char other) {
    switch (phase) {
    case 1:
        fn_8003B1D4(10, 0, 0, 0, 0.02f, 0.0f);
        fn_80039FFC(2);
        m8F8 = true;
        m8A8 = 1.0f;
        m9BC = false;
        if (fn_800345C8() == 1) {
            fn_800262D0(0x2a);
            fn_800262D0(0x2b);
        }
        if (fn_800345C8() == 7) {
            fn_800262D0(0x2a);
        }
        break;
    case 0: {
        m8A8 = 1.0f;
        if (m6C == 1) {
            fn_8001B438()->fn_802BE9EC(m70, m80, m134, 1);
            if (m80.fn_8001B658() > 0.05f) {
                return 0x25;
            }
        }
        if (fn_8003B3AC(0, 0) != 10) {
            fn_8003B1D4(10, 1, 0, 0, 0.02f, 0.0f);
        }
        float start = m164[0]->m4.fn_80034740();
        fn_8003C5C8(start, start + times->fn_8000CFB0(0));
        if (fn_8003B210(0, 0, m1FC * m8A8) == true) {
            m1FC = m200 = 0.0f;
            fn_80039F58(2);
            fn_80027FF8(true);
            return 0xff;
        }
        break;
    }
    case 2:
        break;
    }
    return 22;
}

unsigned char CKHkS08Enemy::vf194(UnkTimes* times, int phase, unsigned char other) {
    switch (phase) {
    case 1:
        fn_8003B1D4(10, 0, 0, 0, 0.02f, 0.0f);
        fn_80039FFC(2);
        m8F8 = true;
        m254 = 0.0f;
        m918 = 0.0f;
        m984 = m134;
        if (m6C == 8) {
            m9A1 = true;
        }
        if (m911 == false && m9A1 == false) {
            fn_800418D0(true, 0, m984);
        }
        if (fn_800345C8() == 1) {
            fn_800262D0(0x2a);
            fn_800262D0(0x2b);
        }
        if (fn_800345C8() == 7) {
            fn_800262D0(0x2a);
        }
        m9BC = false;
        break;
    case 0: {
        if (m258 <= 0.0f) {
            return 0x15;
        }
        float start = m164[0]->m4.fn_80034740();
        fn_8003C5C8(start, start + times->fn_8000CFB0(0));
        if (fn_8003B210(0, 0, m1FC * m8A8) == true || m918 > 0.0f) {
            fn_8001084C()->fn_80015440(true);
            if (m911 || m9A1) {
                m918 += times->fn_8000CFB0(0);
                if (m918 >= m9B8->m1CC) {
                    return 0x18;
                }
            } else {
                if (m9B4 == 0 && !m911 && !m9A1) {
                    fn_8002621C(0x1e, 0, true, fn_8001084C(), 1.0f);
                    m9B8->m548->fn_80034CC4(0);
                    m9B4 = fn_8001B444()->fn_8001B760(m9B8->m548, this);
                }
                UnkVec3 direction;
                direction.fn_80010668(m990, m984);
                direction.fn_8001069C();
                float distance = m984.fn_80010644(m990);
                m984.fn_8001B238(m984, direction, m9B8->m540 * times->fn_8000CFB0(0));
                fn_8001B438()->fn_802BE9EC(m70, m80, m984, 1);
                switch (m80.fn_8001B648()) {
                case 1:
                case 2:
                    m984.y += m80.fn_8001B658();
                    break;
                case 0:
                    m984.y -= m80.fn_8001B658();
                    break;
                }
                UnkPathPoint point;
                point.fn_80027A90(m984);
                point.fn_80027A94(mBC.fn_80028178());
                if (m80.fn_8001B650() != 0 && !m80.fn_8001B650()->fn_8001B660(0x200) &&
                    fn_800281D4()->fn_8002821C(point, mBC.fn_80028180())) {
                    fn_800418D0(true, 0, m984);
                    fn_800418D0(true, 1, m984);
                } else {
                    fn_800418D0(false, 0, m984);
                }
                if (m9B4 != 0) {
                    m9B4->fn_8029C9D8(m984, this);
                }
                if (m984.fn_80010644(m990) >= distance || m984.fn_80010644(m990) <= 0.2f) {
                    return 0x18;
                }
                m918 = 0.1f;
            }
            m1FC = 0.0f;
        }
        break;
    }
    case 2:
        fn_8001084C()->fn_80015440(false);
        m254 = m9B8->m1F0;
        if (m92D == true) {
            fn_8004563C();
            if (m5C0 == 0) {
                fn_80027FF8(true);
            }
            m92D = false;
        }
        fn_800418D0(false, 0, m134);
        m8A8 = m1FC = 1.0f;
        if (m9B4 != 0) {
            m9B4->fn_8029C634(this);
            m9B4->vf58(this);
            m9B4 = 0;
        }
        m92C = false;
        m92D = false;
        fn_800262D0(0x1e);
        break;
    }
    return 23;
}

unsigned char CKHkS08Enemy::vf198(UnkTimes* times, int phase, unsigned char other) {
    switch (phase) {
    case 1: {
        fn_80034674(false);
        m134 = m990;
        m911 = false;
        m9A1 = false;
        if (lbl_80518EA4 == m134) {
            m134 = m1C0.fn_80015434();
            UnkPathPoint point;
            point.fn_80027A90(m134);
            point.fn_80027A94(mBC.fn_80028178());
            fn_800281D4()->fn_802DB264(point);
            if (!fn_800281D4()->fn_8002821C(point, mBC.fn_80028180())) {
                m134 = m1C0.fn_80015434();
            }
        }
        UnkVec3 direction;
        direction.fn_80010668(m330->fn_8001084C()->fn_800107A0(), m134);
        direction.fn_8001069C();
        m154 = fn_802633C0(direction);
        fn_8001B438()->fn_802BE9EC(m70, m80, m134, 1);
        switch (m80.fn_8001B648()) {
        case 1:
        case 2:
            m134.y += m80.fn_8001B658();
            break;
        case 0:
            m134.y -= m80.fn_8001B658();
            break;
        }
        fn_8003B1D4(9, 0, 0, 0, 0.02f, 0.0f);
        m8F8 = false;
        UnkPathPoint place;
        place.fn_80027A90(m134);
        place.fn_80027A94(mBC.fn_80028178());
        fn_800281D4()->fn_802DB264(place);
        mBC.fn_80028190(place.fn_80027A88());
        m9BC = false;
        break;
    }
    case 0: {
        if (m258 <= 0.0f) {
            return 0x15;
        }
        float start = m164[0]->m4.fn_80034740();
        fn_8003C5C8(start, start + times->fn_8000CFB0(0));
        if (fn_8003B210(0, 0, m1FC * m8A8) == true) {
            return 1;
        }
        break;
    }
    case 2:
        m9A2 = false;
        m9A3 = false;
        m7B0 = 0.0f;
        m860 = 0;
        m848 = 0.0f;
        m84C = 0.0f;
        m254 = m9B8->m1F0;
        fn_80039F58(2);
        if (fn_800345C8() == 1) {
            fn_8002621C((unsigned char)(UNK_RANDOM(2) + 0x2a), 0, true, fn_8001084C(), 1.0f);
        }
        if (fn_800345C8() == 7) {
            fn_8002621C(0x2a, 0, true, fn_8001084C(), 1.0f);
        }
        break;
    }
    return 24;
}

unsigned char CKHkS08Enemy::vf1A0(UnkTimes* times, int phase, unsigned char other) {
    switch (phase) {
    case 1: {
        fn_80039FFC(1);
        fn_80039FFC(2);
        m600.fn_8002A7A8(this, 0, 8);
        if (m294->fn_800AD0AC()) {
            fn_80040FDC(1, 1, 0);
        }
        if (fn_800345C8() == 1) {
            fn_800262D0(0x2a);
            fn_800262D0(0x2b);
        }
        m8F4 = 0.0f;
        if (fn_800345C8() == 1) {
            fn_800262D0(0x2a);
            fn_800262D0(0x2b);
        }
        if (m9C5) {
            fn_80034608()->fn_8001820C(m90C, this);
            m90C = -1;
            m9C5 = false;
        }
        UnkHero* hero = fn_80025D14()->fn_800D539C(1);
        if (hero->fn_800ACEE8() == this && hero->fn_800AD220()) {
            fn_8003B1D4(0x33, 0, 0, 0, 0.1f, 0.0f);
        }
        mA28 = false;
        break;
    }
    case 0: {
        UnkVec3 position;
        position = fn_8001084C()->fn_800107A0();
        fn_8001B438()->fn_802BE9EC(m70, m80, position, 1);
        if (m80.fn_8001B648() != 3) {
            m80.fn_80263F0C(&position);
        }
        if (m294 != 0 && m294->fn_800AD0AC()) {
            fn_80040FDC(1, 1, 1);
        }
        fn_8003B6E8(times);
        m8F4 += times->fn_8000CFB0(0);
        UnkHero* hero = fn_80025D14()->fn_800D539C(1);
        if (!mA28 && hero->fn_800ACEE8() == this && hero->fn_800AD220() && m804 >= m9B8->m25C) {
            mA28 = true;
            fn_8003B1D4(0x3c, 0, 0, 0, 0.1f, 0.0f);
        }
        if (mA28 && hero->fn_800ACEE8() == this && hero->fn_800AD220()) {
            m154 = m9B8->m514 * times->fn_8000CFB0(0) + m154;
            if (m154 >= 6.2831855f) {
                m154 -= 6.2831855f;
            }
            fn_8001084C()->fn_80034874(1, m154);
        }
        break;
    }
    case 2: {
        CSGBranch* node = fn_8001084C();
        node->fn_802541CC(node->fn_800288DC());
        m134 = node->fn_80010794();
        if (node->fn_8001B1B4() != 0) {
            node->fn_8001B1B4()->vf7C(node);
        }
        fn_800281F8()->vf74(node);
        fn_80040FDC(1, 0, 0);
        m8F4 = 0.0f;
        fn_80039F58(1);
        fn_80039F58(2);
        if (fn_800345C8() == 1) {
            fn_8002621C((unsigned char)(UNK_RANDOM(2) + 0x2a), 0, true, fn_8001084C(), 1.0f);
        }
        m804 = 0.0f;
        break;
    }
    }
    return 7;
}

unsigned char CKHkS08Enemy::vf1A4(UnkTimes* times, int phase, unsigned char other) { return 8; }

unsigned char CKHkS08Enemy::vf1A8(UnkTimes* times, int phase, unsigned char other) {
    switch (phase) {
    case 1:
        m600.fn_8002A7A8(this, 0, 0);
        if (m908 != 0) {
            fn_8003B1D4(lbl_804CA1F4[m6C], 1, 0, 0, 0.04f, 0.0f);
        } else {
            fn_8003B1D4(lbl_804CA218[m6C], 1, 0, 0, 0.04f, 0.0f);
        }
        break;
    case 0:
        if (m908 == 0) {
            fn_80049328(times);
        }
        if (lbl_804CA1F4[m6C] != fn_8003B3AC(0, 0) && lbl_804CA218[m6C] != fn_8003B3AC(0, 0)) {
            if (m908 != 0) {
                fn_8003B1D4(lbl_804CA1F4[m6C], 1, 0, 0, 0.04f, 0.0f);
            } else {
                fn_8003B1D4(lbl_804CA218[m6C], 1, 0, 0, 0.04f, 0.0f);
            }
        } else if (fn_8003B210(0, 0, m1FC * m8A8) == true) {
            UnkPathPoint point;
            point.fn_80027A90(m134);
            point.fn_80027A94(mBC.fn_80028178());
            if (!fn_800281D4()->fn_8002821C(point, mBC.fn_80028180())) {
                m990 = fn_80038338();
                if (lbl_80518EA4 != m990) {
                    m600.fn_8002A7A8(this, times, 0);
                    return 0x17;
                }
            }
            if (m908 == 1) {
                return 1;
            }
            m600.fn_8002A7A8(this, times, 8);
            return 2;
        }
        break;
    case 2:
        vfFC(0);
        vfFC(2);
        vfFC(1);
        fn_80039F58(1);
        fn_80039F58(2);
        if (fn_800345C8() == 1) {
            fn_8002621C((unsigned char)(UNK_RANDOM(2) + 0x2a), 0, true, fn_8001084C(), 1.0f);
        }
        break;
    }
    return 10;
}

unsigned char CKHkS08Enemy::vf19C(UnkTimes* times, int phase, unsigned char other) {
    switch (phase) {
    case 1:
        fn_8003B1D4(0x35, 0, 0, 0, 0.04f, 0.0f);
        break;
    case 0:
        if (fn_8003B210(0, 0, m1FC * m8A8) == true) {
            return 1;
        }
        break;
    case 2:
        break;
    }
    return 25;
}

unsigned char CKHkS08Enemy::vf1AC(UnkTimes* times, int phase, unsigned char other) {
    switch (phase) {
    case 1:
        fn_8003B1D4(0x32, 0, 0, 0, 0.4f, 0.0f);
        m80C = m9B8->m27C;
        m154 = fn_802633C0(fn_80010B1C()->fn_80034CD4());
        m810 = fn_80039634();
        m81C.fn_80010668(m810, m134);
        if (lbl_80518EA4 == m37C) {
            m154 += 1.5707961f;
            m810 = m140;
            m81C = lbl_80518E74;
            m81C = fn_800382A4(m81C, m154);
        }
        m81C.y = 0.0f;
        m81C.fn_8001069C();
        m158.fn_80015828(m81C, m9B8->m278);
        m254 = 1.0f;
        if (m6C != 8) {
            m8E8 = false;
        }
        if (fn_800345C8() == 1) {
            fn_800262D0(0x2a);
            fn_800262D0(0x2b);
        }
        break;
    case 0:
        if (m258 <= 0.0f) {
            m258 = 0.0f;
            return 0x15;
        }
        if (m7EC <= 0.0f) {
            m7EC = 0.0f;
            fn_8003E344(0);
            return 1;
        }
        m80C += m1FC;
        if (m80C >= m9B8->m27C || m134.fn_80010644(m810) <= 1.0f) {
            m810 = fn_80039634();
            m81C.fn_80010668(m810, m134);
            if (lbl_80518EA4 == m810) {
                m154 += 1.5707961f;
                m810 = m140;
                m81C = lbl_80518E74;
                m81C = fn_800382A4(m81C, m154);
            } else {
                m80C = 0.0f;
            }
            m81C.y = 0.0f;
            m81C.fn_8001069C();
            m158 = lbl_80518EA4;
            m158.fn_80015828(m81C, m9B8->m278);
        }
        m9B8->m8.fn_80050348(&m134, &m154, &m158, m810, m81C, &m1FC, &m70, &m16C, &mBC, m394, 0,
                             m398);
        break;
    case 2:
        m254 = m9B8->m1F0;
        if (fn_800345C8() == 1) {
            fn_8002621C((unsigned char)(UNK_RANDOM(2) + 0x2a), 0, true, fn_8001084C(), 1.0f);
        }
        break;
    }
    return 26;
}

unsigned char CKHkS08Enemy::vf1B0(UnkTimes* times, int phase, unsigned char other) {
    switch (phase) {
    case 1:
        fn_8003B1D4(0x33, 0, 0, 0, 0.4f, 0.0f);
        m80C = m9B8->m27C;
        m154 = fn_802633C0(fn_80010B1C()->fn_80034CD4()) + 0.3490658f -
               0.3490658f * (2.0f * (fn_8020A24C() / 32767.0f));
        m810 = fn_80039634();
        m81C.fn_80010668(m810, m134);
        if (lbl_80518EA4 == m37C) {
            m154 += 1.5707961f * m1FC;
            m810 = m140;
            m81C = lbl_80518E74;
            m81C = fn_800382A4(m81C, m154);
        }
        m81C.y = 0.0f;
        m81C.fn_8001069C();
        m158.fn_80015828(m81C, m9B8->m278);
        m254 = 1.0f;
        m600.fn_8002A718(this, times);
        break;
    case 0:
        m80C += m1FC;
        if (m80C >= m9B8->m27C || m134.fn_80010644(mBC.fn_80034BC4().fn_80027A9C()) <= 1.0f) {
            m810 = fn_80039634();
            m81C.fn_80010668(m810, m134);
            if (lbl_80518EA4 == m810) {
                m154 += 1.5707961f * m1FC;
                m810 = m140;
                m81C = lbl_80518E74;
                m81C = fn_800382A4(m81C, m154);
            } else {
                m80C = 0.0f;
            }
            m81C.y = 0.0f;
            m81C.fn_8001069C();
            m158 = lbl_80518EA4;
            m158.fn_80015828(m81C, m9B8->m278);
        }
        m9B8->m8.fn_80050348(&m134, &m154, &m158, m810, m81C, &m1FC, &m70, &m16C, &mBC, m394, 0,
                             m398);
        m600.fn_8002A718(this, times);
        if (0.0f == m800) {
            if (m600.fn_80034530() == 0) {
                return 1;
            }
            return 2;
        }
        break;
    case 2:
        m254 = m9B8->m1F0;
        break;
    }
    return 27;
}

unsigned char CKHkS08Enemy::vf1B4(UnkTimes* times, int phase, unsigned char other) {
    switch (phase) {
    case 1:
        m80C = 0.0f;
        m828 = 0.01745329f * (120.0f * (fn_8020A24C() / 32767.0f) - 60.0f);
        if (m330 != 0) {
            UnkVec3 direction(lbl_80518E74);
            direction.fn_80010668(m134, m330->fn_8001084C()->fn_80010794());
            m154 = lbl_80518E74.fn_8001576C(direction);
        }
        m254 = 1.0f;
        m600.fn_8002A718(this, times);
        break;
    case 0: {
        m80C += m1FC;
        UnkVec3 direction;
        if (m80C >= m9B8->m27C) {
            m80C = 0.0f;
            m828 = 0.01745329f * (120.0f * (fn_8020A24C() / 32767.0f) - 60.0f);
        }
        UnkVec3 center = fn_80039CC0();
        float largest = 0.0f;
        unsigned long count = fn_80034608()->fn_80010B9C();
        for (unsigned long i = 0; i < count; i++) {
            float distance = m134.fn_80010644(fn_80034608()->fn_80010BA4()[i]->fn_800345D0());
            if (distance > largest) {
                largest = distance;
            }
        }
        if (m134.fn_80010644(center) < largest) {
            direction.fn_80010668(m134, center);
            direction.y = 0.0f;
            direction.fn_8001069C();
            m154 = fn_80034BCC(direction);
        }
        m154 += m828 * m1FC;
        direction = lbl_80518E74;
        direction = fn_800382A4(direction, m154);
        m134.fn_8001B238(m134, direction, 5.0f * m1FC);
        if (m140 == m134) {
            m154 += 0.78539807f;
        }
        if (0.0f == m7F8) {
            if (m600.fn_80034530() == 0) {
                return 1;
            }
            return 2;
        }
        break;
    }
    case 2:
        m254 = m9B8->m1F0;
        break;
    }
    return 28;
}

unsigned char CKHkS08Enemy::vf1B8(UnkTimes* times, int phase, unsigned char other) {
    switch (phase) {
    case 1: {
        fn_8003B1D4(0x3c, 0, 0, 0, 0.4f, 0.0f);
        fn_80040AE8(0x1d);
        m950 = m9B8->m500 + (2.0f * (m9B8->m504 * (fn_8020A24C() / 32767.0f)) - m9B8->m504);
        m954 = 0.0f;
        if (m27C != 0 && m27C->vfC(0x99cc)) {
            if (((CKS08ElementDamage*)m27C)->fn_80034538() == 17) {
                fn_80025D14()->fn_800D539C(1)->fn_800CB988(0)->fn_8025244C(&m958);
            } else if (((CKS08ElementDamage*)m27C)->fn_80034538() == 18) {
                m958 = m134;
            }
        } else {
            m958 = m134;
        }
        fn_8002621C(0x1f, 0, true, fn_8001084C(), 1.0f);
        if (fn_800345C8() == 1) {
            fn_800262D0(0x2a);
            fn_800262D0(0x2b);
        }
        fn_8003FD44(true, 0);
        break;
    }
    case 0: {
        UnkS08EnemyParams* params = m9B8;
        if (m27C != 0 && m9CD == true && m27C->vfC(0x99cc)) {
            if (((CKS08ElementDamage*)m27C)->fn_80034538() == 17 && !m27C->fn_8001B74C()) {
                UnkVec3 position;
                fn_80025D14()->fn_800D539C(1)->fn_800CB988(0)->fn_8025244C(&position);
                UnkVec3Follower follower;
                follower.fn_80034AB0(m958);
                follower.fn_80034AB8(position);
                follower.fn_80034ABC(8.0f);
                m958 = follower.fn_80034AC4(times->fn_8000CFB0(0));
            } else if (((CKS08ElementDamage*)m27C)->fn_80034538() == 18) {
                if (fn_80025D14()->fn_800D539C(1)->fn_800ACEE8() != 0) {
                    UnkVec3 position;
                    position =
                        fn_80025D14()->fn_800D539C(1)->fn_800ACEE8()->fn_8001084C()->fn_800107A0();
                    UnkVec3Follower follower;
                    follower.fn_80034AB0(m958);
                    follower.fn_80034AB8(position);
                    follower.fn_80034ABC(8.0f);
                    m958 = follower.fn_80034AC4(times->fn_8000CFB0(0));
                }
            }
        }
        UnkVec3 ground(m134);
        fn_8001B438()->fn_802BE9EC(m70, m80, m134, 1);
        switch (m80.fn_8001B648()) {
        case 0:
            ground.y = m134.y - m80.fn_8001B658();
            break;
        case 1:
        case 2:
            ground.y = m134.y + m80.fn_8001B658();
            break;
        }
        if (m950 == m134.y - ground.y) {
            m950 = params->m500 +
                   (2.0f * (params->m504 * (fn_8020A24C() / 32767.0f)) - params->m504);
        }
        UnkFloatFollower height;
        height.fn_8003492C(m134.y - ground.y);
        height.fn_80034934(m950);
        height.fn_8003493C(params->m508);
        m134.y = ground.y + height.fn_80262730(times->fn_8000CFB0(0));
        float distance = m134.fn_80010644(m958);
        if (distance > m9B8->m50C) {
            m954 += params->m510 * times->fn_8000CFB0(0);
        }
        if (m954 >= 6.2831855f) {
            m954 -= 6.2831855f;
        }
        UnkVec3 place(m958);
        UnkVec3 direction;
        direction = fn_80115AF8(lbl_80518E44, lbl_80518E5C, m954);
        direction.fn_8001069C();
        place.fn_8001B238(place, direction, params->m50C);
        if (distance <= m9B8->m50C) {
            UnkFloatFollower follower;
            follower.fn_8003492C(m134.x);
            follower.fn_80034934(place.x);
            follower.fn_8003493C(1.0f);
            m134.x = follower.fn_80262730(times->fn_8000CFB0(0));
            follower.fn_8003492C(m134.z);
            follower.fn_80034934(place.z);
            follower.fn_8003493C(1.0f);
            m134.z = follower.fn_80262730(times->fn_8000CFB0(0));
        } else {
            m134.x = place.x;
            m134.z = place.z;
        }
        m154 = params->m514 * times->fn_8000CFB0(0) + m154;
        if (m154 >= 6.2831855f) {
            m154 -= 6.2831855f;
        }
        if (m8EC == true) {
            unsigned long count = fn_80034608()->fn_80010B9C();
            for (unsigned long i = 0; i < count; i++) {
                CKHkS08Enemy* enemy = (CKHkS08Enemy*)fn_80034608()->fn_80010BA4()[i];
                if (this != enemy) {
                    if (m134.fn_80010644(enemy->fn_800345D0()) <= m9B8->m518) {
                        enemy->fn_80039EC4(m1FC * (m804 * m9B8->m51C));
                        enemy->fn_80034684();
                    }
                }
            }
        }
        if (m804 <= 0.0f) {
            m600.fn_8002A7A8(this, times, 8);
            return 2;
        }
        break;
    }
    case 2:
        m8EC = false;
        m804 = 0.0f;
        fn_800262D0(0x1f);
        if (fn_800345C8() == 1) {
            fn_8002621C((unsigned char)(UNK_RANDOM(2) + 0x2a), 0, true, fn_8001084C(), 1.0f);
        }
        fn_8003FD44(false, 0);
        break;
    }
    return 29;
}

unsigned char CKHkS08Enemy::vf1BC(UnkTimes* times, int phase, unsigned char other) {
    switch (phase) {
    case 1:
        fn_8003B1D4(0x32, 0, 0, 0, 0.1f, 0.0f);
        break;
    case 0:
        if (m804 <= 0.0f) {
            m600.fn_8002A7A8(this, times, 8);
            return 2;
        }
        break;
    case 2:
        break;
    }
    return 30;
}

unsigned char CKHkS08Enemy::vf1C0(UnkTimes* times, int phase, unsigned char other) {
    switch (phase) {
    case 1: {
        fn_8003B1D4(lbl_804CA1AC[m6C] + UNK_RANDOM(3), 0, 0, 0, 0.1f, 0.0f);
        fn_80040E3C(times, true);
        m850 = 0.0f;
        m854 = (m9B8->m31C - m9B8->m318) * (fn_8020A24C() / 32767.0f) + m9B8->m318;
        fn_8002621C(0x16, 0, true, fn_8001084C(), 1.0f);
        if (fn_800345C8() == 1) {
            fn_800262D0(0x2a);
            fn_800262D0(0x2b);
        }
        break;
    }
    case 0: {
        if (m239 == true) {
            if (m258 <= 0.0f) {
                switch (m6C) {
                case 5:
                case 6:
                    m600.fn_8002A7A8(this, 0, 15);
                    return 2;
                default:
                    return 0x15;
                }
            }
            if (m27C->vfC(0x99cc)) {
                if (((CKS08ElementDamage*)m27C)->fn_8001B75C() != 3) {
                    m808 = 0.0f;
                    if (m6C != 6 && m6C != 5) {
                        m600.fn_8002A7A8(this, times, 2);
                        return 2;
                    }
                    return 1;
                }
            } else {
                m808 = 0.0f;
                if (m6C != 6 && m6C != 5) {
                    m600.fn_8002A7A8(this, times, 2);
                    return 2;
                }
                return 1;
            }
        }
        if (m808 <= 0.0f) {
            return 1;
        }
        m850 += m1FC;
        if (m850 >= m854) {
            m850 = 0.0f;
            m854 = (m9B8->m31C - m9B8->m318) * (fn_8020A24C() / 32767.0f) + m9B8->m318;
            int first = lbl_804CA1AC[m6C];
            fn_8003B1D4(first + (fn_8003B3AC(0, 0) - first + UNK_RANDOM(2)) % 3, 0, 0, 0, 0.1f,
                        0.0f);
        }
        unsigned long count = lbl_804C8CDC[m6C];
        UnkVec3 position;
        for (unsigned long i = 0; i < count; i++) {
            fn_800401F8(i)->fn_8025244C(&position);
            fn_80026198(9, position, 0, false);
            fn_80026198(0x11, position, 0, false);
        }
        if (m8EA == true) {
            fn_801AD0F4(m808 * m1FC, m9B8->m324);
        }
        break;
    }
    case 2:
        fn_80040E3C(times, false);
        fn_800262D0(0x16);
        m808 = 0.0f;
        if (fn_800345C8() == 1) {
            fn_8002621C((unsigned char)(UNK_RANDOM(2) + 0x2a), 0, true, fn_8001084C(), 1.0f);
        }
        break;
    }
    return 31;
}

unsigned char CKHkS08Enemy::vf1C4(UnkTimes* times, int phase, unsigned char other) {
    switch (phase) {
    case 1:
        fn_8003B1D4(0x34, 0, 0, 0, 0.1f, 0.0f);
        fn_8002621C(0x23, 0, false, fn_8001084C(), 1.0f);
        if (fn_800345C8() == 1) {
            fn_800262D0(0x2a);
            fn_800262D0(0x2b);
        }
        break;
    case 0:
        if (fn_8003B210(0, 0, m1FC * m8A8) == true) {
            return 1;
        }
        break;
    case 2:
        if (fn_800345C8() == 1) {
            fn_8002621C((unsigned char)(UNK_RANDOM(2) + 0x2a), 0, true, fn_8001084C(), 1.0f);
        }
        break;
    }
    return 32;
}

unsigned char CKHkS08Enemy::vf1C8(UnkTimes* times, int phase, unsigned char other) {
    switch (phase) {
    case 1:
        if (m5C4 != 0) {
            if (m6C == 5) {
                fn_8003B1D4(0x40, 0, 0, 0, 0.1f, 0.0f);
            }
        } else {
            fn_8003B1D4(0x2e, 0, 0, 0, 0.1f, 0.0f);
        }
        m902 = false;
        m96C = m5C0;
        break;
    case 0: {
        UnkAnimTable* table = fn_80028058(fn_800272F4())->fn_80052314(0);
        UnkAnimation* animation = table->fn_800348C4(fn_8003B3AC(0, 0), 0);
        float start = fn_8003B254(0, 0) - times->fn_8000CFB0(0);
        if (start < 0.0f) {
            start = 0.0f;
        }
        TVectorAnimationMark<unsigned int, false>* mark = animation->fn_80220D40(0x15);
        if (mark != 0 && mark->vf24(start, fn_8003B254(0, 0)) != 0) {
            fn_8004C9C8();
            m902 = true;
        }
        if (fn_8003B210(0, 0, m1FC * m8A8) == true) {
            return 1;
        }
        break;
    }
    case 2:
        if (!m902) {
            fn_8004C9C8();
        }
        break;
    }
    return 33;
}

unsigned char CKHkS08Enemy::vf1CC(UnkTimes* times, int phase, unsigned char other) {
    switch (phase) {
    case 1: {
        fn_8003B1D4(0x36, 0, 0, 0, 0.1f, 0.0f);
        void* kind = m9B8->m344;
        int first = lbl_804CA1D0[m6C];
        unsigned long count = lbl_804C8D00[m6C][3];
        for (unsigned long i = 0; i < count; i++) {
            if (m9B8->m348.fn_8000CE9C(i)) {
                m2C[i + first]->fn_80034C80(kind);
            }
        }
        if (m6C == 5) {
            fn_80040FDC(0, 1, 0);
        }
        if (m6C == 5) {
            UnkVec3 position;
            m5C0->fn_80034900(0)->fn_8025244C(&position);
            fn_80026198(10, position, 0, false);
        }
        m860++;
        fn_8004098C(0x16, &m23C);
        break;
    }
    case 0:
        if (fn_8003B210(0, 0, m1FC * m8A8) == true) {
            return 1;
        }
        if (m6C == 5) {
            fn_80040FDC(0, 1, 1);
        }
        if (m6C == 5) {
            UnkVec3 position;
            m5C0->fn_80034900(0)->fn_8025244C(&position);
            fn_80026198(10, position, 0, false);
        }
        break;
    case 2:
        if (m6C == 5) {
            fn_80040FDC(0, 0, 0);
        }
        m860 = 0;
        m84C = 0.0f;
        break;
    }
    return 34;
}

unsigned char CKHkS08Enemy::vf1D0(UnkTimes* times, int phase, unsigned char other) { return 35; }

unsigned char CKHkS08Enemy::vf1D4(UnkTimes* times, int phase, unsigned char other) {
    switch (phase) {
    case 1:
        m83C = true;
        fn_8003B1D4(0x33, 0, 0, 0, 0.1f, 0.0f);
        fn_8002621C(0x21, 0, true, fn_8001084C(), 1.0f);
        if (fn_800345C8() == 1) {
            fn_800262D0(0x2a);
            fn_800262D0(0x2b);
        }
        break;
    case 0: {
        if (m239 == true) {
            if (times != 0) {
                fn_800498E0(times);
            }
            if (m258 <= 0.0f) {
                switch (m6C) {
                case 5:
                case 6:
                    m600.fn_8002A7A8(this, 0, 15);
                    return 2;
                default:
                    return 0x15;
                }
            }
            if (m27C->vfC(0x99cc)) {
                if (((CKS08ElementDamage*)m27C)->fn_8001B75C() != 6) {
                    m600.fn_8002A7A8(this, times, 2);
                    return 2;
                }
            } else {
                m600.fn_8002A7A8(this, times, 2);
                return 2;
            }
        }
        m800 -= times->fn_8000CFB0(0);
        unsigned long count = lbl_804C8CDC[m6C];
        UnkVec3 position;
        for (unsigned long i = 0; i < count; i++) {
            fn_800401F8(i)->fn_8025244C(&position);
            fn_80026198(7, position, 0, false);
            fn_80026198(0x10, position, 0, false);
        }
        if (m800 < 0.0f) {
            m800 = 0.0f;
            m83C = false;
            return 1;
        }
        break;
    }
    case 2:
        fn_800262D0(0x21);
        if (fn_800345C8() == 1) {
            fn_8002621C((unsigned char)(UNK_RANDOM(2) + 0x2a), 0, true, fn_8001084C(), 1.0f);
        }
        break;
    }
    return 36;
}

unsigned char CKHkS08Enemy::vf1D8(UnkTimes* times, int phase, unsigned char other) {
    switch (phase) {
    case 1: {
        float length = fn_8003B270(0, 0, 0);
        float time = fn_8020A24C() / 32767.0f;
        fn_8003B1D4(0, 0, 0, 0, 0.2f, time * length);
        break;
    }
    case 0:
        m134.y -= 3.0f * m1FC;
        fn_8001B438()->fn_802BE9EC(m70, m80, m134, 1);
        if (m80.fn_8001B648() != 0 || m80.fn_8001B658() < 0.05f) {
            return 0x16;
        }
        break;
    case 2:
        fn_8001B438()->fn_802BE9EC(m70, m80, m134, 1);
        switch (m80.fn_8001B648()) {
        case 1:
        case 2:
            m134 += m80.fn_8001B658();
            break;
        case 0:
            m134 -= m80.fn_8001B658();
            break;
        }
        break;
    }
    return 37;
}

unsigned char CKHkS08Enemy::vf1DC(UnkTimes* times, int phase, unsigned char other) {
    switch (phase) {
    case 1:
        if (m6C == 6) {
            fn_8003B1D4(0x32, 0, 0, 0, 0.5f, 0.0f);
        } else {
            fn_8003B1D4(0x32, 0, 0, 0, 0.1f, 0.0f);
        }
        break;
    case 0:
        if (m7EC <= 0.0f) {
            m7EC = 0.0f;
            fn_8003E344(0);
            return 1;
        }
        break;
    case 2:
        m7EC = 0.0f;
        fn_8003E2BC(0);
        fn_8003E344(0);
        break;
    }
    return 38;
}

unsigned char CKHkS08Enemy::vf1E0(UnkTimes* times, int phase, unsigned char other) {
    switch (phase) {
    case 1:
        m158 = lbl_80518EA4;
        break;
    case 0: {
        UnkVec3 gravity(0.0f, -m9B8->m1D0 * m9B8->m1D4, 0.0f);
        m158.fn_8001B238(m158, gravity, times->fn_8000CFB0(0) / m9B8->m1D0);
        m134.fn_8001B238(m134, m158, times->fn_8000CFB0(0));
        fn_8001B438()->fn_802BE9EC(m70, m80, m134, 1);
        switch (m80.fn_8001B648()) {
        case 3:
            m258 = 0.0f;
            switch (m6C) {
            case 5:
            case 6:
                m600.fn_8002A7A8(this, 0, 15);
                return 2;
            default:
                return 0x15;
            }
        case 1:
        case 2:
            m258 -= fn_80034608()->fn_80034A08();
            m134.y += m80.fn_8001B658();
            if (m258 <= 0.0f ||
                (m80.fn_8001B650()->fn_8001B660(0x200) && m6C != 1 && m6C != 8)) {
                m258 = 0.0f;
                switch (m6C) {
                case 5:
                case 6:
                    m600.fn_8002A7A8(this, 0, 15);
                    return 2;
                default:
                    return 0x15;
                }
            }
            return 1;
        default:
            break;
        }
        break;
    }
    case 2:
        m158 = lbl_80518EA4;
        break;
    }
    return 39;
}
