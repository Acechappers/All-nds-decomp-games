/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02009160 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02009160.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 data_02042a68[];
void func_02009160(u32 a0, u32 a1) {
    u8 *p                         = *(u8 **) (data_02042a68 + 0x10);
    *(u32 *) (p + a0 * 4 + 0x110) = a1;
}
