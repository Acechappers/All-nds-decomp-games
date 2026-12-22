/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0200fe54 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_0200fe54.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 data_02042a68[];
u32 func_0200fe54(u32 a0) {
    u8 *p = (u8 *) (*(u8 **) (*(u8 **) (data_02042a68 + 0x10) + 0x154) + a0);
    return *(u8 *) (p + 0x84) >= 3;
}
