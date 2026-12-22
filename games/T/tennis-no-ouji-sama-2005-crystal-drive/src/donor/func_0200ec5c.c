/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0200ec5c from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_0200ec5c.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 data_0203d06f[];
u32 func_0200ec5c(u32 a0) {
    return *(u8 *) ((u8 *) ((data_0203d06f + (a0 * 0x18))));
}
