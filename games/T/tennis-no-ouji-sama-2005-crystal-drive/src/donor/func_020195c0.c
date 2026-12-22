/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020195c0 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_020195c0.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned int u32;
extern u32 func_020195dc(u32, u32);
u32 func_020195c0(u32 a0, u32 a1) {
    return func_020195dc(a0, 0) + (a1 << 5);
}
