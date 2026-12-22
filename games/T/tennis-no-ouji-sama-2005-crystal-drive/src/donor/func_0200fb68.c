/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0200fb68 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_0200fb68.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
extern u8 data_02042a68[];
void func_0200fb68(s32 a0) {
    if (*(u16 *) (*(u8 **) (*(u8 **) (data_02042a68 + 0x10) + 0x154) + 4) < a0) {
        *(u16 *) (*(u8 **) (*(u8 **) (data_02042a68 + 0x10) + 0x154) + 4) = a0;
    }
    if (*(u16 *) (*(u8 **) (*(u8 **) (data_02042a68 + 0x10) + 0x154) + 4) >= 0x270f) {
        *(u16 *) (*(u8 **) (*(u8 **) (data_02042a68 + 0x10) + 0x154) + 4) = 0x270f;
    }
}
