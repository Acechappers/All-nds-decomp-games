/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02015f40 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02015f40.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u32 func_02015e64(u32);
extern u8 data_02042b20[];
u32 func_02015f40(u32 a0) {
    *(u32 *) ((u8 *) data_02042b20) = a0;
    return func_02015e64(0x3);
}
