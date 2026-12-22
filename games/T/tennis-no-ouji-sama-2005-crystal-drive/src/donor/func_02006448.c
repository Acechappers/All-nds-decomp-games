/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02006448 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02006448.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef signed int s32;
extern u8 data_02042a68[];
extern s32 func_0201f76c(void *);
s32 func_02006448(void) {
    u8 *p = *(u8 **) (data_02042a68 + 8);

    return func_0201f76c(p + 0x98) != 0;
}
