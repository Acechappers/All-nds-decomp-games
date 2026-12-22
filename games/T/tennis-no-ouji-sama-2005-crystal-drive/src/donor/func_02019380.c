/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02019380 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02019380.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned int u32;
extern u32 func_020195f8(void);
extern u32 func_02019504(u32, u32, u32);
u32 func_02019380(void) {
    u32 t0 = func_020195f8();
    return func_02019504(t0, 0x0, 0x20);
}
