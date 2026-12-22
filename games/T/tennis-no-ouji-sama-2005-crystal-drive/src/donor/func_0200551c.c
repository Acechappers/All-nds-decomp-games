/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0200551c from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_0200551c.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u32 func_02026a50(u32, u32, u32);
extern u8 data_02042a68[];
u32 func_0200551c(u32 a0) {
    return func_02026a50((*(u32 *) (*(u32 *) ((u8 *) data_02042a68 + 16) + 348) + 0x6c), a0, 0x200);
}
