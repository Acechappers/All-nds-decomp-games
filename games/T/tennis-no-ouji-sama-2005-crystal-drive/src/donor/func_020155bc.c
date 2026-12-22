/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020155bc from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_020155bc.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 data_02042a68[];
void func_020155bc(void) {
    *(u32 *) (*(u8 **) (data_02042a68 + 0x14)) &= ~2;
    *(u32 *) (*(u8 **) (data_02042a68 + 0x14)) &= ~4;
}
