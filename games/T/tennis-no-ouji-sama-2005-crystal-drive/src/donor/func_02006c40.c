/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02006c40 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02006c40.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 data_02042a68[];
u32 func_02006c40(void) {
    u8 *p = *(u8 **) (data_02042a68 + 0x10);
    if (*(u8 *) (p + 9) == 0) {
        return 0;
    }
    return *(u8 *) (p + 8);
}
