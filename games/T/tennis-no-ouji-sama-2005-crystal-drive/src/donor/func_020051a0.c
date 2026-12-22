/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020051a0 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_020051a0.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern u8 data_02042a68[];
u32 func_020051a0(u32 a0, u32 a1) {
    u32 v0;
    v0                          = *(u32 *) (data_02042a68 + 12);
    *(u16 *) ((u8 *) (v0) + 8)  = a0;
    *(u16 *) ((u8 *) (v0) + 10) = a1;
    return a0;
}
