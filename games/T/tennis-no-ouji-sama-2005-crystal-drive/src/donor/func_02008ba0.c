/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02008ba0 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02008ba0.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
extern u32 func_02010150(u32);
extern u8 data_0203d06c[];
u32 func_02008ba0(void) {
    s32 i;
    u32 n;
    u8 *p;

    p = data_0203d06c;
    n = 0;
    for (i = 0; i < 0x3c; i++, p += 0x18) {
        if (func_02010150(i) != 0) {
            if (*(u8 *) p & 0x10) {
                n++;
            }
        }
    }
    return n;
}
