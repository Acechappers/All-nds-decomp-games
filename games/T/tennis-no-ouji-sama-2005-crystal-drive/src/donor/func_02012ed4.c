/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02012ed4 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02012ed4.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 data_02042a68[];
u32 func_02012ed4(u32 a0) {
    *(u8 *) ((u8 *) a0)     = *(u8 *) (*(u32 *) ((u8 *) data_02042a68 + 20) + 36);
    *(u8 *) ((u8 *) a0 + 1) = *(u8 *) (*(u32 *) ((u8 *) data_02042a68 + 20) + 37);
    *(u8 *) ((u8 *) a0 + 2) = *(u8 *) (*(u32 *) ((u8 *) data_02042a68 + 20) + 38);
    *(u8 *) ((u8 *) a0 + 3) = *(u8 *) (*(u32 *) ((u8 *) data_02042a68 + 20) + 39);
    return a0;
}
