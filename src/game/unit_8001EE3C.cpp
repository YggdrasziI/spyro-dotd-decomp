// Unit 0x8001EE3C-0x8001F3C0: CKFightZoneSectorGrpRoot, then the inline functions of its
// headers, one block per header.
// Bounds: start: first function the static initializer (0x8001F300) registers; end: first
// function that the next one (0x80020C60) registers.
// Real file name unknown.

#include "game/CKFightZoneSectorGrpRoot.h"
#include "game/CKGrpFightZone.h"
#include "game/IKGrpEnemy.h"
#include "game/UnkClassRegistry.h"
#include "game/UnkGame.h"
#include "game/UnkGameGlobal.h"
#include "game/UnkLifeManager.h"

static void* fn_8001EE3C() { return new (1) CKFightZoneSectorGrpRoot; }

static void fn_8001EE70(void* object) { delete (CKFightZoneSectorGrpRoot*)object; }

static void* fn_8001EE90(int count, unsigned short* size) {
    if (size != 0) {
        *size = sizeof(CKFightZoneSectorGrpRoot);
    }
    return new (1) CKFightZoneSectorGrpRoot[count];
}

static void fn_8001EEF4(void* objects) { delete[] (CKFightZoneSectorGrpRoot*)objects; }

static UnkClassEntry lbl_805CC7B0(4, 100, 1, fn_8001EE3C, fn_8001EE70, fn_8001EE90, fn_8001EEF4,
                                  "CKFightZoneSectorGrpRoot");

CKFightZoneSectorGrpRoot::CKFightZoneSectorGrpRoot() { m4 = 0x80000015; }

CKFightZoneSectorGrpRoot::~CKFightZoneSectorGrpRoot() {}

void CKFightZoneSectorGrpRoot::vf14() { IKGroup<IKHook>::vf14(); }

int CKFightZoneSectorGrpRoot::vf28(int mode) {
    IKGroup<IKHook>::vf28(mode);
    return 1;
}

int CKFightZoneSectorGrpRoot::vf2C(UnkStream* stream, int mode) {
    IKGroup<IKHook>::vf2C(stream, mode);
    return 1;
}

int CKFightZoneSectorGrpRoot::vf30(UnkStream* stream, int mode) {
    IKGroup<IKHook>::vf30(stream, mode);
    return 1;
}

int CKFightZoneSectorGrpRoot::vf34(int mode) {
    IKGroup<IKHook>::vf34(mode);
    return 1;
}

void CKFightZoneSectorGrpRoot::vf54() {}

void CKFightZoneSectorGrpRoot::vf6C() {}

void CKFightZoneSectorGrpRoot::vf74() {}

void CKFightZoneSectorGrpRoot::vf7C() {}

// Stops the zones.
void CKFightZoneSectorGrpRoot::vf58() {
    UnkLifeManager* manager = fn_80012678();
    CKGrpFightZone* zone = (CKGrpFightZone*)fn_80010BD8()->fn_8001031C();
    while (zone != 0) {
        if (zone->fn_8001F35C() == true) {
            zone->fn_8001F368(false);
            zone->fn_800209B8();
        }
        if (fn_8001F378()) {
            manager->fn_80203CB8(zone, true);
        }
        zone = (CKGrpFightZone*)zone->fn_800100F0();
    }
}

void CKFightZoneSectorGrpRoot::vf80(UnkTimes* times) {}

void CKFightZoneSectorGrpRoot::vfAC() {
    UnkLifeManager* manager = fn_80012678();
    CKGrpFightZone* zone = (CKGrpFightZone*)fn_80010BD8()->fn_8001031C();
    while (zone != 0) {
        manager->fn_802039C4(zone, true);
        zone = (CKGrpFightZone*)zone->fn_800100F0();
    }
}

void CKFightZoneSectorGrpRoot::vfB0() {
    UnkLifeManager* manager = fn_80012678();
    CKGrpFightZone* zone = (CKGrpFightZone*)fn_80010BD8()->fn_8001031C();
    while (zone != 0) {
        manager->fn_802039C4(zone, false);
        zone = (CKGrpFightZone*)zone->fn_800100F0();
    }
}

int CKFightZoneSectorGrpRoot::vfBC() { return 1; }

void CKFightZoneSectorGrpRoot::vfA4() {
    UnkLifeManager* manager = fn_80012678();
    CKGrpFightZone* zone = (CKGrpFightZone*)fn_80010BD8()->fn_8001031C();
    while (zone != 0) {
        manager->fn_80203CB8(zone, true);
        zone = (CKGrpFightZone*)zone->fn_800100F0();
    }
}

void CKFightZoneSectorGrpRoot::vfA8() {
    UnkLifeManager* manager = fn_80012678();
    fn_80010544(-1)->fn_80010534()->fn_80012ADC();
    CKGrpFightZone* zone = (CKGrpFightZone*)fn_80010BD8()->fn_8001031C();
    while (zone != 0) {
        IKGrpEnemy* enemies = fn_80010544(-1)->fn_80010534();
        if (enemies->fn_8001F384()) {
            fn_80012678()->fn_802039C4(enemies, false);
        }
        manager->fn_80203CB8(zone, false);
        zone = (CKGrpFightZone*)zone->fn_800100F0();
    }
}
