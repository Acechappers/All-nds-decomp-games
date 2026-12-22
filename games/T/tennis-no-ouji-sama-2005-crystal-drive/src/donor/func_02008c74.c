/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02008c74 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02008c74.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern u8 data_02042a68[];
void func_02008c74(u32 a0, u32 a1) {
    *(u16 *) (*(u8 **) (data_02042a68 + 0x10) + 0xc) = a0;
    *(u16 *) (*(u8 **) (data_02042a68 + 0x10) + 0xe) = a1;
}
