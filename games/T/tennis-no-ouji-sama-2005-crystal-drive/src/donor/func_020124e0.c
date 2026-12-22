/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020124e0 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_020124e0.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
extern u8 *func_0200faa8(void);
u32 func_020124e0(s32 a0) {
    u8 *p = func_0200faa8();

    if (!p) {
        return 0;
    }
    return p[a0 / 8] & (1 << (a0 % 8));
}
