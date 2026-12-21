/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* applyBattleMainBlendOff from https://github.com/ReGame-Labs/dwds_decomp src/battle/battle_mode/battle_bg.c (license: MIT),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef volatile u16 vu16;
extern void func_0203de54(void);
static inline void G2_BlendNone(void) {
    (*(vu16 *) 0x04000050) = 0;
}
void func_0203de54(void) {
    G2_BlendNone();
}
