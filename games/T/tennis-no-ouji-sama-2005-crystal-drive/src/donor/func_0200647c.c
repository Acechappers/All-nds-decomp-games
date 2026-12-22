/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0200647c from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_0200647c.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u32 func_0201f924(u32, u32, u32);
extern u8 data_02042a68[];
u32 func_0200647c(u32 a0) {
    return func_0201f924((*(u32 *) ((u8 *) data_02042a68 + 8) + 0x98), a0, (u32) data_02042a68);
}
