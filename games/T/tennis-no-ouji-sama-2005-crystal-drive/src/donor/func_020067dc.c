/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020067dc from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_020067dc.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef signed int s32;
extern u8 data_02042a68[];
extern s32 func_0201bd74(s32);
s32 func_020067dc(s32 v) {
    u8 *p = *(u8 **) (data_02042a68 + 8);

    *(volatile s32 *) (p + 0x9c) = v;
    return func_0201bd74(*(volatile s32 *) (p + 0x9c));
}
