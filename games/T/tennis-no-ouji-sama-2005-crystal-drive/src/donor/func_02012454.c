/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02012454 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02012454.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef signed int s32;
extern u8 *func_0200faa8(s32);
void func_02012454(s32 a0, s32 a1) {
    u8 *p = func_0200faa8(a0);
    s32 idx;
    s32 bit;

    if (p == 0) {
        return;
    }
    idx = a0 / 8;
    bit = a0 % 8;
    if (a1 != 0) {
        p[idx] |= (u8) (1 << bit);
    } else {
        p[idx] &= (u8) ~(1 << bit);
    }
}
