/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02019950 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02019950.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 data_0204662c[];
u32 func_02019950(void) {
    *(u32 *) ((u8 *) (0x4000448)) = 0x1;
    *(u32 *) (data_0204662c)      = 0x0;
    return (u32) data_0204662c;
}
