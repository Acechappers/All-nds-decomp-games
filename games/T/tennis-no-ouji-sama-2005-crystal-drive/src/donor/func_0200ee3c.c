/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0200ee3c from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_0200ee3c.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef signed int s32;
extern u8 data_0203bbe8[];
s32 func_0200ee3c(s32 a0) {
    return (*(u8 *) (data_0203bbe8 + a0 * 8) & 2) != 0;
}
