/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0201956c from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_0201956c.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern u8 data_02045664[];
u32 func_0201956c(void) {
    u32 v0;
    v0                       = *(u16 *) (data_02045664);
    *(u16 *) (data_02045664) = (v0 + 0x1);
    return v0;
}
