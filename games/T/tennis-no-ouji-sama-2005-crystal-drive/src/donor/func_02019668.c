/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02019668 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02019668.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
u32 func_02019668(u16 *p) {
    u32 r = 0;
    if (p[2] <= p[1] + 1 && p[0] <= p[1]) {
        r = 1;
    }
    return r != 0;
}
