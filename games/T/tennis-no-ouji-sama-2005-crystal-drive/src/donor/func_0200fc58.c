/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0200fc58 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_0200fc58.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef signed int s32;
extern u8 data_02042a68[];
void func_0200fc58(s32 a0) {
    *(s32 *) (*(u8 **) (*(u8 **) (data_02042a68 + 0x10) + 0x154) + 8) = a0;
    if (*(s32 *) (*(u8 **) (*(u8 **) (data_02042a68 + 0x10) + 0x154) + 8) > 0x3b9ac9ff) {
        *(s32 *) (*(u8 **) (*(u8 **) (data_02042a68 + 0x10) + 0x154) + 8) = 0x3b9ac9ff;
    }
    if (*(s32 *) (*(u8 **) (*(u8 **) (data_02042a68 + 0x10) + 0x154) + 8) < (s32) 0xc4653601) {
        *(s32 *) (*(u8 **) (*(u8 **) (data_02042a68 + 0x10) + 0x154) + 8) = (s32) 0xc4653601;
    }
}
