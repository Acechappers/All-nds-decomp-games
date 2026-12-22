/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020194a8 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_020194a8.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned int u32;
extern u32 func_020194c8(u32, u32);
u32 func_020194a8(u32 a0, u32 a1) {
    return func_020194c8(a0, a1) >= a1;
}
