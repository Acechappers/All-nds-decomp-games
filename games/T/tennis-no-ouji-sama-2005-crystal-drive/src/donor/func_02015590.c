/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02015590 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02015590.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 data_02042a68[];
void func_02015590(void) {
    *(u32 *) (*(u32 *) ((u8 *) data_02042a68 + 20)) = (*(u32 *) (*(u32 *) ((u8 *) data_02042a68 + 20)) | 0x2);
    *(u32 *) (*(u32 *) ((u8 *) data_02042a68 + 20)) = (*(u32 *) (*(u32 *) ((u8 *) data_02042a68 + 20)) | 0x4);
}
