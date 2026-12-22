/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02019584 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02019584.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
s32 func_02019584(u16 *a, s32 start, s32 end) {
    u16 *p = a + start;
    u16 *e = a + end;

    for (; (u32) p <= (u32) e; p++) {
        if (*p != 0xffff) {
            return 0;
        }
    }
    return 1;
}
