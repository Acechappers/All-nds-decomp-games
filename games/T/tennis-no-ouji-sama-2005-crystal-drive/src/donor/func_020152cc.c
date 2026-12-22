/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020152cc from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_020152cc.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
extern u32 func_020153ec(void);
u32 func_020152cc(void) {
    if (func_020153ec() == 0) {
        return 0;
    }
    *(volatile u16 *) 0x04000204 |= 0x8000;
    return 1;
}
