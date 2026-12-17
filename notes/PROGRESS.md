# Progress log

`main.dol` of `RO8P7D`, from the objdiff report. The badges, the card and the map in
`progress/RO8P7D/` are drawn by `python tools/common/progress_badges.py --version RO8P7D
--record`, which also appends the `HEAD` commit to `progress/RO8P7D/history.csv`.

[![Progress card](../progress/RO8P7D/card.svg)](../progress/RO8P7D/card.svg)

| Date | Commit | Matched code | Matched functions | Units (split / total) | Milestone |
|---|---|---|---|---|---|
| 2026-10-24 | db65293 | 0 / 4898488 bytes (0 %) | 0 / 35557 | 0 / — | Step 1 done: dtk-template set up for RO8P7D, private repository and build image, CI checking `main.dol` |
| 2026-10-24 | 8beedb2 | 632 / 4898488 bytes (0.01 %) | 13 / 35557 | 3 / 2775 | Compiler settled: linker GC 3.0 family, game code GC/3.0a5.2 (first game unit `unit_8032E43C`, IKAnchor, Matching); runtime ctor/dtor units Matching |
| 2026-10-24 | cbb2824 | 70756 / 4898488 bytes (1.44 %) | 178 / 35557 | 68 / 2766 | MSL_C done except the float wrappers at 0x8038F680 (set aside): 60 units Matching, from mlab, mscharged and tp sources |
| 2026-10-24 | 76a5796 | 134756 / 4898488 bytes (2.75 %) | 466 / 35557 | 102 / 2795 | RVL_SDK `os/` done except `OSNet.c` (NonMatching): 33 units Matching from mlab, with the `revolution/` headers; Runtime units split (`New.cpp`, `MWRTTI.cpp`, `Gecko_ExceptionPPC.cpp` NonMatching) |
| 2026-12-17 | dd8dfdf | 198072 / 4898488 bytes (4.04 %) | 760 / 35557 | 124 / 2822 | First game units at the start of `.text` (CKChoreography, CKChoreoKey, Matching) and the flags of the inline functions; also counts the RVL_SDK units split since the last row. Units column: linked / total |
| 2026-12-17 | b3dac34 | 199908 / 4898488 bytes (4.08 %) | 791 / 35557 | 126 / 2824 | CKHkS08SquadCpnt and the inline functions before it: the game code is matched from its start to 0x8000DF34 |
| 2026-12-17 | eb3cf90 | 211680 / 4898488 bytes (4.32 %) | 981 / 35558 | 127 / 2823 | CKGrpSquad (first part) and its base classes up to IKUpdatable, 190 functions: the game code is matched from its start to 0x80010D30 |
| 2026-12-17 | 92a85e5 | 219284 / 4898488 bytes (4.48 %) | 1048 / 35558 | 128 / 2824 | CKGrpSquad (second part): its virtual functions and the inline functions of its headers, 67 functions: the game code is matched from its start to 0x80012AE4 |
| 2026-12-17 | 15d2a9b | 230684 / 4898488 bytes (4.71 %) | 1153 / 35558 | 130 / 2826 | CKGrpSquad done (third and fourth parts), 105 functions: the game code is matched from its start to 0x8001576C |
| 2026-12-17 | 10d5237 | 236640 / 4898488 bytes (4.83 %) | 1251 / 35558 | 132 / 2828 | IKGrpEnemy and the inline functions before it, 98 functions: the game code is matched from its start to 0x80016EB0 |
| 2026-12-17 | 4409410 | 247108 / 4898488 bytes (5.04 %) | 1405 / 35558 | 133 / 2827 | CKGrpS08Enemy, 154 functions: the game code is matched from its start to 0x80019794 |
| 2026-12-17 | 44a61bb | 259572 / 4898488 bytes (5.30 %) | 1612 / 35558 | 139 / 2821 | CKGrpS08PoolEnemy, CKGrpS08WeaponPool, CKS08EnemyElement and its pool, CKGrpS08ShieldPool, CKGrpPoolSquad, 207 functions: the game code is matched from its start to 0x8001C844 |
| 2026-12-17 | 407997e | 282032 / 4898488 bytes (5.76 %) | 1847 / 35561 | 143 / 2821 | CKGrpFightZone (first two files), CKFightZoneCpnt, CKFightZoneSectorGrpRoot, 235 functions: the game code is matched from its start to 0x80022000 |
| 2026-12-17 | c2c7f58 | 285768 / 4898488 bytes (5.83 %) | 1942 / 35562 | 145 / 2821 | CKGrpFightZone (third file) and CKS08FightZoneCpnt, 95 functions: the game code is matched from its start to 0x80024524 |
| 2026-12-17 | 5670e68 | 313452 / 4898488 bytes (6.40 %) | 2253 / 35562 | 149 / 2819 | IKHkEnemy, CKHkS08Shield, CKHkS08Weapon, CKS08EnemyAttack, 311 functions: the game code is matched from its start to 0x8002B148 |
| 2026-12-17 | 56f7e24 | 353744 / 4898488 bytes (7.22 %) | 2384 / 35562 | 150 / 2818 | States of CKHkS08Enemy, 131 functions: the game code is matched from its start to 0x80034EAC |
