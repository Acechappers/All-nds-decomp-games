/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020154d4 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_020154d4.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern u8 data_02042a68[];
void func_020154d4(u8 *a0) {
    if (*(u16 *) (a0 + 2) != 0) {
        return;
    }
    *(u32 *) (*(u8 **) (data_02042a68 + 0x14)) &= ~1;
    *(u32 *) (*(u8 **) (data_02042a68 + 0x14)) &= ~2;
}
