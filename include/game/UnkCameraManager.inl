inline void UnkCameraManager::fn_80010918(CKGrpSquad* group, bool remove) {
    if (!remove) {
        mE14.fn_800109F4(group);
    } else {
        mE14.fn_80010AA8(group);
    }
}

inline void UnkCameraManager::fn_8001095C(UnkCameraTarget* target, float time, bool a, bool b) {
    if (m474 != target) {
        m470 = target;
        if (!fn_800109D8()) {
            m82C = time;
            m830 = a;
            fn_800109E4(b);
        }
    }
}

inline bool UnkCameraManager::fn_800109D8() { return m46C.fn_800108B8(4); }
inline void UnkCameraManager::fn_800109E4(bool value) { m46C.fn_800108D8(22, value); }
