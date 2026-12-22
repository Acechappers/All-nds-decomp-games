/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02012ea8 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02012ea8.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 data_02042a68[];
u32 func_02012ea8(u32 a0) {
    u8 *q = *(u8 **) (data_02042a68 + 0x14);
    if (*(u8 *) (q + a0 + 0x24) == 0xff) {
        return 0xc4653601;
    }
    return *(u32 *) (q + a0 * 4 + 0xe0);
}
