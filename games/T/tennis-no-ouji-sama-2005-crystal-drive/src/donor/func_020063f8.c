/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020063f8 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_020063f8.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
u32 func_020063f8(u8 *p, s32 n) {
    s32 i;
    u16 sum = 0;
    s32 m   = (s32) (u16) (n - 2);

    for (i = 0; i < m; i++) {
        sum += *p;
        p++;
    }
    return (u16) (~sum - m);
}
