/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020138e8 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_020138e8.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 data_02042a68[];
u32 func_020138e8(u32 a0) {
    *(u8 *) (*(u32 *) (*(u32 *) ((u8 *) data_02042a68 + 20) + 260) + 18) = a0;
    return a0;
}
