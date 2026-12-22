/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020160f0 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_020160f0.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern u32 func_02015858(void);
extern u8 data_02042af0[];
u32 func_020160f0(void) {
    *(u16 *) ((u8 *) data_02042af0) = 0x0;
    return func_02015858();
}
